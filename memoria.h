#include <systemc.h>

SC_MODULE(Memoria) {
    sc_in<bool> clk;
    sc_in<bool> enable; 
    sc_in<bool> write;
    sc_in<sc_uint<8>> address;
    sc_in<sc_uint<8>> data_in;
    sc_out<sc_uint<8>> data_out;
    
    sc_uint<8> mem[256];
    
    void operar() {
        if (enable.read()) {
            if (write.read()) {
                mem[address.read()] = data_in.read();
                cout << "Escrito " << data_in.read() << " en dir " << address.read() << endl;
            } else {
                data_out.write(mem[address.read()]);
                cout << "Leido " << mem[address.read()] << " de dir " << address.read() << endl;
            }
        }
    }
    
    SC_CTOR(Memoria) {
        for(int i = 0; i < 256; i++) mem[i] = 0;
        SC_METHOD(operar);
        sensitive << clk.pos();
    }
};
