// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7c58b0;
struct Unk_7ca1c0;
struct Unk_7caf70;
struct Unk_8a9070;
struct Unk_953970_Self_458 {
    u8 _0[0x90];
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_953970_Self_458, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_953970_Self_458, field_98, 0x98);
struct Unk_953970_Self_448;
struct Unk_23c4ef0_Owner {
    void Unk_953970();
    u8 _0[0x448];
    Unk_953970_Self_448* field_448;
    u8 _450[0x8];
    Unk_953970_Self_458* field_458;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_458, 0x458);
struct Unk_620d70_Result {
    u8 _0[0x90];
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_620d70_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_620d70_Result, field_98, 0x98);
struct Unk_953970_Self_448 {
    u8 _0[0x1c0];
    u8 field_1c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_953970_Self_448, field_1c0, 0x1c0);
struct Unk_9548e0_Local2f0 {
    u8 _0[0x1c0];
    u64 field_1c0;
    u32 field_1c8;
    u32 field_1cc;
    u8 _1d0[0xf0];
};
PKMN_OFFSET_ASSERT(Unk_9548e0_Local2f0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_9548e0_Local2f0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_9548e0_Local2f0, field_1cc, 0x1cc);
struct Unk_9548e0_Local5b0 {
    u8 _0[0x1c0];
    u64 field_1c0;
    u32 field_1c8;
    u32 field_1cc;
    u8 _1d0[0xf0];
};
PKMN_OFFSET_ASSERT(Unk_9548e0_Local5b0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_9548e0_Local5b0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_9548e0_Local5b0, field_1cc, 0x1cc);
void* Unk_8a9070_getField58(const Unk_8a9070*);
void Unk_7ca150(const Unk_7c2d80_Main*, u8);
void Unk_7ca1c0_getField150(const Unk_7ca1c0*);
void Unk_7c58b0_get(const Unk_7c58b0*);
void Unk_7caf70_get(const Unk_7caf70*);
Unk_620d70_Result* Unk_620d70(void*, u32);
void* Unk_ed32d0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_9548e0_Local5b0 Unk_954590(void*);
void Unk_ed3290(void*, void*);

// 0x7100950af0
void Unk_950af0(void* a0, u32 a1) {
    if (Unk_8a9070_getField58(static_cast<const Unk_8a9070*>(a0)) == nullptr) {
        return;
    }
    Unk_7ca150(static_cast<const Unk_7c2d80_Main*>(
                   Unk_8a9070_getField58(static_cast<const Unk_8a9070*>(a0))),
               static_cast<u8>(a1));
}

// 0x7100950b30
void Unk_950b30(void* a0) {
    if (Unk_8a9070_getField58(static_cast<const Unk_8a9070*>(a0)) == nullptr) {
        return;
    }
    Unk_7ca1c0_getField150(
        static_cast<const Unk_7ca1c0*>(Unk_8a9070_getField58(static_cast<const Unk_8a9070*>(a0))));
}

// 0x7100950b70
void Unk_950b70(void* a0) {
    if (Unk_8a9070_getField58(static_cast<const Unk_8a9070*>(a0)) == nullptr) {
        return;
    }
    Unk_7c58b0_get(
        static_cast<const Unk_7c58b0*>(Unk_8a9070_getField58(static_cast<const Unk_8a9070*>(a0))));
}

// 0x7100950c20
void Unk_950c20(void* a0) {
    if (Unk_8a9070_getField58(static_cast<const Unk_8a9070*>(a0)) == nullptr) {
        return;
    }
    Unk_7caf70_get(
        static_cast<const Unk_7caf70*>(Unk_8a9070_getField58(static_cast<const Unk_8a9070*>(a0))));
}

// 0x7100953970
void Unk_23c4ef0_Owner::Unk_953970() {
    Unk_620d70_Result* r0 = Unk_620d70(field_448->field_1c0, 0);
    Unk_953970_Self_458* p0 = field_458;
    p0->field_98 = r0->field_98;
    p0->field_90 = r0->field_90;
}

// 0x71009548e0
void Unk_9548e0(void* a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    Unk_9548e0_Local2f0 l0;
    memcpy(&l0, static_cast<const void*>(Unk_ed32d0(*p1_)), 0x2c0);
    Unk_9548e0_Local5b0 l1 = Unk_954590(a0);
    l0.field_1c0 = l1.field_1c0;
    l0.field_1c8 = l1.field_1c8;
    l0.field_1cc = l1.field_1cc;
    Unk_ed3290(*p1_, &l0);
}
