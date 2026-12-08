# SPE01_Bonifaz_Nahomy

Preguntas de Reflexión
1. ¿En qué momento exacto del reto su proceso pasó del estado Running a Asleep?
El proceso pasó del estado del Running a Asleep cuando llegó a la instrucción pause() dentro del while del programa principal. En ese momento, el programa dejó de ejecutarse y quedó esperando hasta recibir alguna señal. Esto permitió que no estuviera ejecutándose todo el tiempo mientras esperaba que se cumpliera el segundo.
2. ¿Qué ocurre si elimina la línea alarm(1) de dentro de la función manejadora? ¿Por qué sucede esto?
Si se elimina esa línea, el temporizador ya no volverá a activarse después de recibir la primera señal. Por eso el programa solo mostrará el primer mensaje y se quedará esperando, porque no habrá otra alarma que le indique que debe continuar con la cuenta regresiva
