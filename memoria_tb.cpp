#include <systemc.h>
#include "memoria.h"

int sc_main(int argc, char* argv[]) {
    // Crear señales
    sc_signal<bool> clk, enable, write;
    sc_signal<sc_uint<8>> address, data_in, data_out;
    
    // Crear memoria
    Memoria mi_memoria("mi_memoria");
    
    // Conectar todo
    mi_memoria.clk(clk);
    mi_memoria.enable(enable);
    mi_memoria.write(write);
    mi_memoria.address(address);
    mi_memoria.data_in(data_in);
    mi_memoria.data_out(data_out);
    
    cout << "=== TEST MEMORIA ===" << endl;
    
    // Inicializar
    clk = 0;
    enable = 0;
    write = 0;
    address = 0;
    data_in = 0;
    
    sc_start(1, SC_NS);
    
    // Test 1: Escribir 100 en dirección 5
    cout << "\n1. Escribiendo..." << endl;
    enable = 1;
    write = 1;
    address = 5;
    data_in = 100;
    clk = 1; sc_start(1, SC_NS);
    clk = 0; sc_start(1, SC_NS);
    
    // Test 2: Escribir 200 en dirección 10  
    cout << "\n2. Escribiendo..." << endl;
    address = 10;
    data_in = 200;
    clk = 1; sc_start(1, SC_NS);
    clk = 0; sc_start(1, SC_NS);
    
    // Test 3: Escribir 50 en dirección 15
    cout << "\n3. Escribiendo..." << endl;
    address = 15;
    data_in = 50;
    clk = 1; sc_start(1, SC_NS);
    clk = 0; sc_start(1, SC_NS);
    
    // Test 4: Leer dirección 5
    cout << "\n4. Leyendo..." << endl;
    write = 0;
    address = 5;
    clk = 1; sc_start(1, SC_NS);
    clk = 0; sc_start(1, SC_NS);
    
    // Test 5: Leer dirección 10
    cout << "\n5. Leyendo..." << endl;
    address = 10;
    clk = 1; sc_start(1, SC_NS);
    clk = 0; sc_start(1, SC_NS);
    
    // Test 6: Leer dirección 15
    cout << "\n6. Leyendo..." << endl;
    address = 15;
    clk = 1; sc_start(1, SC_NS);
    clk = 0; sc_start(1, SC_NS);
    
    cout << "\n=== TEST COMPLETADO ===" << endl;
    
    return 0;
}
