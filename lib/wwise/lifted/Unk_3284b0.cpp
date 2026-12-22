// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_32b140_Self {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_32b140_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_32b140_Self, field_8, 0x8);
struct Unk_32b770_Result;
struct Unk_32b770_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_32b770_Result* vf2(u32);
};
struct Unk_32b770_Result {
    u8 _0[0x8];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_32b770_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32b770_Result, field_10, 0x10);
struct Unk_32b770_Self {
    u8 _0[0x8];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_32b770_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32b770_Self, field_10, 0x10);
struct Unk_237e708 {
    virtual ~Unk_237e708();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_237e708() {}
};
extern "C" void* memset(void*, int, unsigned long);

// 0x71003284b0
u32 Unk_3284b0(void* a0, void* a1) {
    f32* self = static_cast<f32*>(a0);
    f32* p1_ = static_cast<f32*>(a1);
    f32 v0 = *self - *p1_;
    return v0 >= 0.0f ? v0 > 0.0f : static_cast<u32>(-1);
}

// 0x710032b140
void Unk_32b140(void* a0) {
    Unk_32b140_Self* self = static_cast<Unk_32b140_Self*>(a0);
    void* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    memset(p0, 0, static_cast<u64>(self->field_0 << 2));
}

// 0x710032b770
void Unk_32b770(void* a0, void* a1) {
    Unk_32b770_Self* self = static_cast<Unk_32b770_Self*>(a0);
    Unk_32b770_Arg1* p1_ = static_cast<Unk_32b770_Arg1*>(a1);
    Unk_32b770_Result* r0 = p1_->vf2(0x18);
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_237e708;
    r0->field_10 = self->field_10;
    r0->field_8 = self->field_8;
}
