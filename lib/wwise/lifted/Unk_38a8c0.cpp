// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_38a8c0_Self {
    void** field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_38a8c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38a8c0_Self, field_8, 0x8);
struct Unk_38cda0_Self_1a0;
struct Unk_38cda0_Self {
    u64 _0[0xf];
    f32 field_78;
    f32 field_7c;
    u8 _80[0x80];
    f32 field_100;
    u8 _104[0x68];
    union { u16 field_16c; struct { u16 : 9, field_16c_9 : 1, : 6; }; };
    u8 _16e[0x32];
    Unk_38cda0_Self_1a0* field_1a0;
    u32 field_1a8;
    u8 _1ac[0x4];
    f32 field_1b0;
    u8 _1b4[0x64];
    f32 field_218;
    f32 field_21c;
};
PKMN_OFFSET_ASSERT(Unk_38cda0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_38cda0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_38cda0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_38cda0_Self, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_38cda0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_38cda0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_38cda0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_38cda0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_38cda0_Self, field_21c, 0x21c);
struct Unk_38cda0_Self_1a0_10 {
    f32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_38cda0_Self_1a0_10, field_0, 0x0);
struct Unk_38cda0_Self_1a0 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_38cda0_Self_1a0, field_10, 0x10);
void Unk_389600(void*);
void Unk_389590(void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;

// 0x710038a8c0
u32 Unk_38a8c0(void* a0, u64 a1) {
    Unk_38a8c0_Self* self = static_cast<Unk_38a8c0_Self*>(a0);
    void** p0 = self->field_0;
    u32 v0 = self->field_8;
    void** p1 = &p0[v0];
    void** p2 = [&] {
        Unk_Iterator<void*> it = {p0};
        while (it.item != p1) {
            if (*it.item == reinterpret_cast<void*>(a1)) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    if (p1 == p2) {
        return 0x24;
    }
    void* p3 = *p2;
    if (v0 >= 2) {
        *p2 = p1[-1];
    }
    --self->field_8;
    Unk_389600(p3);
    if (p3 == nullptr) {
        return 1;
    }
    u32 v1 = Unk_237e820;
    Unk_389590(p3);
    Unk_3047c0(v1, p3);
    return 1;
}

// 0x710038cda0
void Unk_38cda0(void* a0) {
    Unk_38cda0_Self* self = static_cast<Unk_38cda0_Self*>(a0);
    u32 v0 = self->field_1a8;
    f32 v4;
    if (v0 != 0) {
        Unk_38cda0_Self_1a0* p0 = self->field_1a0;
        Unk_38cda0_Self_1a0_10* p1 = reinterpret_cast<Unk_38cda0_Self_1a0_10*>(p0->field_10);
        f32 v1 = 1.0f;
        do {
            f32 v2 = p1->field_0;
            f32 v3 = v2 * v1;
            p1 = p1 + 1;
            v1 = v3;
        } while (p1 != reinterpret_cast<Unk_38cda0_Self_1a0_10*>(reinterpret_cast<Unk_Stride<0x8>*>(reinterpret_cast<Unk_38cda0_Self_1a0_10*>(p0->field_10)) + reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(static_cast<u64>(v0))) + v0)));
        v4 = v1;
    } else {
        v4 = 1.0f;
    }
    f32 v5 = self->field_218;
    f32 v6 = self->field_21c;
    f32 v7 = v5 * v4;
    f32 v8 = self->field_100;
    f32 v9 = self->field_1b0;
    f32 v10 = v7 * v6;
    self->field_78 = v9 + v8;
    self->field_7c = v10 > 0.0f ? v10 : 0.0f;
    self->field_16c_9 = false;
}
