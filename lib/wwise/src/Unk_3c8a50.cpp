// Scope: common
// What the engine does each time around: the outputs, the busses from the last to the first, and
// what's due.
#include <types.h>

struct Unk_24df148_Bus;
struct Unk_24bce80_Data_10_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();
    virtual void vf12();
};

struct Unk_2381ce0_Data {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_2381ce0_Data, field_4, 0x4);

struct Unk_24bce80_Data_10 {
    u64 _0[0x1];
    Unk_24bce80_Data_10* field_8;
    u8 _10[0xe8];
    Unk_24bce80_Data_10_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_f8, 0xf8);

struct Unk_24bbbc0_Data_0 {
    u64 _0[0xf];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_78, 0x78);

struct Unk_24bce80_Data {
    u64 _0[0x2];
    Unk_24bce80_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data, field_10, 0x10);

struct Unk_24df148_Data {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24df148_Data, field_8, 0x8);

f64 Unk_3c8b70(bool);
void Unk_3c53f0(void*);
f64 Unk_3d4430(Unk_24df148_Bus*);
f64 Unk_37b0e0(void*, f64);
void Unk_3c8650();
extern Unk_24bce80_Data Unk_24bce80;
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;
extern u32 Unk_24bcc10;
extern bool Unk_24bce78;
extern bool Unk_2381ce8;
extern Unk_24df148_Data Unk_24df148;
extern Unk_2381ce0_Data Unk_2381ce0;
// 0x71003c8a50
void Unk_3c8a50() {
    for (Unk_24bce80_Data_10* it = Unk_24bce80.field_10; it != nullptr; it = it->field_8) {
        if (it->field_f8->vf11()) {
            it->field_f8->vf12();
            u32 now = Unk_24bbbc0->field_78;
            if (Unk_24bcc10 == 0 || now - Unk_24bcc10 >= 9) {
                Unk_24bcc10 = now;
                break;
            }
        }
    }
    bool running = !Unk_24bce78 || Unk_2381ce8;
    f64 value = Unk_3c8b70(running);
    if (running) {
        for (s32 i = Unk_24df148.field_8 - 1; i >= 0; --i) {
            void* bus = reinterpret_cast<void**>(Unk_24df148.field_0)[static_cast<u32>(i)];
            Unk_3c53f0(bus);
            value = Unk_3d4430(static_cast<Unk_24df148_Bus*>(bus));
        }
    }
    for (Unk_24bce80_Data_10* it = Unk_24bce80.field_10; it != nullptr; it = it->field_8)
        value = Unk_37b0e0(it, value);
    Unk_2381ce0.field_0 = Unk_2381ce0.field_4;
    Unk_3c8650();
}
