# SPE01_Bonifaz_Nahomy

Preguntas de Reflexión
1. ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?
El proceso pasó del estado del Running a Asleep cuando llegó a la instrucción pause() dentro del while del programa principal. En ese momento, el programa dejó de ejecutarse y quedó esperando hasta recibir alguna señal. Esto permitió que no estuviera ejecutándose todo el tiempo mientras esperaba que se cumpliera el segundo.
2. ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Por qué sucede esto?
Si se elimina esa línea, el temporizador ya no volverá a activarse después de recibir la primera señal. Por eso el programa solo mostrará el primer mensaje y se quedará esperando, porque no habrá otra alarma que le indique que debe continuar con la cuenta regresiva
3. ¿Por qué cree que es necesario declarar la variable global como volatile sig_atomic_t?
4. Porque esta variable puede cambiar cuando se recibe una señal, incluso si el programa está esperando. Al utilizar volatile sig_atomic_t, se evita que el programa trabaje con un valor antiguo de la variable y se permite que el cambio realizado por la función manejadora se tome en cuenta correctamente.
4. ¿Qué diferencia fundamental existe entre usar sleep() y usar alarm() + pause()?
La diferencia es que sleep() hace que el programa espere durante una cantidad de segundos y después continúe ejecutándose. En cambio, alarm() + pause() permite que el programa espere hasta recibir una señal. En esta práctica se utiliza una alarma para avisar cada segundo y así poder realizar la cuenta regresiva.

-Conclusión personal
En esta práctica pude comprender mejor cómo funcionan las señales y cómo un proceso puede pasar de estar ejecutándose a quedarse esperando y volver a ejecutarse cuando recibe una señal. También aprendí a utilizar las funciones alarm() y pause() para crear un temporizador y entendí la importancia de usar una variable global para llevar el control de la cuenta regresiva. Al principio puede reusltar un poco confuso de entender cómo el programa se detiene y vuelve a continuar, pero al realizar el ejercicio y observar los mensajes en la terminar pude comprender mejor su funcionamiento. Esta práctica fue importante para mí porque me permitió conocer una forma diferente de controlar la ejecución de un programa en C.
