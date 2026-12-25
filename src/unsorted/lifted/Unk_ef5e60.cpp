// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_ef5e60_Self_5d0;
struct Unk_ef5e60_Self_5f0;
struct Unk_ef5e60_Self {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_ef5e60_Self_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
    u8 _5e0[0x10];
    Unk_ef5e60_Self_5f0* field_5f0;
    u8 _5f8[0xa0];
    u64 field_698;
};
PKMN_OFFSET_ASSERT(Unk_ef5e60_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ef5e60_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef5e60_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_ef5e60_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_ef5e60_Self, field_698, 0x698);
struct Unk_ef5e60_Self_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef5e60_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef5e60_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ef5e60_S0, field_0, 0x0);
struct Unk_ef5e60_Self_5d0 {
    u64 _0[0x3f];
    Unk_ef5e60_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef5e60_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef5e60_Self_5f0 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_ef5e60_Self_5f0, field_e0, 0xe0);
struct Unk_ef66c0_Self_5d0;
struct Unk_ef66c0_Self {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_ef66c0_Self_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
    u8 _5e0[0xb8];
    u64 field_698;
};
PKMN_OFFSET_ASSERT(Unk_ef66c0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ef66c0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef66c0_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_ef66c0_Self, field_698, 0x698);
struct Unk_ef66c0_Self_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef66c0_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef66c0_Self_5d0 {
    u64 _0[0x3f];
    Unk_ef66c0_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef66c0_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef7bc0_Arg1_0 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ef7bc0_Arg1_0, field_4, 0x4);
struct Unk_ef7bc0_Self_8_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef7bc0_Self_8_5d0_1f8, field_58, 0x58);
struct Unk_ef7bc0_Self_8_5d0;
struct Unk_ef7bc0_Self_8 {
    u64 _0[0xba];
    Unk_ef7bc0_Self_8_5d0* field_5d0;
    u8 _5d8[0xc0];
    u64 field_698;
};
PKMN_OFFSET_ASSERT(Unk_ef7bc0_Self_8, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef7bc0_Self_8, field_698, 0x698);
struct Unk_ef7bc0_Self {
    u32* field_0;
    Unk_ef7bc0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ef7bc0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef7bc0_Self, field_8, 0x8);
struct Unk_ef7bc0_Self_8_5d0 {
    u64 _0[0x3f];
    Unk_ef7bc0_Self_8_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef7bc0_Self_8_5d0, field_1f8, 0x1f8);
u8 Unk_eefa60(s32, u8);
void Unk_ef60c0(void*);
void Unk_ef3c90(void*);
void Unk_ef61c0(void*, u32);
u64 Unk_1500c40(u64);
struct Unk_ef04d0_Names;
u64 Unk_ef04d0(u32, const Unk_ef04d0_Names*);

// 0x7100ef5e60
u64 Unk_ef5e60(void* a0, u32 a1) {
    Unk_ef5e60_Self* self = static_cast<Unk_ef5e60_Self*>(a0);
    Unk_ef5e60_Self_5f0* p0 = self->field_5f0;
    void* p1 = p0->field_e0;
    u32 v0 = self->field_5dc;
    u64 v1 = static_cast<Unk_ef5e60_S0*>(p1)[a1].field_0;
    Unk_ef5e60_Self_5d0* p2 = self->field_5d0;
    Unk_ef5e60_Self_5d0_1f8* p3 = p2->field_1f8;
    u8 v2 = p3->field_58;
    u64 v3 = reinterpret_cast<Unk_ItemsAt<u64, 0x660>*>(self)->Unk_At(Unk_eefa60(v0, v2));
    if (v3 != v1) {
        Unk_ef5e60_Self_5d0* p4 = self->field_5d0;
        Unk_ef5e60_Self_5d0_1f8* p5 = p4->field_1f8;
        u32 v4 = self->field_5dc;
        u8 v5 = p5->field_58;
        reinterpret_cast<Unk_ItemsAt<u64, 0x660>*>(self)->Unk_At(Unk_eefa60(v4, v5)) = v1;
        u32 v6 = self->field_5dc;
        if (v1 != 0xd009f2ab0d98b2d7 && v6 == 1) {
            self->field_698 = v1;
        }
        Unk_ef60c0(self);
        Unk_ef3c90(self);
        u32 v7 = self->field_5dc;
        Unk_ef61c0(self, v7);
    }
    u64 v8 = self->field_4c0;
    if (v8 != 0) {
        return Unk_1500c40(v8);
    }
    return 0;
}

