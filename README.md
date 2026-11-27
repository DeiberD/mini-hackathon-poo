# Mini-Hackathon de Programación Orientada a Objetos

**Grupos de Estudio Autónomo (GEA) · Universidad Nacional de Colombia, sede Bogotá**

Reto: **Parqueadero UN**. En equipos de 2 personas, construyan en 100 minutos las clases que administran un parqueadero: entradas y salidas de carros, motos y bicicletas, cupos, tarifas, descuentos para estudiantes y reportes.

📄 El enunciado completo está en [`docs/Enunciado_Mini-Hackathon.docx`](docs/Enunciado_Mini-Hackathon.docx) y las reglas de la competencia en [`docs/Reglas_Mini-Hackathon.docx`](docs/Reglas_Mini-Hackathon.docx). **Lean el enunciado completo antes de empezar.**

---

## Contenido del repositorio

```
.
├── README.md                   ← este archivo
├── ENTREGA.md                  ← plantilla que deben llenar al entregar
├── docs/
│   ├── Enunciado_Mini-Hackathon.docx
│   └── Reglas_Mini-Hackathon.docx
├── python/                     ← plantilla en Python 3.10+
│   ├── parqueadero/            ← aquí va su código
│   └── tests/test_publicos.py
├── java/                       ← plantilla en Java 17+
│   ├── src/                    ← aquí va su código
│   └── tests/                  ← PruebasPublicas.java y MiniTest.java
└── cpp/                        ← plantilla en C++17
    ├── include/                ← encabezados (.h)
    ├── src/                    ← aquí va su código (.cpp)
    └── tests/                  ← pruebas_publicas.cpp y mini_test.h
```

Cada equipo trabaja **solo en la carpeta de su lenguaje**. Las otras dos carpetas se pueden ignorar.

## Qué pueden y qué no pueden cambiar

✅ **Pueden:**
- Implementar todos los métodos marcados con `TODO`.
- Agregar atributos, métodos privados y **clases nuevas** (se recomienda, por ejemplo, una clase para la estadía o el ticket).
- En C++, agregar miembros en las secciones `private`/`protected` de los `.h` y crear archivos nuevos en `include/` y `src/`.

❌ **No pueden:**
- Cambiar los nombres de las clases ni las firmas de los métodos públicos.
- Modificar los archivos que dicen "ya está completo": `TipoVehiculo`, las excepciones y los archivos de `tests/`.
- Usar librerías externas: solo la librería estándar del lenguaje.

Si cambian una firma, los tests no compilan o fallan, y esa responsabilidad es del equipo.

---

## Cómo participar y entregar

1. **Al empezar:** un integrante hace **fork** de este repositorio (botón *Fork* arriba a la derecha) y agrega a su compañero como colaborador (*Settings → Collaborators*).
2. Ambos clonan el fork:
   ```bash
   git clone https://github.com/<usuario>/mini-hackathon-poo.git
   ```
3. Trabajen en la carpeta de su lenguaje y hagan **commits frecuentes**:
   ```bash
   git add .
   git commit -m "Nivel 1: ingreso y salida"
   git push
   ```
4. **Antes de la hora límite**, abran un **Pull Request** desde su fork hacia este repositorio con el título `Equipo <nombre> - <lenguaje>`.

El Pull Request debe incluir:

- El **código** de la solución en la carpeta del lenguaje elegido.
- Un **diagrama de clases** simple en `docs/diagrama.png` (también sirve `.jpg` o `.pdf`; puede ser una foto de un diagrama hecho a mano).
- El archivo [`ENTREGA.md`](ENTREGA.md) lleno con los datos del equipo y la explicación del diseño.

Solo cuentan los commits hechos antes de la hora límite. No hagan merge: los jurados revisan cada Pull Request por separado y notificarán a los ganadores por correo electrónico.

---

## Cómo correr los tests públicos

Al principio **todos los tests fallan**: es normal, porque la plantilla no tiene nada implementado. A medida que implementen cada nivel, irán pasando.

> ⚠️ Estos son solo unos pocos tests de ejemplo. Los jurados correrán además **tests ocultos** con casos borde de las reglas del enunciado. Que pasen todos los públicos no garantiza que pasen los ocultos.

### 🐍 Python

Desde la carpeta `python/`:

```bash
cd python
python -m unittest discover -s tests -v
```

En macOS o Linux puede que el comando sea `python3` en lugar de `python`.

### ☕ Java

Desde la carpeta `java/`:

```bash
cd java
javac -d out src/*.java tests/*.java
java -cp out PruebasPublicas
```

En Windows (cmd o PowerShell) funcionan los mismos comandos; si su terminal no reconoce `src/*.java`, usen `src\*.java tests\*.java`.

### ⚙️ C++

Desde la carpeta `cpp/`:

```bash
cd cpp
g++ -std=c++17 -Iinclude -Itests src/*.cpp tests/pruebas_publicas.cpp -o pruebas
./pruebas
```

En Windows el ejecutable se llama `pruebas.exe` y se corre con `.\pruebas.exe`.

### Cómo leer el resultado

- **Python:** al final aparece `OK` si todo pasó, o `FAILED (failures=…, errors=…)` con el detalle de cada test que falló.
- **Java y C++:** cada prueba aparece como `OK`, `FALLA` (el resultado no es el esperado) o `ERROR` (se lanzó una excepción inesperada, por ejemplo un `TODO` sin implementar). Al final aparece `Resultado: X de Y pruebas aprobadas`.

---

## Resumen del reto

| Nivel | Qué se construye |
|---|---|
| 1 | Placas válidas y normalizadas, cupos por tipo, entradas, salidas y sus validaciones |
| 2 | Tarifas por tipo de vehículo, minutos de gracia y topes |
| 3 | Descuento para estudiantes y reportes de recaudo |

| Tipo | Cómo se cobra | Tope por estadía |
|---|---|---|
| Carro | $2.000 por cada fracción de 30 minutos iniciada | $30.000 |
| Moto | $1.000 por cada hora iniciada | $12.000 |
| Bicicleta | $500 fijos por estadía | — |

Estadías de 10 minutos o menos no pagan. Los detalles, el orden de las validaciones y un ejemplo completo están en el enunciado.

## Evaluación

| Componente | Peso |
|---|---|
| Principios de POO | 40 % |
| Tests automatizados (públicos y ocultos) | 35 % |
| Documentación del diseño (diagrama + `ENTREGA.md`) | 25 % |

## Preguntas frecuentes

**`ModuleNotFoundError: No module named 'parqueadero'` (Python):** están corriendo el comando fuera de la carpeta `python/`. Entren a ella con `cd python` y vuelvan a intentarlo.

**`error: cannot find symbol` (Java):** cambiaron el nombre o la firma de algún método, o falta compilar algún archivo. Revisen que el comando incluya `src/*.java tests/*.java`.

**`undefined reference to ...` (C++):** declararon un método en un `.h` pero no lo implementaron en el `.cpp`, o no incluyeron `src/*.cpp` al compilar.

**Tengo una duda sobre una regla:** pregúntenle a la organización. Si la aclaración es relevante, se comunica a todos los equipos al mismo tiempo.

¡Mucha suerte! 🚗🏍️🚲
