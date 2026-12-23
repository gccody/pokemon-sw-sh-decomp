// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_691c00;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_690260_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_690260_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_690260_Self_60;
struct Unk_690260_Self_b0;
struct Unk_690260_Self_b8;
struct Unk_690260_Self {
    u64 _0[0xc];
    Unk_690260_Self_60* field_60;
    u8 _68[0x44];
    u32 field_ac;
    Unk_690260_Self_b0* field_b0;
    Unk_690260_Self_b8* field_b8;
    u32 field_c0;
    u32 field_c4;
    u32 field_c8;
    bool field_cc;
};
PKMN_OFFSET_ASSERT(Unk_690260_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_690260_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_690260_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_690260_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_690260_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_690260_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_690260_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_690260_Self, field_cc, 0xcc);
struct Unk_690260_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_690260_Self_b0, field_48, 0x48);
struct Unk_690260_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_690260_Self_b8, field_48, 0x48);
struct Unk_690260_Self_60 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_690260_Self_60, field_58, 0x58);
void Unk_691c20(void*, void*, u32, u32, u32, u32, void*, void*);
void Unk_691c00_call(const Unk_691c00*, u64, u64, u64, u64, u64, bool);
extern void* Unk_24ba320;
extern s32 Unk_2777120;

// 0x7100690260
void Unk_690260(void* a0) {
    Unk_690260_Self* self = static_cast<Unk_690260_Self*>(a0);
    u32 v1 = self->field_c4;
    void* p0 = Unk_24ba320;
    u32 v2 = self->field_ac;
    u32 v0 = self->field_c0;
    u32 v3 = self->field_c8;
    Unk_690260_Self_b0* p1 = self->field_b0;
    Unk_690260_Self_b0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_690260_Self_b0_48*>(&p1->field_48)->vf2();
    }
    Unk_690260_Self_b8* p2 = self->field_b8;
    Unk_690260_Self_b8* l1;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_690260_Self_b8_48*>(&p2->field_48)->vf2();
    }
    Unk_691c20(p0, self, v1, v2, v0, v3, &l0, &l1);
    Unk_690260_Self_b8* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_690260_Self_b8_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_690260_Self_b0* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_690260_Self_b0_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    Unk_690260_Self_60* p5 = self->field_60;
    void* p6 = p5->field_58;
    s32 v4 = Unk_2777120;
    u32 v5 = self->field_c0;
    u32 v6 = self->field_c4;
    void* p7 = Unk_Get(Unk_24ba320);
    u32 v7 = self->field_ac;
    u32 v8 = self->field_c8;
    bool v9 = self->field_cc;
    Unk_691c00_call(static_cast<const Unk_691c00*>(p7), static_cast<u64>(v6), static_cast<u64>(v7),
                    reinterpret_cast<u64>(static_cast<Unk_Stride<0x170>*>(p6) + v4),
                    static_cast<u64>(v5), static_cast<u64>(v8), v9);
}
