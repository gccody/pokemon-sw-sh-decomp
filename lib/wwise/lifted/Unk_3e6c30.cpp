// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_2385828;
struct Unk_24df3c0_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_2385828* field_8;
    Unk_2385828* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_10, 0x10);
struct Unk_2385850_0 {
    virtual ~Unk_2385850_0() {}
    virtual void vf2();
};
struct Unk_2385850 : Unk_2385850_0 {
    inline ~Unk_2385850();
    u8 _8[0x8];
    Unk_2385828* field_10;
    Unk_2385828* field_18;
    u8 field_20[0x40];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2385850, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2385850, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2385850, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2385850, field_60, 0x60);
struct Unk_2385828 : Unk_2385850 {
    ~Unk_2385828();
};
struct Unk_3f4880_Self {
    u64 _0[0x1c];
    void* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_3f4880_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3f4880_Self, field_e8, 0xe8);
struct Unk_3f4c80_Self {
    u64 _0[0x1e];
    void* field_f0;
    u32 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_3f4c80_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_3f4c80_Self, field_f8, 0xf8);
void Unk_35a060(void*);
void Unk_358a80(void*);
template <class T0> struct Unk_Registered { static Unk_24df3c0_Data s_list; };
inline Unk_2385850::~Unk_2385850() {
    Unk_2385828* p0 = static_cast<Unk_2385828*>(this)->field_10;
    Unk_2385828* p2;
    if (p0 != nullptr) {
        p0->field_18 = static_cast<Unk_2385828*>(this)->field_18;
        Unk_2385828* p1 = static_cast<Unk_2385828*>(this)->field_10;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    Unk_2385828* p3 = static_cast<Unk_2385828*>(this)->field_18;
    *(Unk_Registered<Unk_2385850>::s_list.field_10 != static_cast<Unk_2385828*>(this) ? &p3->field_10 : &Unk_Registered<Unk_2385850>::s_list.field_10) = p2;
    if (Unk_Registered<Unk_2385850>::s_list.field_8 == static_cast<Unk_2385828*>(this)) {
        Unk_Registered<Unk_2385850>::s_list.field_8 = p3;
    }
    --Unk_Registered<Unk_2385850>::s_list.field_0;
}

// 0x71003e6c30
Unk_2385828::~Unk_2385828() {
    Unk_35a060(this);
    Unk_358a80(field_60);
    Unk_358a80(field_20);
}

// 0x71003f4880
void* Unk_3f4880(void* a0, u32 a1) {
    Unk_3f4880_Self* self = static_cast<Unk_3f4880_Self*>(a0);
    u32 v0 = self->field_e8;
    if (static_cast<s32>(v0 - 1) < 0) {
        return nullptr;
    }
    void* p0 = self->field_e0;
    s32 v1 = v0 - 1;
    s32 v2 = 0;
    s64 v5;
    for (;;) {
        s32 v3 = v1 - v2;
        s32 v4 = v2 + v3 / 2;
        v5 = static_cast<s64>(v4);
        u32 v6 = *reinterpret_cast<u32*>(static_cast<u8*>(p0) + static_cast<s64>(v4) * static_cast<s64>(0x18));
        s32 v7;
        s32 v8;
        if (v6 > a1) {
            v7 = v4 - 1;
            v8 = v2;
        } else {
            if (v6 >= a1) {
                break;
            }
            v7 = v1;
            v8 = v4 + 1;
        }
        if (v7 < v8) {
            return nullptr;
        }
        v1 = v7;
        v2 = v8;
    }
    return static_cast<Unk_Stride<0x18>*>(p0) + v5;
}

// 0x71003f4c80
void* Unk_3f4c80(void* a0, u32 a1) {
    Unk_3f4c80_Self* self = static_cast<Unk_3f4c80_Self*>(a0);
    u32 v0 = self->field_f8;
    if (static_cast<s32>(v0 - 1) < 0) {
        return nullptr;
    }
    void* p0 = self->field_f0;
    s32 v1 = v0 - 1;
    s32 v2 = 0;
    s64 v5;
    for (;;) {
        s32 v3 = v1 - v2;
        s32 v4 = v2 + v3 / 2;
        v5 = static_cast<s64>(v4);
        u32 v6 = *reinterpret_cast<u32*>(static_cast<u8*>(p0) + static_cast<s64>(v4) * static_cast<s64>(0x18));
        s32 v7;
        s32 v8;
        if (v6 > a1) {
            v7 = v4 - 1;
            v8 = v2;
        } else {
            if (v6 >= a1) {
                break;
            }
            v7 = v1;
            v8 = v4 + 1;
        }
        if (v7 < v8) {
            return nullptr;
        }
        v1 = v7;
        v2 = v8;
    }
    return static_cast<Unk_Stride<0x18>*>(p0) + v5;
}