// 0x7100ef66c0
u64 Unk_ef66c0(void* a0) {
    Unk_ef66c0_Self* self = static_cast<Unk_ef66c0_Self*>(a0);
    Unk_ef66c0_Self_5d0_1f8* p0 = self->field_5d0->field_1f8;
    u32 v0 = self->field_5dc;
    u64 v1 = reinterpret_cast<Unk_ItemsAt<u64, 0x638>*>(self)->Unk_At(Unk_eefa60(v0, p0->field_58));
    reinterpret_cast<Unk_ItemsAt<u64, 0x660>*>(self)->Unk_At(
        Unk_eefa60(v0, self->field_5d0->field_1f8->field_58)) = v1;
    if (self->field_5dc == 1) {
        u64 v2 = reinterpret_cast<Unk_ItemsAt<u64, 0x638>*>(self)->Unk_At(
            Unk_eefa60(1, self->field_5d0->field_1f8->field_58));
        if (v2 != 0xd009f2ab0d98b2d7) {
            self->field_698 = v2;
        }
    }
    Unk_ef60c0(self);
    Unk_ef3c90(self);
    Unk_ef61c0(self, self->field_5dc);
    u64 v3 = self->field_4c0;
    if (v3 != 0) {
        return Unk_1500c40(v3);
    }
    return 0;
}

// 0x7100ef7bc0
bool Unk_ef7bc0(void* a0, void* a1) {
    Unk_ef7bc0_Self* self = static_cast<Unk_ef7bc0_Self*>(a0);
    Unk_ef7bc0_Arg1_0** p1_ = static_cast<Unk_ef7bc0_Arg1_0**>(a1);
    Unk_ef7bc0_Arg1_0* p0 = *p1_;
    u32* p1 = self->field_0;
    u32 v0 = *p1;
    u32 v1 = p0->field_4;
    if (v1 == v0) {
        Unk_ef7bc0_Self_8* p2 = self->field_8;
        u64 r0 = Unk_ef04d0(0, reinterpret_cast<const Unk_ef04d0_Names*>(p0));
        Unk_ef7bc0_Self_8_5d0* p3 = p2->field_5d0;
        Unk_ef7bc0_Self_8_5d0_1f8* p4 = p3->field_1f8;
        u8 v2 = p4->field_58;
        u64 v3 = reinterpret_cast<Unk_ItemsAt<u64, 0x660>*>(p2)->Unk_At(Unk_eefa60(0, v2));
        if (r0 == v3) {
            u64 r1 = Unk_ef04d0(2, reinterpret_cast<const Unk_ef04d0_Names*>(p0));
            Unk_ef7bc0_Self_8_5d0* p5 = p2->field_5d0;
            Unk_ef7bc0_Self_8_5d0_1f8* p6 = p5->field_1f8;
            u8 v4 = p6->field_58;
            u64 v5 = reinterpret_cast<Unk_ItemsAt<u64, 0x660>*>(p2)->Unk_At(Unk_eefa60(2, v4));
            if (r1 == v5) {
                u64 r2 = Unk_ef04d0(1, reinterpret_cast<const Unk_ef04d0_Names*>(p0));
                if (r2 == 0xd009f2ab0d98b2d7 || p2->field_5d0->field_1f8->field_58 != 1 ||
                    Unk_ef04d0(1, reinterpret_cast<const Unk_ef04d0_Names*>(p0)) == p2->field_698) {
                    return true;
                }
            }
        }
    }
    return false;
}
