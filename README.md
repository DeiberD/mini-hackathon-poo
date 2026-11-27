# Mini-Hackathon de Programación Orientada a Objetos

**Grupos de Estudio Autónomo (GEA) · Universidad Nacional de Colombia, sede Bogotá**

Reto: **Parqueadero UN**. En equipos de 2 personas, construyan en 100 minutos las clases que administran un parqueadero: entradas y salidas de carros, motos y bicicletas, cupos, tarifas, descuentos para estudiantes y reportes.

📄 El enunciado completo está en [`docs/Enunciado_Mini-Hackathon.docx`](docs/Enunciado_Mini-Hackathon.docx) y las reglas de la competencia en [`docs/Reglas_Mini-Hackathon.docx`](docs/Reglas_Mini-Hackathon.docx). **Lean el enunciado completo antes de empezar.**

---

## Contenido del repositorio

```
.
├── .devcontainer/              ← configuración del Codespace (no modificar)
├── .vscode/tasks.json          ← tareas para correr los tests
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

## 🚀 Cómo empezar: GitHub Codespaces

La competencia se hace en **GitHub Codespaces**: un VS Code en el navegador que ya trae todo instalado (Python 3.12, Java 17, g++ con C++17 y las extensiones de cada lenguaje). **No hay que instalar nada en el computador**, solo se necesita un navegador y una cuenta de GitHub.

Cada equipo trabaja en un solo computador, así que basta con que **un integrante** haga estos pasos con su cuenta:

1. Inicien sesión en [github.com](https://github.com).
2. **Hagan fork** de este repositorio: botón **Fork** (arriba a la derecha) → **Create fork**. Así quedan con una copia propia en su cuenta.
3. En **su fork**, abran el Codespace: botón verde **Code** → pestaña **Codespaces** → **Create codespace on main**.
4. Esperen 2 o 3 minutos mientras se prepara el entorno. Cuando termine, en la terminal aparece *"Entorno del Mini-Hackathon POO listo"* con las versiones instaladas.

¡Listo! Ya pueden programar en la carpeta de su lenguaje.

> ⚠️ El Codespace viene con las funciones de IA de VS Code **desactivadas**. Activar Copilot o cualquier otra herramienta de IA es causa de **descalificación inmediata**.

### Correr los tests públicos

En el menú de VS Code: **Terminal → Run Task…** (o *Ejecutar tarea…*) y elijan **Tests públicos: Python**, **Tests públicos: Java** o **Tests públicos: C++**.

También pueden correrlos a mano en la terminal del Codespace:

```bash
# Python
cd python && python -m unittest discover -s tests -v

