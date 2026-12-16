=======================================Sistema de Gestión de Citas Médicas============================================

1. Nombre y descripción del proyecto

Sistema de Gestión de Citas Médicas
Es un programa desarrollado en C++ que permite administrar pacientes, profesionales de salud y citas médicas mediante un menú en consola. Utiliza Programación Orientada a Objetos y archivos de texto para almacenar la información.

2. Integrantes del equipo

|         Integrante            ---  Usuario de GitHub  |
| Flores Anahua Omar Alejandra  ---     ofloresan       |
| Huerta Choque Joshua David    ---     jdhuertac       |
| Marca Capacuti Kevin Xavier   ---     kmarcac-max     |

3. Enlace al informe colaborativo

Google Docs: https://docs.google.com/document/d/1lNVJm0wmIu7jwbTF3F65fFgIreKjAP8J3MjWiz5AV0o/edit?usp=sharing

4. Problema abordado y solución implementada

La administración de citas médicas requiere organizar la información de los pacientes, profesionales y horarios de atención. Cuando estos datos se gestionan manualmente, pueden producirse dificultades para consultar, actualizar y mantener los registros.
Como solución, se desarrolló un sistema en C++ que permite registrar, consultar, organizar y eliminar citas médicas, además de administrar la información de pacientes y profesionales. También utiliza archivos de texto para conservar los datos entre ejecuciones.

5. Requisitos de compilación y ejecución

- Sistema operativo Windows o compatible.
- Compilador de C++ (por ejemplo, MinGW o g++).
- Estándar de C++ compatible con las características utilizadas en el proyecto.
- Archivos y carpetas del proyecto, especialmente `src` y `data`.

6. Instrucciones para compilar y ejecutar

1. Abrir el programa Dev-C++.
2. Crear un nuevo proyecto de tipo **Console Application**, utilizando el lenguaje C++.
3. Agregar al proyecto los archivos `.cpp` correspondientes al sistema.
4. Verificar que los archivos de cabecera `.h` estén en la carpeta del proyecto y que las rutas de inclusión sean correctas.
5. Guardar el proyecto y seleccionar la opción **Execute → Compile & Run** o presionar `F11`.
6. Una vez finalizada la compilación, se abrirá la consola mostrando el menú principal del Sistema de Gestión de Citas Médicas.

Nota: Se debe mantener la carpeta `data` junto al ejecutable y respetar la estructura de directorios utilizada por el programa para permitir la lectura y escritura de los archivos.

7. Principales funcionalidades

- Registro y listado de pacientes.
- Registro y listado de profesionales.
- Registro de citas médicas.
- Consulta y búsqueda de citas.
- Eliminación de citas.
- Modificación del estado de las citas.
- Ordenamiento de registros.
- Almacenamiento de información mediante archivos de texto.
- Generación de reportes.

8. Casos de prueba

| N.º | Caso de prueba | Resultado esperado |
| 1 | Registrar un paciente. | El paciente se agrega correctamente. |
| 2 | Registrar un profesional. | El profesional se almacena en el sistema. |
| 3 | Registrar una cita médica. | La cita queda registrada con sus datos correspondientes. |
| 4 | Listar las citas. | Se muestran las citas almacenadas. |
| 5 | Buscar una cita. | Se muestra la información de la cita encontrada. |
| 6 | Eliminar una cita. | La cita seleccionada deja de aparecer en el listado. |
| 7 | Cerrar y volver a ejecutar el programa. | Se recuperan los datos guardados. |
| 8 | Generar un reporte.  Se crea un archivo de reporte en la carpeta `reportes`. |

9. Institución

Universidad Nacional Jorge Basadre Grohmann (UNJBG)
Escuela Profesional de Ingeniería en Informática y Sistemas (ESIS)
