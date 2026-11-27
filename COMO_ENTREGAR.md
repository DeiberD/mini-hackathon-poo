# Cómo hacer la entrega

Sigan estos pasos **en orden**. Todo se hace con la cuenta de GitHub de **un solo integrante** del equipo, en el mismo Codespace donde programaron.

En los comandos, cambien lo que está entre `< >`: por ejemplo, `Equipo <nombre> - <lenguaje>` queda como `Equipo Los Objetos - Python`.

---

## Antes del evento (recomendado)

1. Creen su cuenta en [github.com](https://github.com) si aún no la tienen.
2. Hagan el fork y abran el Codespace (pasos 1 y 2 de la siguiente sección) para comprobar que todo les funciona. Después, deténganlo en [github.com/codespaces](https://github.com/codespaces) → **⋯** → **Stop codespace**.

Si GitHub les dice que no tienen cuota de Codespaces disponible (*"out of monthly free usage"*), avísenle a la organización **antes del evento**.

---

## Al empezar la competencia

### Paso 1. Hacer el fork

1. Abran https://github.com/DeiberD/mini-hackathon-poo
2. Pulsen **Fork** (arriba a la derecha) → **Create fork**.
3. Quedan en `https://github.com/<su-usuario>/mini-hackathon-poo`. Desde ahora, **todo se hace en su fork**.

> Si ya hicieron el fork antes del evento, no lo vuelvan a hacer: usen el mismo.

### Paso 2. Abrir el Codespace

1. En **su fork**, pulsen el botón verde **Code** → pestaña **Codespaces** → **Create codespace on main** (o abran el que ya tienen creado).
2. Esperen 2 o 3 minutos hasta que en la terminal aparezca *"Entorno del Mini-Hackathon POO listo"*.

---

## Durante la competencia

### Paso 3. Hacer commits frecuentes

Cada vez que terminen algo que funcione (por ejemplo, cada nivel), guárdenlo en su fork. En la terminal del Codespace:

```bash
git add .
git commit -m "<qué hicieron, por ejemplo: Nivel 1 completo>"
git push
```

También pueden hacerlo desde el panel **Source Control** (ícono de ramas a la izquierda): escriben el mensaje, pulsan **Commit** y luego **Sync Changes**.

Los commits frecuentes sirven como evidencia de que el trabajo es propio. Un único commit gigante al final se considera sospechoso.

---

## Antes de la hora límite

Empiecen la entrega **al menos 10 minutos antes** de la hora límite.

### Paso 4. Subir el diagrama de clases

El diagrama debe quedar en la carpeta `docs/` con el nombre `diagrama.png` (también sirve `diagrama.jpg` o `diagrama.pdf`).

- **Si lo hicieron en el computador:** arrástrenlo desde el explorador de archivos de Windows a la carpeta `docs/` en el panel izquierdo del Codespace.
- **Si es una foto de un diagrama hecho a mano:** pásenla al computador (por correo o WhatsApp Web, por ejemplo), descárguenla y arrástrenla a la carpeta `docs/` del Codespace.
- Si el archivo quedó con otro nombre, renómbrenlo: clic derecho → **Rename**.

> ⚠️ No suban archivos desde la página web de GitHub (**Add file → Upload files**) mientras trabajan en el Codespace: eso crea un commit que el Codespace no tiene, y el `git push` fallará. Si ya lo hicieron, corran `git pull` en la terminal antes de hacer push.

### Paso 5. Llenar `ENTREGA.md`

Abran el archivo `ENTREGA.md` (está en la raíz del repositorio) y completen:

- nombre del equipo, integrantes y **correos electrónicos** (por ahí se notifica a los ganadores);
- lenguaje usado y niveles completados;
- la explicación del diseño.

Borren las líneas de ayuda que empiezan con `>`.

### Paso 6. Correr los tests una última vez

**Terminal → Run Task…** → **Tests públicos: <lenguaje>**.

Si su código **no compila**, obtienen 0 en tests. Si les queda un método a medias que rompe la compilación, es mejor dejarlo como estaba en la plantilla (con el `TODO`) que entregar algo que no compila.

### Paso 7. Guardar y subir todo

En la terminal del Codespace:

```bash
git add .
git commit -m "Entrega final"
git push
```

Si `git commit` responde *"nothing to commit, working tree clean"*, no pasa nada: ya estaba todo guardado. Sigan con el `git push`.

### Paso 8. Abrir el Pull Request

**Opción A: desde la terminal del Codespace** (copien el comando completo, en una sola línea, cambiando `<nombre>` y `<lenguaje>`):

```bash
gh pr create --repo DeiberD/mini-hackathon-poo --base main --head "$GITHUB_USER:main" --title "Equipo <nombre> - <lenguaje>" --body "Entrega del equipo <nombre>. Ver ENTREGA.md."
```

Al terminar, el comando muestra el enlace del Pull Request.

**Opción B: desde la página web** (úsenla si la opción A da error):

1. Abran `https://github.com/<su-usuario>/mini-hackathon-poo`.
2. Pulsen **Contribute** → **Open pull request**.
3. Revisen que diga **base repository: DeiberD/mini-hackathon-poo** · **base: main** ← **head repository: \<su-usuario\>/mini-hackathon-poo** · **compare: main**.
4. Título: `Equipo <nombre> - <lenguaje>`.
5. Pulsen **Create pull request**.

### Paso 9. Verificar la entrega

1. Abran https://github.com/DeiberD/mini-hackathon-poo/pulls y busquen su Pull Request por el título.
2. Entren a la pestaña **Files changed** y revisen que aparezcan:
   - los archivos de su código (en `python/`, `java/` o `cpp/`);
   - `docs/diagrama.png` (o `.jpg` / `.pdf`);
   - `ENTREGA.md` con sus datos.

Si falta algo, agréguenlo en el Codespace y repitan el **paso 7** (`git add`, `git commit`, `git push`). El Pull Request se actualiza solo: **no abran uno nuevo**.

✅ Listo: su entrega quedó registrada.

---

## Reglas de la entrega

- Solo cuentan los commits hechos **antes de la hora límite**. Los posteriores no se tienen en cuenta.
- Entregar tarde (hasta 5 minutos) tiene una penalización del 10 %. Pasados 5 minutos, no se recibe la entrega.
- **Un solo Pull Request por equipo.**
- No hagan merge ni cierren el Pull Request: los jurados lo revisan tal como está.
- No modifiquen archivos fuera de la carpeta de su lenguaje, salvo `ENTREGA.md` y `docs/diagrama.*`.

---

## Al terminar

1. Detengan el Codespace: [github.com/codespaces](https://github.com/codespaces) → **⋯** → **Stop codespace**. Si ya no lo van a usar, **Delete**.
2. **Cierren su sesión de GitHub** en el navegador del computador de la sala.

Los jurados notificarán a los ganadores por correo electrónico.

---

## Si algo sale mal

| Problema | Qué hacer |
|---|---|
| `git push` dice *"rejected"* o *"fetch first"* | Corran `git pull` y luego `git push` otra vez. |
| `gh pr create` da error | Usen la **opción B** (página web) del paso 8. |
| `gh pr create` dice que ya existe un Pull Request | Ya lo habían abierto: basta con el `git push` del paso 7. |
| En **Contribute** no aparece *Open pull request* | Su fork no tiene cambios nuevos: revisen que el `git push` del paso 7 haya funcionado. |
| El Codespace no abre o se cae | Recarguen la página. Si no se recupera, avisen de inmediato a la organización. |
| Cualquier otro problema | Avisen a la organización **antes** de la hora límite. |
