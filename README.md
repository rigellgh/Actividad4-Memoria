# Actividad Práctica 4: Simulación de Memoria en SystemC

## Descripción
Implementación de un módulo de memoria RAM de 256 bytes con operaciones de lectura y escritura controladas por señales digitales.

## Características
- **Tamaño:** 256 posiciones de 8 bits
- **Señales de control:** enable, write, clk (simulado)
- **Operaciones:** Lectura y escritura sincronizadas
- **Entradas:** address (8 bits), data_in (8 bits)
- **Salida:** data_out (8 bits)

## Archivos del Proyecto
- `memoria_simple.cpp` - Implementación completa de la memoria
- `memoria.h` - Versión SystemC (requiere instalación)
- `memoria_tb.cpp` - Testbench SystemC (requiere instalación)
- `README.md` - Documentación

## Funcionalidades Implementadas
✅ Memoria de 256 bytes  
✅ Operaciones de lectura/escritura  
✅ Control por señales enable/write  
✅ Comportamiento sincrónico simulado  
✅ Testbench con múltiples operaciones  
✅ Visualización de resultados en consola  

## Ejecución
```bash
# Compilar
g++ memoria_simple.cpp -o memoria_test

# Ejecutar
./memoria_test
