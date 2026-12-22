// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_15c7be0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15c7be0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15c7be0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15c7be0_Arg1, field_28, 0x28);
struct Unk_15d3150_Arg1;
struct Unk_244fdd0_Base {
    virtual void vf0();
    virtual void vf1();
    Unk_244fdd0_Base(void*);
    Unk_15d3150_Arg1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_244fdd0_Base, field_8, 0x8);
struct Unk_244fdd0 : Unk_244fdd0_Base {
    void vf0();
    Unk_244fdd0(void*, u64);
    u64 field_10;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_244fdd0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244fdd0, field_18, 0x18);
struct Unk_15d3150_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12(u32);
    virtual bool vf13();
    u8 _8[0x30];
    u32 field_38;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_15d3150_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15d3150_Arg1, field_3c, 0x3c);
void Unk_15c77d0(void*, void*, u64);
inline Unk_244fdd0_Base::Unk_244fdd0_Base(void* a0) {
    Unk_15d3150_Arg1* p1_ = static_cast<Unk_15d3150_Arg1*>(a0);
    field_8 = p1_;
}

// 0x71015c7be0
void* Unk_15c7be0(void* a0, void* a1) {
    Unk_15c7be0_Arg1* p1_ = static_cast<Unk_15c7be0_Arg1*>(a1);
    u32 l0;
    l0 = static_cast<u32>(p1_->field_18);
    Unk_15c77d0(a0, &l0, 0x20);
    u64 v0 = p1_->field_18;
    if (v0 != 0) {
        Unk_15c77d0(a0, static_cast<u8*>(reinterpret_cast<void*>(p1_->field_10)) + p1_->field_28, v0 << 3);
        return a0;
    }
    return a0;
}

// 0x71015d3150
Unk_244fdd0::Unk_244fdd0(void* a0, u64 a1) : Unk_244fdd0_Base(a0) {
    Unk_15d3150_Arg1* p1_ = static_cast<Unk_15d3150_Arg1*>(a0);
    field_10 = a1;
    bool v1;
    if (p1_->vf13()) {
        u32 v0 = p1_->field_38;
        if (v0 == 4 && p1_->vf12(8)) {
            p1_->vf5(8);
            p1_->field_38 = 8;
        }
        ++p1_->field_3c;
        v1 = true;
    } else {
        v1 = false;
    }
    field_18 = v1;
}
