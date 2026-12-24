// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_1001080_Self_380;
struct Unk_1001080_Self {
    u64 _0[0x6c];
    u8 field_360;
    u8 _361[0x7];
    u64 field_368;
    u64 field_370;
    u64 field_378;
    Unk_1001080_Self_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_1001080_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_1001080_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1001080_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1001080_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_1001080_Self, field_380, 0x380);
struct Unk_1001080_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1001080_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1001080_Self_380* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1001080_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1001080_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1001080_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1001080_Arg1, field_18, 0x18);
struct Unk_1001080_Self_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1001080_Self_380, field_48, 0x48);

// 0x7101001080
void Unk_1001080(void* a0, void* a1) {
    Unk_1001080_Self* self = static_cast<Unk_1001080_Self*>(a0);
    Unk_1001080_Arg1* p1_ = static_cast<Unk_1001080_Arg1*>(a1);
    if (self->field_360 != 0) {
        self->field_368 = p1_->field_0;
        self->field_370 = p1_->field_8;
        self->field_378 = p1_->field_10;
        Unk_Share(self->field_380, p1_->field_18);
        return;
    }
    for (u32 i = 0; i < 3; ++i) {
        (&self->field_368)[i] = (&p1_->field_0)[i];
    }
    Unk_1001080_Self_380* p2 = p1_->field_18;
    self->field_380 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1001080_Self_380_48*>(&p2->field_48)->vf2();
    }
    self->field_360 = 1;
}
