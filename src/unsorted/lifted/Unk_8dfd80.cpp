// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8e1620_Self;
struct Unk_8e16d0;
struct Unk_8e16d0_arg1;
struct Unk_8e16e0;
struct Unk_8e16e0_arg1;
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
struct Unk_23bc550 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23bc550(u64);
    u64 field_60;
    u8 _68[0x18];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    Unk_23bc550* field_a0;
    u8 _a8[0xd8];
    u64 field_180;
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_188, 0x188);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x100];
};
void Unk_8e1620(Unk_8e1620_Self*) __attribute__((visibility("hidden")));
void Unk_8e16c0_update() __attribute__((visibility("hidden")));
void Unk_8e16d0_set(const Unk_8e16d0*, Unk_8e16d0_arg1*) __attribute__((visibility("hidden")));
void Unk_8e16e0_set(const Unk_8e16e0*, Unk_8e16e0_arg1*) __attribute__((visibility("hidden")));

// 0x71008dfd80
Unk_23bc550::Unk_23bc550(u64 a0) : Unk_239a418() {
    field_60 = a0;
    new (reinterpret_cast<u8*>(this) + 0x70) Unk_236d618();
    field_180 = 0;
    field_188 = 0;
    field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_8e1620));
    field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_8e16c0_update));
    field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_8e16d0_set));
    field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_8e16e0_set));
    field_a0 = this;
}
