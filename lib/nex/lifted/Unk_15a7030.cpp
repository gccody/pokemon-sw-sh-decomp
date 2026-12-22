// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct ByteStream; } }
namespace nn { namespace nex { struct String; } }
struct Unk_15a7030_Arg1_0;
struct Unk_15a7030_Arg1 {
    Unk_15a7030_Arg1_0* field_0;
    Unk_15a7030_Arg1_0* field_8;
    Unk_15a7030_Arg1_0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15a7030_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15a7030_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a7030_Arg1, field_10, 0x10);
struct Unk_15a7030_Self_10;
struct Unk_15a7030_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    Unk_15a7030_Self_10* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15a7030_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a7030_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a7030_Self, field_18, 0x18);
struct nn::nex::String {
    void Unk_15bc310();
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(nn::nex::String, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::String, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::String, field_20, 0x20);
struct Unk_15a7030_Arg1_0 {
    virtual void vf0();
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15a7030_Arg1_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a7030_Arg1_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15a7030_Arg1_0, field_20, 0x20);
struct Unk_15a7030_Self_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15a7030_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a7030_Self_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15a7030_Self_10, field_28, 0x28);
struct Unk_15a7030_S0 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_15a7030_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15a7030_S0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_15a7030_S0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_15a7030_S0, field_3, 0x3);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15ad6f0(void*, u64);
void Unk_162d000_read(nn::nex::ByteStream*, nn::nex::String&);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
void Unk_15ad870(void*, void*);

// 0x71015a7030
void Unk_15a7030(void* a0, void* a1) {
    Unk_15a7030_Self* self = static_cast<Unk_15a7030_Self*>(a0);
    Unk_15a7030_Arg1* p1_ = static_cast<Unk_15a7030_Arg1*>(a1);
    Unk_15a7030_Arg1_0* p0 = p1_->field_0;
    Unk_15a7030_Arg1_0* p1 = p1_->field_8;
    if (p1 != p0) {
        Unk_15a7030_Arg1_0* p2 = p1;
        do {
            Unk_15a7030_Arg1_0* p3 = p2 - 1;
            p3->vf0();
            p2 = p3;
        } while (p0 != p2);
    }
    p1_->field_8 = p0;
    Unk_15a7030_Self_10* p4 = self->field_10;
    u64 v0 = self->field_18;
    u64 v1 = p4->field_18;
    if (v1 - v0 <= 3) {
        self->field_8 = 1;
        return;
    }
    u64 v2 = p4->field_10;
    u64 v3 = p4->field_28;
    Unk_15a7030_S0* p5 = reinterpret_cast<Unk_15a7030_S0*>(static_cast<u8*>(reinterpret_cast<void*>(v2)) + v3 + v0);
    u8 v4 = p5->field_0;
    u8 v5 = p5->field_1;
    u64 v6 = static_cast<u64>(v4) & 0xffffffffffff00ff | static_cast<u64>(static_cast<u8>(static_cast<u64>(v5))) << 8;
    u8 v7 = p5->field_2;
    u8 v8 = p5->field_3;
    self->field_18 = v0 + 4;
    u64 v9 = static_cast<u64>(v7);
    u64 v10 = (v6 & 0xffffffffff00ffff | static_cast<u64>(static_cast<u8>(v9)) << 0x10) & 0xffffffff00ffffff | static_cast<u64>(static_cast<u8>(static_cast<u64>(v8))) << 0x18;
    Unk_15ad6f0(p1_, v10);
    if (static_cast<u32>(v10) == 0) {
        return;
    }
    u32 v11 = 0;
    nn::nex::String l0;
    for (;;) {
        u8 v12 = self->field_8;
        if (v12 != 0) {
            return;
        }
        new (&l0) Unk_23a2630;
        l0.field_18 = &l0.field_8;
        l0.field_20 = 0x10;
        l0.field_8 = false;
        Unk_162d000_read(reinterpret_cast<nn::nex::ByteStream*>(self), *&l0);
        u8 v13 = self->field_8;
        if (v13 != 0) {
            break;
        }
        Unk_15a7030_Arg1_0* p6 = p1_->field_8;
        Unk_15a7030_Arg1_0* p7 = p1_->field_10;
        if (p6 != p7) {
            new (p6) Unk_23a2630;
            p6->field_8 = false;
            p6->field_18 = &p6->field_8;
            p6->field_20 = 0x10;
            void* p8 = l0.field_18;
            Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(p6), static_cast<const char*>(p8), static_cast<u64>(-1));
            Unk_15a7030_Arg1_0* p9 = p1_->field_8;
            p1_->field_8 = p9 + 1;
        } else {
            Unk_15ad870(p1_, &l0);
        }
        new (&l0) Unk_23a2630;
        (&l0)->Unk_15bc310();
        u32 v14 = v11 + 1;
        if (v14 >= static_cast<u32>(v10)) {
            return;
        }
        v11 = v14;
    }
    Unk_15a7030_Arg1_0* p10 = p1_->field_0;
    Unk_15a7030_Arg1_0* p11 = p1_->field_8;
    if (p11 != p10) {
        Unk_15a7030_Arg1_0* p12 = p11;
        do {
            Unk_15a7030_Arg1_0* p13 = p12 - 1;
            p13->vf0();
            p12 = p13;
        } while (p10 != p12);
    }
    p1_->field_8 = p10;
    new (&l0) Unk_23a2630;
    (&l0)->Unk_15bc310();
}
