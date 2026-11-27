import java.util.Objects;

/**
 * Mini framework de pruebas sin dependencias externas (solo la librería estándar de Java).
 * No lo modifiquen: los jurados usan este mismo archivo para correr los tests ocultos.
 */
public final class MiniTest {

    @FunctionalInterface
    public interface Prueba {
        void correr() throws Throwable;
    }

    private int aprobadas = 0;
    private int total = 0;

    public void prueba(String nombre, Prueba prueba) {
        total++;
        try {
            prueba.correr();
            aprobadas++;
            System.out.println("  OK     " + nombre);
        } catch (AssertionError e) {
            System.out.println("  FALLA  " + nombre + " -> " + e.getMessage());
        } catch (Throwable e) {
            System.out.println("  ERROR  " + nombre + " -> " + e.getClass().getSimpleName() + ": " + e.getMessage());
        }
    }

    /** Imprime el resumen y devuelve el código de salida (0 si todo pasó). */
    public int resumen() {
        System.out.println();
        System.out.println("Resultado: " + aprobadas + " de " + total + " pruebas aprobadas");
        return aprobadas == total ? 0 : 1;
    }

    public static void assertEquals(Object esperado, Object real) {
        if (!Objects.equals(esperado, real)) {
            throw new AssertionError("se esperaba <" + esperado + "> pero se obtuvo <" + real + ">");
        }
    }

    public static void assertTrue(boolean condicion) {
        if (!condicion) {
            throw new AssertionError("se esperaba true");
        }
    }

    public static void assertFalse(boolean condicion) {
        if (condicion) {
            throw new AssertionError("se esperaba false");
        }
    }

    public static void assertThrows(Class<? extends Throwable> esperada, Prueba prueba) {
        try {
            prueba.correr();
        } catch (Throwable e) {
            if (esperada.isInstance(e)) {
                return;
            }
            throw new AssertionError("se esperaba " + esperada.getSimpleName()
                    + " pero se lanzó " + e.getClass().getSimpleName());
        }
        throw new AssertionError("se esperaba " + esperada.getSimpleName() + " pero no se lanzó ninguna excepción");
    }
}
