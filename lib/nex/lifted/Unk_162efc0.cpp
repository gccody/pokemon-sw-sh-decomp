// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Message; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace nex { struct String; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_162efc0_Result;
struct Unk_162efc0_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual Unk_162efc0_Result* vf12(u16);
};
struct Unk_162efc0_Localb8_10;
struct Unk_2450ce0 {
    Unk_2450ce0(void*);
    Unk_2450ce0() {}
    u32 field_0;
    u8 _4[0x4];
    u8 field_8;
    u8 _9[0x7];
    Unk_162efc0_Localb8_10* field_10;
    u64 field_18;
    u8 _20[0x50];
};
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2450ce0, field_18, 0x18);
struct Unk_15bbc10;
struct Unk_162efc0_Result_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_15bbc10 vf13(void*, void*, void*, u64);
};
struct Unk_162efc0_Self {
    u64 _0[0x9];
    u16 field_48;
    u8 _4a[0xe];
    Unk_162efc0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_162efc0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_162efc0_Self, field_58, 0x58);
struct Unk_162efc0_Localb8_10 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_162efc0_Localb8_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_162efc0_Localb8_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_162efc0_Localb8_10, field_28, 0x28);
struct Unk_162efc0_Result {
    u64 _0[0xb];
    Unk_162efc0_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_162efc0_Result, field_58, 0x58);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15bbc10, field_0, 0x0);
struct Unk_162efc0_Arg1 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_162efc0_Arg1, field_14, 0x14);
struct nn::nex::Message {
    ~Message();
};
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
struct Unk_1635f40_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1635f40_S1, field_10, 0x10);
struct Unk_1635f40_S0 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1635f40_S0, field_10, 0x10);
struct Unk_1635f40_Self {
    u64 _0[0x9];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1635f40_Self, field_48, 0x48);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void* Unk_15de370(void*);
void Unk_15c9360(nn::nex::ProtocolCallContext*, Unk_15bbc10);
void Unk_15b74e0(nn::nex::String*, const char*, ...);
u32* Unk_6a5230(void*);
void Unk_15ebc20(void*, void*);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
extern u32 Unk_27f99f8;
extern u8 Unk_27f9978;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern u8 Unk_27f3b38;

// 0x710162efc0
bool Unk_162efc0(void* a0, void* a1, void* a2) {
    Unk_162efc0_Self* self = static_cast<Unk_162efc0_Self*>(a0);
    Unk_162efc0_Arg1* p1_ = static_cast<Unk_162efc0_Arg1*>(a1);
    Unk_162efc0_Result* r0 = self->field_58->vf12(self->field_48);
    if (r0 == nullptr) {
        Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), Unk_15bbc10(0x80010002));
        return true;
    }
    Unk_2450ce0 l0;
    new (&l0) Unk_2450ce0(Unk_15de370(a2));
    Unk_162efc0_Localb8_10* p0 = l0.field_10;
    u64 v0 = l0.field_18;
    u64 v1 = p0->field_18;
    u64 v3;
    u32 v4;
    if (v1 != v0) {
        u8 v2 = (static_cast<u8*>(reinterpret_cast<void*>(p0->field_10)) + p0->field_28)[v0];
        l0.field_18 = v0 + 1;
        v3 = v1 - (v0 + 1);
        v4 = ~v2;
    } else {
        v3 = 0;
        v4 = 0;
    }
    if ((v4 & 0x7f) == 0) {
        if (v3 <= 1) {
            l0.field_8 = 1;
        } else {
            l0.field_18 = v0 + 3;
        }
    }
    Unk_15bbc10 l1 = r0->field_58->vf13(&l0, self, r0, 0);
    if (!Unk_ToBool(l1.field_0 >= 0) && p1_->field_14 == 1) {
        Unk_15c9360(reinterpret_cast<nn::nex::ProtocolCallContext*>(p1_), l1);
    }
    reinterpret_cast<nn::nex::Message*>(&l0)->~Message();
    return true;
}

// 0x7101635f40
void Unk_1635f40(void* a0) {
    Unk_1635f40_Self* self = static_cast<Unk_1635f40_Self*>(a0);
    u32 v0 = Unk_27f99f8;
    nn::nex::String l0;
    if (v0 != 0) {
        new (&l0) Unk_23a2630;
        l0.field_8 = false;
        l0.field_18 = &l0.field_8;
        l0.field_20 = 0x10;
        Unk_15b74e0(&l0, "%s%d", reinterpret_cast<const char*>(&Unk_27f9978), v0);
        u32 v1 = self->field_48;
        void* p0;
        if (Unk_27f3838 != 0) {
            u32 v2 = *Unk_6a5230(Unk_27f3830);
            if (v2 != 0) {
                p0 = static_cast<Unk_Stride<0x148>*>(reinterpret_cast<Unk_1635f40_S0*>(&Unk_27f3b38)[v1].field_10) + v2;
            } else {
                p0 = reinterpret_cast<void*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v1) + 0x18);
            }
        } else {
            p0 = reinterpret_cast<void*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v1) + 0x18);
        }
        Unk_15ebc20(p0, &l0);
        new (&l0) Unk_23a2630;
        (&l0)->Unk_15bc310();
    } else {
        u32 v3 = self->field_48;
        void* p1;
        if (Unk_27f3838 != 0) {
            u32 v4 = *Unk_6a5230(Unk_27f3830);
            if (v4 != 0) {
                p1 = static_cast<Unk_Stride<0x148>*>(reinterpret_cast<Unk_1635f40_S1*>(&Unk_27f3b38)[v3].field_10) + v4;
            } else {
                p1 = reinterpret_cast<void*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v3) + 0x18);
            }
        } else {
            p1 = reinterpret_cast<void*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v3) + 0x18);
        }
        new (&l0) Unk_23a2630;
        l0.field_8 = false;
        l0.field_18 = &l0.field_8;
        l0.field_20 = 0x10;
        Unk_15bc1e0(&l0, reinterpret_cast<const char*>(&Unk_27f9978), static_cast<u64>(-1));
        Unk_15ebc20(p1, &l0);
        new (&l0) Unk_23a2630;
        (&l0)->Unk_15bc310();
    }
}