# Java
cd java && javac -d out src/*.java tests/*.java && java -cp out PruebasPublicas

# C++
cd cpp && g++ -std=c++17 -Iinclude -Itests src/*.cpp tests/pruebas_publicas.cpp -o pruebas && ./pruebas
```

Al principio **todos los tests fallan**: es normal, porque la plantilla no tiene nada implementado. A medida que implementen cada nivel, irán pasando.

> ⚠️ Estos son solo unos pocos tests de ejemplo. Los jurados correrán además **tests ocultos** con casos borde de las reglas del enunciado. Que pasen todos los públicos no garantiza que pasen los ocultos.

**Cómo leer el resultado:**

- **Python:** al final aparece `OK` si todo pasó, o `FAILED (failures=…, errors=…)` con el detalle de cada test que falló.
- **Java y C++:** cada prueba aparece como `OK`, `FALLA` (el resultado no es el esperado) o `ERROR` (se lanzó una excepción inesperada, por ejemplo un `TODO` sin implementar). Al final aparece `Resultado: X de Y pruebas aprobadas`.

### Guardar el trabajo (commits)

Dentro del Codespace, Git ya está conectado a su fork. Hagan **commits frecuentes**, desde el panel **Source Control** (ícono de ramas a la izquierda: escriben el mensaje, **Commit** y luego **Sync Changes**) o desde la terminal:

```bash
git add .
git commit -m "Nivel 1: ingreso y salida"
git push
```

Los commits también sirven como evidencia de que el trabajo es propio. Solo cuentan los commits hechos antes de la hora límite.

---

## 📬 Cómo entregar

**Antes de la hora límite**, abran el Pull Request de una de estas dos formas.

**Opción A: desde la terminal del Codespace.** Cambien `<nombre>` y `<lenguaje>` y corran:

```bash
git add .
git commit -m "Entrega final"
git push
gh pr create --repo DeiberD/mini-hackathon-poo --base main --head "$GITHUB_USER:main" --title "Equipo <nombre> - <lenguaje>" --body "Entrega del equipo <nombre>. Ver ENTREGA.md."
```

Si `git commit` responde *"nothing to commit"*, no pasa nada: ya estaba todo guardado. Al final, `gh pr create` muestra el enlace del Pull Request. Para verlo en el navegador:

```bash
gh pr view --repo DeiberD/mini-hackathon-poo --web
```

**Opción B: desde la página web.**

1. Hagan el último `git push` desde el Codespace (o **Sync Changes** en el panel Source Control).
2. En la página de **su fork** en GitHub, pulsen **Contribute → Open pull request** → **Create pull request**.
3. Pongan como título `Equipo <nombre> - <lenguaje>`.

Si ya abrieron el Pull Request y después hacen más commits (antes de la hora límite), basta con hacer `git push`: el Pull Request se actualiza solo. No abran uno nuevo.

No necesitan ser colaboradores de este repositorio: cualquier cuenta de GitHub puede abrir un Pull Request desde su fork.

El Pull Request debe incluir:

- El **código** de la solución en la carpeta del lenguaje elegido.
- Un **diagrama de clases** simple en `docs/diagrama.png` (también sirve `.jpg` o `.pdf`; puede ser una foto de un diagrama hecho a mano). Para subirlo al Codespace, arrastren el archivo desde su computador a la carpeta `docs/` en el explorador de VS Code.
- El archivo [`ENTREGA.md`](ENTREGA.md) lleno con los datos del equipo y la explicación del diseño.

No hagan merge: los jurados revisan cada Pull Request por separado y notificarán a los ganadores por correo electrónico.

### Al terminar

- Detengan el Codespace: en [github.com/codespaces](https://github.com/codespaces), menú **⋯** del Codespace → **Stop codespace** (o **Delete** si ya no lo van a usar). Así no gastan la cuota gratuita de su cuenta.
- **Cierren su sesión de GitHub** en el navegador del computador de la sala.

---

## 💻 Alternativa: trabajar en el computador local

Solo si el Codespace no funciona. Necesitan Git y, según su lenguaje, Python 3.10+, un JDK 17+ o g++ con C++17 instalados y en el PATH. Clonen su fork:

```bash
git clone https://github.com/<usuario>/mini-hackathon-poo.git
```

Y corran los tests con los mismos comandos de arriba, desde la carpeta de su lenguaje. En Windows:

- En Python, si `python` abre la Microsoft Store, desactiven los *alias de ejecución de aplicaciones* de Python en la configuración de Windows.
- En C++, el ejecutable se llama `pruebas.exe` y se corre con `.\pruebas.exe`.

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

**El Codespace no abre o se queda cargando:** recarguen la página. Si sigue sin funcionar, avísenle a la organización y usen la alternativa local.

**`ModuleNotFoundError: No module named 'parqueadero'` (Python):** están corriendo el comando fuera de la carpeta `python/`. Entren a ella con `cd python` y vuelvan a intentarlo.

**`error: cannot find symbol` (Java):** cambiaron el nombre o la firma de algún método, o falta compilar algún archivo. Revisen que el comando incluya `src/*.java tests/*.java`.

**`undefined reference to ...` (C++):** declararon un método en un `.h` pero no lo implementaron en el `.cpp`, o no incluyeron `src/*.cpp` al compilar.

**Tengo una duda sobre una regla:** pregúntenle a la organización. Si la aclaración es relevante, se comunica a todos los equipos al mismo tiempo.

¡Mucha suerte! 🚗🏍️🚲
