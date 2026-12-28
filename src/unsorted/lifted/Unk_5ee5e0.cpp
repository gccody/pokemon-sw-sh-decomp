// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1789c10_MemoryPool;
struct Unk_1791080_Device;
struct Unk_5ee5e0_S1;
struct Unk_5ee5e0_S0 {
    u8 _0[0x68];
    u8 field_68[0xe0];
    u64 field_148;
    Unk_5ee5e0_S1* field_150;
    u64 field_158;
    u64 field_160;
    u8 field_168[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5ee5e0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5ee5e0_S0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5ee5e0_S0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_5ee5e0_S0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_5ee5e0_S0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_5ee5e0_S0, field_168, 0x168);
struct Unk_5ee5e0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_239ac50_0 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x40];
};
struct Unk_239ac50_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ac50_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_239ac50 : Unk_239ac50_0, Unk_239ac50_48, Unk_239ac50_58 {
    void vf0();
    Unk_239ac50() {}
};
struct Unk_239ad28_0 {
    virtual ~Unk_239ad28_0();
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
    u8 _8[0x40];
};
struct Unk_239ad28_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_239ad28_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_239ad28 : Unk_239ad28_0, Unk_239ad28_48, Unk_239ad28_58 {
    ~Unk_239ad28();
    Unk_239ad28() {}
};
void Unk_1789ca0(Unk_1789c10_MemoryPool*, Unk_1791080_Device*);
void Unk_1789c00_update(u64);
class Unk_5f46d0 {
public:
    ~Unk_5f46d0();
};
extern u8 Unk_2773708;

// 0x71005ee5e0
void Unk_5ee5e0(void* a0) {
    Unk_5ee5e0_S0* self = reinterpret_cast<Unk_5ee5e0_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239ac50;
    Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_168),
                reinterpret_cast<Unk_1791080_Device*>(&Unk_2773708));
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_168));
    u64 v0 = self->field_148;
    self->field_148 = 0;
    if (v0 != 0) {
        self->field_150->vf3(v0, self->field_158, self->field_160);
    }
    new (self) Unk_239ad28;
    reinterpret_cast<Unk_5f46d0*>(self->field_68)->~Unk_5f46d0();
}
