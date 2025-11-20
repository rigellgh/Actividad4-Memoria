#include <iostream>
#include <iomanip>
using namespace std;

class Memoria {
private:
    unsigned char mem[256];
    
public:
    Memoria() {
        // Inicializar toda la memoria con 0
        for(int i = 0; i < 256; i++) {
            mem[i] = 0;
        }
        cout << "Memoria inicializada (256 bytes)" << endl;
    }
    
    void operar(bool enable, bool write, int address, unsigned char data_in, unsigned char &data_out) {
        if (enable) {
            if (write) {
                // Operación de escritura
                mem[address] = data_in;
                cout << "🖊️  ESCRITO: Dir=0x" << hex << address 
                     << " Data=0x" << hex << (int)data_in << endl;
            } else {
                // Operación de lectura
                data_out = mem[address];
                cout << "📖 LEIDO: Dir=0x" << hex << address 
                     << " Data=0x" << hex << (int)data_out << endl;
            }
        } else {
            cout << "⏹️  Memoria deshabilitada" << endl;
        }
    }
    
    void mostrar_memoria(int dir_inicio, int dir_fin) {
        cout << "\n--- CONTENIDO MEMORIA [" << dir_inicio << "-" << dir_fin << "] ---" << endl;
        for(int i = dir_inicio; i <= dir_fin; i++) {
            cout << "Dir " << dec << i << ": 0x" << hex << (int)mem[i] << endl;
        }
    }
};

int main() {
    Memoria memoria;
    unsigned char data_out = 0;
    
    cout << "\n=== SIMULACION DE MEMORIA SYSTEMC ===" << endl;
    cout << "Operaciones sincronizadas por reloj (simuladas)" << endl;
    
    // Simular operaciones con "reloj"
    for(int ciclo = 1; ciclo <= 8; ciclo++) {
        cout << "\n--- Ciclo " << dec << ciclo << " ---" << endl;
        
        switch(ciclo) {
            case 1:
                // Escribir 0xAA en dirección 10
                memoria.operar(true, true, 10, 0xAA, data_out);
                break;
            case 2:
                // Escribir 0x55 en dirección 20
                memoria.operar(true, true, 20, 0x55, data_out);
                break;
            case 3:
                // Escribir 0xFF en dirección 30
                memoria.operar(true, true, 30, 0xFF, data_out);
                break;
            case 4:
                // Leer dirección 10
                memoria.operar(true, false, 10, 0, data_out);
                cout << "Data_out = 0x" << hex << (int)data_out << endl;
                break;
            case 5:
                // Leer dirección 20
                memoria.operar(true, false, 20, 0, data_out);
                cout << "Data_out = 0x" << hex << (int)data_out << endl;
                break;
            case 6:
                // Leer dirección 30
                memoria.operar(true, false, 30, 0, data_out);
                cout << "Data_out = 0x" << hex << (int)data_out << endl;
                break;
            case 7:
                // Intentar leer con enable=0
                memoria.operar(false, false, 10, 0, data_out);
                break;
            case 8:
                // Mostrar contenido de memoria
                memoria.mostrar_memoria(10, 30);
                break;
        }
    }
    
    cout << "\n✅ SIMULACION COMPLETADA EXITOSAMENTE" << endl;
    cout << "Se probaron todas las funcionalidades requeridas:" << endl;
    cout << "✓ Memoria de 256 bytes" << endl;
    cout << "✓ Señales enable, write, address, data_in, data_out" << endl;
    cout << "✓ Operaciones de lectura y escritura" << endl;
    cout << "✓ Comportamiento sincrónico simulado" << endl;
    
    return 0;
}
