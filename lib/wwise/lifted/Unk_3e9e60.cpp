// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "wwise/src/Unk_RTree.h"

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3e9e60_Self;
struct Unk_2382b80 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(u64);
    Unk_2382b80();
    Unk_3e9e60_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_2382b80, field_8, 0x8);
struct Unk_3e9e60_Self {
    u8 _0[0x28];
    u8 field_28[0x10];
    Unk_2382b80** field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3e9e60_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3e9e60_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e9e60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e9e60_Self, field_48, 0x48);
struct Unk_2385918_0 {
    virtual ~Unk_2385918_0() {}
};
struct Unk_2385918 : Unk_2385918_0 {
    ~Unk_2385918();
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_2385918, field_8, 0x8);
struct Unk_3f1150_Self {
    u8 _0[0x8];
    void* field_8;
    u32 field_10;
    u32 field_14;
    void* field_18;
    u32 field_20;
    u32 field_24;
    void* field_28;
    u32 field_30;
    u32 field_34;
    void* field_38;
    u32 field_40;
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3f1150_Self, field_44, 0x44);
struct Unk_3f33a0_Self_8;
struct Unk_3f33a0_Self_d8;
struct Unk_3f33a0_Self_e0;
struct Unk_3f33a0_Self {
    u8 _0[0x8];
    Unk_3f33a0_Self_8* field_8;
    u8 _10[0xc8];
    Unk_3f33a0_Self_d8* field_d8;
    Unk_3f33a0_Self_e0* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_3f33a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f33a0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3f33a0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3f33a0_Self, field_e8, 0xe8);
struct Unk_3f33a0_Self_d8_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3f33a0_Self_d8_8, field_48, 0x48);
struct Unk_3f33a0_Self_8 {
    u8 _0[0x48];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3f33a0_Self_8, field_48, 0x48);
struct Unk_3f33a0_Self_d8 {
    u8 _0[0x8];
    Unk_3f33a0_Self_d8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3f33a0_Self_d8, field_8, 0x8);
struct Unk_3f33a0_Self_e0 {
    u8 _0[0x18];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3f33a0_Self_e0, field_18, 0x18);
struct Unk_3e6ea0_Array { bool Unk_Resize(u32 size); };
Unk_2382b80* Unk_3045e0(s32, u64);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
void Unk_304740(s32, void*);
extern u32 Unk_2385820;
void Unk_3e7d80(void*, void*, void*);

// 0x71003e9e60
Unk_2382b80* Unk_3e9e60(void* a0) {
    Unk_3e9e60_Self* self = static_cast<Unk_3e9e60_Self*>(a0);
    u32 v0 = self->field_40;
    if (v0 == 0 && !reinterpret_cast<Unk_3e6ea0_Array*>(self->field_28)->Unk_Resize(1)) {
        return nullptr;
    }
    if (*self->field_38 == nullptr) {
        Unk_2382b80* r0 = Unk_3045e0(Unk_237e820, 0x60);
        if (r0 != nullptr) {
            new (r0) Unk_2382b80();
            *self->field_38 = r0;
            r0->field_8 = self;
            if (r0->vf2(self->field_48) != 1) {
                u32 v1 = Unk_237e820;
                r0->vf0();
                Unk_3047c0(v1, r0);
                *self->field_38 = nullptr;
                return nullptr;
            }
            return r0;
        }
        return r0;
    }
    return *self->field_38;
}

// 0x71003ed920
Unk_2385918::~Unk_2385918() {
    void* p0 = field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_RemoveAllRec(this, p0);
    field_8 = nullptr;
}

// 0x71003f1150
void Unk_3f1150(void* a0) {
    Unk_3f1150_Self* self = static_cast<Unk_3f1150_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 != nullptr) {
        self->field_10 = 0;
        Unk_304740(Unk_2385820, p0);
        self->field_8 = nullptr;
        self->field_14 = 0;
    }
    void* p1 = self->field_18;
    if (p1 != nullptr) {
        self->field_20 = 0;
        Unk_304740(Unk_2385820, p1);
        self->field_18 = nullptr;
        self->field_24 = 0;
    }
    void* p2 = self->field_28;
    if (p2 != nullptr) {
        self->field_30 = 0;
        Unk_304740(Unk_2385820, p2);
        self->field_28 = nullptr;
        self->field_34 = 0;
    }
    void* p3 = self->field_38;
    if (p3 == nullptr) {
        return;
    }
    self->field_40 = 0;
    Unk_304740(Unk_2385820, p3);
    self->field_38 = nullptr;
    self->field_44 = 0;
}

// 0x71003f33a0
void Unk_3f33a0(void* a0) {
    Unk_3f33a0_Self* self = static_cast<Unk_3f33a0_Self*>(a0);
    Unk_3f33a0_Self_d8* p0 = self->field_d8;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = self->field_e8;
    if (v0 == 0) {
        return;
    }
    Unk_3f33a0_Self_d8_8* p1 = p0->field_8;
    u64 v1 = p1->field_48;
    Unk_3f33a0_Self_e0* p2 = self->field_e0;
    u64 l0;
    l0 = v1;
    Unk_3f33a0_Self_8* p3 = self->field_8;
    s64 v2 = p3->field_48;
    s64 l1;
    l1 = v2;
    Unk_3e7d80(p2, &l0, &l1);
    Unk_3f33a0_Self_e0* p4 = self->field_e0;
    u32 v3 = self->field_e8;
    u64 v4 = static_cast<u64>(v3);
    u64 v5 = v4 * 0x18;
    void* p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) + v5);
    if (p2->field_18 == p5) {
        return;
    }
    void* p6 = p2->field_18;
    void* p11;
    do {
        Unk_3f33a0_Self_d8_8* p7 = self->field_d8->field_8;
        Unk_3f33a0_Self_d8* p8 = self->field_d8;
        u64 v6 = p7->field_48;
        l0 = v6;
        Unk_3f33a0_Self_8* p9 = self->field_8;
        s64 v7 = p9->field_48;
        l1 = v7;
        Unk_3e7d80(p6, &l0, &l1);
        Unk_3f33a0_Self_e0* p10 = self->field_e0;
        u32 v8 = self->field_e8;
        u64 v9 = static_cast<u64>(v8);
        p11 = reinterpret_cast<void*>(reinterpret_cast<u64>(p10) + v9 * 0x18);
        p6 = static_cast<u8*>(p6) + 0x18;
    } while (p6 != p11);
}
