# Conceptos Básicos de Arduino

## Entrada Digital

Permite leer señales provenientes de botones, sensores o interruptores.

Ejemplo:

* Pulsador presionado → LOW
* Pulsador liberado → HIGH (usando INPUT_PULLUP)

## Salida Digital

Permite controlar dispositivos electrónicos como LEDs, relés o buzzer.

Ejemplo:

```cpp
digitalWrite(LED_BUILTIN, HIGH);
```

## Función setup()

Se ejecuta una sola vez al iniciar el programa y se utiliza para configurar pines y periféricos.

## Función loop()

Se ejecuta continuamente mientras la placa esté encendida.

## INPUT_PULLUP

Activa una resistencia interna de pull-up para evitar estados flotantes en las entradas digitales.

## delay()

Detiene la ejecución del programa durante un tiempo determinado en milisegundos.

Ejemplo:

```cpp
delay(1000);
```

## Variables

Permiten almacenar información utilizada durante la ejecución del programa.

Ejemplo:

```cpp
int led = 13;
```

## Aplicación en los proyectos

### Proyecto 1 - LED Blink

* Salidas digitales
* Temporización

### Proyecto 2 - Semáforo

* Múltiples salidas digitales
* Secuencias de estados

### Proyecto 3 - Pulsador y LED

* Entradas digitales
* Lógica condicional
* Interacción usuario-dispositivo
