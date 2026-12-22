// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct MD5Checksum; } }
namespace nn { namespace nex { struct String; } }
template <typename T, typename F> using Unk_Member = F T::*;
struct nn::nex::MD5Checksum {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    MD5Checksum();
    u64 field_8;
    bool field_10;
};
PKMN_OFFSET_ASSERT(nn::nex::MD5Checksum, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::MD5Checksum, field_10, 0x10);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08();
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_244dc08, field_8, 0x8);
struct Unk_244f8e8 : Unk_244dc08 {
    void vf0();
    Unk_244f8e8(void*);
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30;
    u8 field_31;
    u8 field_32;
};
PKMN_OFFSET_ASSERT(Unk_244f8e8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_244f8e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244f8e8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244f8e8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244f8e8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244f8e8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244f8e8, field_31, 0x31);
PKMN_OFFSET_ASSERT(Unk_244f8e8, field_32, 0x32);
struct Unk_15c7ff0_Arg1 {
    u64 _0[0x3];
    u64 field_18;
    u64 field_20;
    u8 _28[0x8];
    u8 field_30;
    u8 field_31;
    u8 field_32;
};
PKMN_OFFSET_ASSERT(Unk_15c7ff0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15c7ff0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15c7ff0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15c7ff0_Arg1, field_31, 0x31);
PKMN_OFFSET_ASSERT(Unk_15c7ff0_Arg1, field_32, 0x32);
struct nn::nex::Buffer {
    u64 Unk_15c7e10(u64);
};
struct Unk_15cdfb0_Return {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15cdfb0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15cdfb0_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15cdfb0_Return, field_20, 0x20);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct nn::nex::Key : Unk_244dc08 {
    void vf0();
    Key();
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(nn::nex::Key, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::Key, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Key, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Key, field_20, 0x20);
struct Unk_27f3770_Data_28_0_10_10_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3();
};
struct Unk_27f3770_Data_28_0_10_10_18 {
    u64 _0[0xb];
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10_10_18, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10_10_18, field_60, 0x60);
struct Unk_27f3770_Data_28_0_10_10 {
    u64 _0[0x3];
    Unk_27f3770_Data_28_0_10_10_18* field_18;
    u8 _20[0x198];
    Unk_27f3770_Data_28_0_10_10_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10_10, field_1b8, 0x1b8);
struct Unk_27f3770_Data_28_0_10 {
    u64 _0[0x2];
    Unk_27f3770_Data_28_0_10_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data_28_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_28_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0, field_10, 0x10);
struct Unk_27f3770_Data {
    u64 _0[0x5];
    u8 field_28[0x78];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_15cf750_S1 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15cf750_S1, field_20, 0x20);
struct Unk_15cf750_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15cf750_S0, field_20, 0x20);
struct Unk_15d2d20_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d2d20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d2d20_Self, field_10, 0x10);
struct Unk_15d2fd0_Return {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15d2fd0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d2fd0_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15d2fd0_Return, field_20, 0x20);
struct Unk_15d5720_Self_8;
struct Unk_15d5720_Self {
    u64 _0[0x1];
    Unk_15d5720_Self_8* field_8;
    Unk_Member<Unk_15d5720_Self_8, void (u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15d5720_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d5720_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15d5720_Self, field_20, 0x20);
void Unk_15c4e00(nn::nex::Buffer*, const nn::nex::Buffer&);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
u32* Unk_6a5230(void*);
[[noreturn]] void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
inline Unk_244dc08::Unk_244dc08() {
    __atomic_store_n(&field_8, 1, __ATOMIC_RELEASE);
}

// 0x71015c6480
nn::nex::MD5Checksum::MD5Checksum() {
    field_10 = false;
    field_8 = 0;
}

// 0x71015c7ff0
Unk_244f8e8::Unk_244f8e8(void* a0) : Unk_244dc08() {
    Unk_15c7ff0_Arg1* p1_ = static_cast<Unk_15c7ff0_Arg1*>(a0);
    field_c = false;
    u64 v0 = p1_->field_20;
    field_30 = 0;
    field_20 = v0;
    field_10 = reinterpret_cast<nn::nex::Buffer*>(this)->Unk_15c7e10(v0);
    field_18 = p1_->field_18;
    field_28 = 0;
    Unk_15c4e00(reinterpret_cast<nn::nex::Buffer*>(this), *reinterpret_cast<nn::nex::Buffer*>(p1_));
    field_30 = p1_->field_30 & -5;
    field_31 = p1_->field_31;
    field_32 = p1_->field_32;
}

// 0x71015cdfb0
Unk_15cdfb0_Return Unk_15cdfb0() {
    Unk_15cdfb0_Return result;
    new (&result) Unk_23a2630;
    result.field_8 = false;
    result.field_18 = &result.field_8;
    result.field_20 = 0x10;
    Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(&result), "", static_cast<u64>(-1));
    return result;
}

// 0x71015ce120
nn::nex::Key::Key() : Unk_244dc08() {
    field_c = false;
    field_10 = 0;
    field_18 = 0;
    field_20 = 0;
}

// 0x71015cf750
bool Unk_15cf750() {
    Unk_27f3770_Data_28_0** p2;
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
            void* p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
            }
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_15cf750_S0*>(static_cast<u64*>(p1)[v0])->field_20);
        } else {
            p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
    } else {
        p2 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
    }
    Unk_27f3770_Data_28_0_10_10_18* p3 = (*p2)->field_10->field_10->field_18;
    bool v1;
    if (p3->field_60 == p3->field_58) {
        v1 = false;
    } else {
        Unk_27f3770_Data_28_0** p6;
        if (Unk_27f3838 != 0) {
            u32 v2 = *Unk_6a5230(Unk_27f3830);
            if (v2 != 0) {
                Unk_27f3770_Data_a0* p4 = Unk_27f3770.field_a0;
                void* p5 = p4->field_0;
                if (static_cast<u64>(static_cast<s64>(p4->field_8 - reinterpret_cast<u64>(p5)) >> 3) <= static_cast<u64>(v2)) {
                    Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                }
                p6 = reinterpret_cast<Unk_27f3770_Data_28_0**>(reinterpret_cast<Unk_15cf750_S1*>(static_cast<u64*>(p5)[v2])->field_20);
            } else {
                p6 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
            }
        } else {
            p6 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
        v1 = !(*p6)->field_10->field_10->field_1b8->vf3();
    }
    return v1;
}

// 0x71015d2d20
void Unk_15d2d20(void* a0) {
    Unk_15d2d20_Self* self = static_cast<Unk_15d2d20_Self*>(a0);
    if (self->field_8 - 1 == 0) {
        self->field_10 = static_cast<u64>(-1);
    }
    --self->field_8;
}

// 0x71015d2fd0
Unk_15d2fd0_Return Unk_15d2fd0() {
    Unk_15d2fd0_Return result;
    new (&result) Unk_23a2630;
    result.field_8 = false;
    result.field_18 = &result.field_8;
    result.field_20 = 0x10;
    Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(&result), "", static_cast<u64>(-1));
    return result;
}

// 0x71015d5720
void Unk_15d5720(void* a0) {
    Unk_15d5720_Self* self = static_cast<Unk_15d5720_Self*>(a0);
    Unk_15d5720_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}
