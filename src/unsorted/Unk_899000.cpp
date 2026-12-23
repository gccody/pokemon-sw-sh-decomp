// Scope: common
#include <types.h>
struct Unk_239a418_Allocator;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_899000_Arg1_8;
struct Unk_899000_Arg1_10;
struct Unk_899000_Arg1 {
    void* field_0;
    Unk_899000_Arg1_8* field_8;
    Unk_899000_Arg1_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_899000_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_899000_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_899000_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_899000_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_899000_Arg1, field_20, 0x20);
struct Unk_899000_Arg1_8 {
    virtual void vf0();
};
struct Unk_899000_Arg1_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_899000_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_899000_Self {
    Unk_899000_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_899000_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_899000_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_899000_Self, field_10, 0x10);

// 0x7100899000
void Unk_899000(void* a0, void* a1) {
    Unk_899000_Self* self = static_cast<Unk_899000_Self*>(a0);
    Unk_899000_Arg1* p1_ = static_cast<Unk_899000_Arg1*>(a1);
    {
        Unk_65da00_Scope l0(static_cast<Unk_239a418_Allocator*>(p1_->field_0), false, true);
        Unk_899000_Arg1_8* p0 = Unk_Get(p1_->field_8);
        p1_->field_8 = nullptr;
        if (p0 != nullptr) {
            p0->vf0();
            p1_->field_10->vf3(p0, p1_->field_18, p1_->field_20);
        }
    }
    Unk_899000_Arg1_8* p1 = Unk_Get(p1_->field_8);
    p1_->field_8 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        p1_->field_10->vf3(p1, p1_->field_18, p1_->field_20);
    }
    u64 v0 = self->field_8;
    self->field_0->vf3(p1_, v0, self->field_10);
}
