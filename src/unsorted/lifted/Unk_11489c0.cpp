// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1148ff0;
struct Unk_1148ff0_arg1;
struct Unk_1149000;
struct Unk_1149000_arg1;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_241a1f8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_241a1f8();
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_241a1f8, field_60, 0x60);
struct Unk_11489c0_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x5c];
};
PKMN_OFFSET_ASSERT(Unk_11489c0_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11489c0_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11489c0_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11489c0_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11489c0_Locala0, field_20, 0x20);
u32 Unk_eaf6b0(bool);
void Unk_1148ec0(void*) __attribute__((visibility("hidden")));
void Unk_1148fe0_update() __attribute__((visibility("hidden")));
void Unk_1148ff0_set(const Unk_1148ff0*, Unk_1148ff0_arg1*) __attribute__((visibility("hidden")));
void Unk_1149000_set(const Unk_1149000*, Unk_1149000_arg1*) __attribute__((visibility("hidden")));
void Unk_1119140(void*);

// 0x71011489c0
Unk_241a1f8::Unk_241a1f8() : Unk_239a418() {
    u32 r0 = Unk_eaf6b0(0);
    field_60 = r0;
    Unk_11489c0_Locala0 l0;
    l0.field_20 = r0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1148ec0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1148fe0_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1148ff0_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1149000_set));
    Unk_1119140(&l0);
    u64 v0 = l0.field_8;
    if (v0 == 0) {
        return;
    }
    void* p0 = &l0.field_20;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    reinterpret_cast<void (*)(void*)>(v0)(p0);
}
