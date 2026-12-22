// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3624a0_T;
namespace nn { namespace os { struct EventType; } }
struct Unk_24bce80_Data_10_f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(u64, u64, u64, void*);
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10_f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10_f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10_f8, field_20, 0x20);
struct Unk_37c2d0_Local70 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_37c2d0_Local70, field_4, 0x4);
struct Unk_24bce80_Data_10 {
    u64 _0[0x1];
    Unk_24bce80_Data_10* field_8;
    u8 _10[0x8];
    u32 field_18;
    u8 _1c[0x20];
    u32 field_3c;
    u8 _40[0x24];
    u32 field_64;
    u8 _68[0x30];
    u8 field_98[0x60];
    Unk_24bce80_Data_10_f8* field_f8;
    u8 _100[0x20];
    u32 field_120;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_120, 0x120);
struct Unk_24bce80_Data {
    u64 _0[0x2];
    Unk_24bce80_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data, field_10, 0x10);
struct Unk_2382e80 {
    virtual ~Unk_2382e80();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    Unk_2382e80();
};
struct Unk_2382f10 : Unk_2382e80 {
    ~Unk_2382f10();
    Unk_2382f10();
};
Unk_24bce80_Data_10_f8* Unk_3045e0(s32, u64);
void Unk_3624a0(Unk_3624a0_T*);
void Unk_3c5b10(bool);
namespace nn { namespace os { void SignalEvent(nn::os::EventType*); }}
extern Unk_24bce80_Data Unk_24bce80;
extern u32 Unk_2381488;
extern bool Unk_24bcc75;
extern bool Unk_2381ce8;
extern u8 Unk_24bce50;
inline Unk_2382f10::Unk_2382f10() : Unk_2382e80() {

}

// 0x710037c2d0
u32 Unk_37c2d0(bool a0, u32) {
    bool v0 = a0;
    Unk_24bce80_Data_10* p0 = Unk_24bce80.field_10;
    u32 v5;
    if (p0 != nullptr) {
        Unk_24bce80_Data_10* p1 = p0;
        u32 v1 = 1;
        do {
            u32 v3;
            if (p1->field_120 != 0) {
                Unk_24bce80_Data_10_f8* r0 = Unk_3045e0(Unk_2381488, 0x28);
                if (r0 != nullptr) {
                    memset(r0, 0, 0x28);
                    new (r0) Unk_2382f10();
                    r0->field_10 = 0;
                    r0->field_18 = 0x2b00000000;
                    r0->field_20 = 0;
                    Unk_37c2d0_Local70 l0;
                    l0.field_4 = p1->field_64;
                    u32 r1 = r0->vf7(0, 0, 0, &l0);
                    if (r1 == 1) {
                        Unk_3624a0(reinterpret_cast<Unk_3624a0_T*>(p1->field_98));
                        u32 v2 = l0.field_4;
                        p1->field_f8 = r0;
                        p1->field_3c = v2;
                        p1->field_120 = 0;
                        p1->field_18 = 0xb5;
                        v3 = r1;
                    } else {
                        v3 = r1;
                    }
                } else {
                    v3 = 0x34;
                }
            } else {
                v3 = 1;
            }
            Unk_24bce80_Data_10* p2 = p1->field_8;
            u32 v4 = v3 != 1 && v1 == 1 ? v3 : v1;
            p1 = p2;
            v1 = v4;
        } while (p1 != nullptr);
        v5 = v1;
    } else {
        v5 = 1;
    }
    Unk_3c5b10(false);
    Unk_24bcc75 = v5 == 1;
    Unk_2381ce8 = v0;
    if (!a0) {
        return v5;
    }
    nn::os::SignalEvent(reinterpret_cast<nn::os::EventType*>(&Unk_24bce50));
    return v5;
}
