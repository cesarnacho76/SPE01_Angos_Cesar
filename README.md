# SPE01_Angos_Cesar
Preguntas de Reflexión 
Responda de forma clara y concisa las siguientes preguntas. Incluya al final del 
documento una conclusión personal (mínimo un párrafo) sobre lo aprendido en esta 
práctica. 
1. ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?
  Cuando pasa por la funcion pause(), ya que detiene el programa en ese instante de tiempo  y no sigue la siguiente linea, el proceso se queda congelado.
2. ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Por 
qué sucede esto?
Si borramos la liena alarm(1), el programa no terminara de ejcutar el boomb; Porque la funcion pause() la detiene y no puede avanzar, alarm lo que hace es despertar a este proceso despues de un segundo 
3. ¿Por qué cree que es necesario declarar la variable global como volatile?
  Porque es mas facil tenerla globarmente esa variable y accede a todo el codigo, tambien porque es muy complicado que el procesador maneje señales. obligandolo pasar por la memoria ram.
5. ¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()?
 Sleep solo duerme un proceso segun los segundos que coloquemos, alarm() despierta a un proceso despues de unos segundos, pause() lo detiene por completo, pero no lo vuelve al estado de Running.
