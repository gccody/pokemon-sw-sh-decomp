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
struct Unk_15ce460_Self {
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    void* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15ce460_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15ce460_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15ce460_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15ce460_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15ce460_Self, field_20, 0x20);
struct Unk_15ce460_S0 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_15ce460_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15ce460_S0, field_1, 0x1);
struct Unk_15ce460_Arg1 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_15ce460_Arg1, field_18, 0x18);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244fb08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244fb08() {}
};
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
u64 Unk_15bca70(const nn::nex::String*);
void Unk_15aa220(void*, u64);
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

// 0x71015ce460
void Unk_15ce460(void* a0, void* a1) {
    Unk_15ce460_Self* self = static_cast<Unk_15ce460_Self*>(a0);
    Unk_15ce460_Arg1* p1_ = static_cast<Unk_15ce460_Arg1*>(a1);
    new (self) Unk_244dc08;
    __atomic_store_n(&self->field_8, 1, __ATOMIC_RELEASE);
    new (self) Unk_244fb08;
    self->field_c = false;
    self->field_10 = nullptr;
    self->field_18 = 0;
    self->field_20 = 0;
    u64 r0 = Unk_15bca70(reinterpret_cast<const nn::nex::String*>(p1_));
    u64 v0 = self->field_18;
    void* p0 = self->field_10;
    u64 v1 = r0 >> 1;
    u64 v2 = v0 - reinterpret_cast<u64>(p0);
    u64 v3 = v1 - v2;
    u64 v4;
    if (v1 > v2) {
        Unk_15aa220(&self->field_10, v3);
        v4 = 0;
    } else {
        if (v1 < v2) {
            self->field_18 = reinterpret_cast<u64>(static_cast<u8*>(p0) + v1);
        }
        if (v1 == 0) {
            return;
        }
        v4 = 0;
    }
    do {
        Unk_15ce460_S0* p1 = &static_cast<Unk_15ce460_S0*>(p1_->field_18)[v4];
        u8 v5 = p1->field_0;
        u8 v6 = p1->field_1;
        s32 v7 = (static_cast<u32>(v5 - 0x30) < 0xa ? 0 : 9) + v5 << 4;
        static_cast<u8*>(*&self->field_10)[v4] = (static_cast<u32>(v6 - 0x30) < 0xa ? -48 : -87) + v6 | v7;
        v4 = v4 + 1;
    } while (v1 != v4);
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
