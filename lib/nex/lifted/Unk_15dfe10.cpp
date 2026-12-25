// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn { namespace nex { struct ByteStream; } }
struct Unk_15dfe10_Local78_10;
struct nn::nex::ByteStream {
    ByteStream();
    ~ByteStream();
    u64 _0[0x2];
    Unk_15dfe10_Local78_10* field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::ByteStream, field_10, 0x10);
struct Unk_15dfe10_Local58 {
    u8 field_0;
    u8 _1[0x17];
};
PKMN_OFFSET_ASSERT(Unk_15dfe10_Local58, field_0, 0x0);
struct Unk_15dfe10_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_15dfe10_Local58 vf6(void*, u32, u8, void*, u32, u32);
    u32 field_8;
    u8 _c[0xc];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15dfe10_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dfe10_Self_20, field_18, 0x18);
struct Unk_15dfe10_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64, u32);
};
struct Unk_15dfe10_Arg2 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15dfe10_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dfe10_Arg2, field_68, 0x68);
struct Unk_15dfe10_Self {
    u64 _0[0x4];
    Unk_15dfe10_Self_20* field_20;
    u8 field_28[0x8];
    Unk_15dfe10_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_15dfe10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15dfe10_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15dfe10_Self, field_30, 0x30);
struct Unk_15dfe10_Local78_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15dfe10_Local78_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15dfe10_Local78_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15dfe10_Local78_10, field_28, 0x28);
void Unk_15c8ad0(void*, u64, u64);
void Unk_15c8ba0(nn::nex::ByteStream*, const u64&);
void Unk_15e9b40(void*);
u16 Unk_1618110(void*);

// 0x71015dfe10
void Unk_15dfe10(void* a0, u32 a1, void* a2, void* a3, u32 a4) {
    Unk_15dfe10_Self* self = static_cast<Unk_15dfe10_Self*>(a0);
    Unk_15dfe10_Arg2* p2_ = static_cast<Unk_15dfe10_Arg2*>(a2);
    Unk_15dfe10_Local58 l1;
    nn::nex::ByteStream l0;
    l1.field_0 = a1;
    Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l1), 1);
    Unk_15c8ad0(&l0, reinterpret_cast<u64>(self->field_28), 4);
    Unk_15c8ba0(&l0, *static_cast<u64*>(a3));
    if (a1 == 1) {
        u8 v0 = p2_->field_68;
        if (v0 == 0) {
            Unk_15e9b40(p2_);
        }
        void* p0 = p2_->field_8;
        *reinterpret_cast<u16*>(&l1) = Unk_1618110(p0);
        Unk_15c8ad0(&l0, reinterpret_cast<u64>(&l1), 2);
    }
    Unk_15dfe10_Self_30* p1 = self->field_30;
    if (p1 != nullptr) {
        Unk_15dfe10_Local78_10* p2 = l0.field_10;
        u64 v1 = p2->field_28;
        u64 v2 = p2->field_10;
        u64 v3 = p2->field_18;
        p1->vf3(p2_, v2 + v1, v3, a4);
    } else {
        Unk_15dfe10_Self_20* p3 = self->field_20;
        void* p4 = l0.field_10;
        u8 v4 = p2_->field_68;
        if (v4 == 0) {
            Unk_15e9b40(p2_);
        }
        void* p5 = p2_->field_8;
        u32 v5 = p3->field_8;
        u8 v6 = p3->field_18;
        new (&l1) Unk_15dfe10_Local58(p3->vf6(p5, v5, v6, p4, a4, 0));
    }
}
