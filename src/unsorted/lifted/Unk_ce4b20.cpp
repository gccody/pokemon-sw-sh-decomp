// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dc940 {
    bool vf12();
    void vf18();
    void vf19();
    u8 _0[0x3e8];
    void* field_3e8;
    u8 _3f0[0xa0];
    void* field_490;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_490, 0x490);
struct Unk_ce58c0_Self_420;
struct Unk_ce58c0_Self {
    u8 _0[0x420];
    Unk_ce58c0_Self_420* field_420;
    Unk_ce58c0_Self_420* field_428;
};
PKMN_OFFSET_ASSERT(Unk_ce58c0_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_ce58c0_Self, field_428, 0x428);
struct Unk_ce58c0_Self_420_108;
struct Unk_ce58c0_Self_420 {
    u8 _0[0x108];
    Unk_ce58c0_Self_420_108* field_108;
    u8 _110[0x100];
};
PKMN_OFFSET_ASSERT(Unk_ce58c0_Self_420, field_108, 0x108);
struct Unk_ce58c0_Self_420_108 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_ce58c0_Self_420_108, field_170, 0x170);
struct Unk_ce5fb0_Self {
    u8 _0[0x3e8];
    u64 field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_ce5fb0_Self, field_3e8, 0x3e8);
struct Unk_ce6010_Self {
    u8 _0[0x3e8];
    void* field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_ce6010_Self, field_3e8, 0x3e8);
bool Unk_c545c0(u64, u32);
bool Unk_c546a0(void*);
void Unk_c583e0(void*);
void Unk_ce1fe0_call(void*);
void Unk_c54b90(u64, u32, u64, void*);
void Unk_c54640(void*, u32);

// 0x7100ce4b20
bool Unk_ce4b20(void* a0) {
    if (!static_cast<Unk_23dc940*>(a0)->vf12()) {
        return false;
    }
    if (!Unk_c545c0(reinterpret_cast<u64>(static_cast<Unk_23dc940*>(a0)->field_3e8), 0)) {
        return false;
    }
    return Unk_c546a0(static_cast<Unk_23dc940*>(a0)->field_3e8);
}

// 0x7100ce58c0
bool Unk_ce58c0(void* a0) {
    Unk_ce58c0_Self* self = static_cast<Unk_ce58c0_Self*>(a0);
    Unk_ce58c0_Self_420* p0 = self->field_420;
    Unk_ce58c0_Self_420* p1 = self->field_428;
    if (p0 == p1) {
        return true;
    }
    Unk_ce58c0_Self_420* p2 = p0;
    for (;;) {
        Unk_ce58c0_Self_420_108* p3 = p2->field_108;
        if (p3 != nullptr && p3->field_170 == 0) {
            break;
        }
        if (p1 == p2 + 1) {
            return true;
        }
        p2 = p2 + 1;
    }
    return false;
}

// 0x7100ce5f50
void Unk_ce5f50(void* a0) {
    static_cast<Unk_23dc940*>(a0)->vf18();
    Unk_c583e0(static_cast<Unk_23dc940*>(a0)->field_3e8);
}

// 0x7100ce5f80
void Unk_ce5f80(void* a0) {
    static_cast<Unk_23dc940*>(a0)->vf19();
    Unk_ce1fe0_call(static_cast<Unk_23dc940*>(a0)->field_490);
}

// 0x7100ce5fb0
void Unk_ce5fb0(void* a0, u64 a1, void* a2) {
    Unk_ce5fb0_Self* self = static_cast<Unk_ce5fb0_Self*>(a0);
    if (Unk_c545c0(self->field_3e8, 1)) {
        return;
    }
    Unk_c54b90(self->field_3e8, 1, a1, a2);
}

// 0x7100ce6010
void Unk_ce6010(void* a0) {
    Unk_ce6010_Self* self = static_cast<Unk_ce6010_Self*>(a0);
    if (!Unk_c545c0(reinterpret_cast<u64>(self->field_3e8), 1)) {
        return;
    }
    Unk_c54640(self->field_3e8, 1);
}
