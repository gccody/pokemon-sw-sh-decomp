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
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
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
struct Unk_9be010_Self_10;
struct Unk_9be010_Self_30;
struct Unk_9be010_Arg1 {
    u64 field_0;
    u64 field_8;
    Unk_9be010_Self_10* field_10;
    u64 field_18;
    const char* field_20;
    u64 field_28;
    Unk_9be010_Self_30* field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_9be010_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9be010_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9be010_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9be010_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9be010_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9be010_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9be010_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9be010_Arg1, field_38, 0x38);
struct Unk_9be010_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9be010_Self {
    u64 field_0;
    u64 field_8;
    Unk_9be010_Self_10* field_10;
    u64 field_18;
    const char* field_20;
    u64 field_28;
    Unk_9be010_Self_30* field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_9be010_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9be010_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9be010_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9be010_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9be010_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9be010_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9be010_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9be010_Self, field_38, 0x38);
struct Unk_9be010_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9be010_Self_30, field_48, 0x48);
struct Unk_9be010_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9be010_Self_10, field_48, 0x48);

// 0x71009be010
void Unk_9be010(void* a0, void* a1) {
    Unk_9be010_Self* self = static_cast<Unk_9be010_Self*>(a0);
    Unk_9be010_Arg1* p1_ = static_cast<Unk_9be010_Arg1*>(a1);
    u64 v0 = self->field_0;
    u64 v1 = self->field_8;
    p1_->field_38 = 0;
    p1_->field_0 = v0;
    p1_->field_8 = v1;
    p1_->field_10 = nullptr;
    p1_->field_18 = 0xcbf29ce484222645;
    p1_->field_20 = "";
    p1_->field_28 = 0;
    p1_->field_30 = nullptr;
    p1_->field_18 = self->field_18;
    p1_->field_20 = self->field_20;
    p1_->field_28 = self->field_28;
    Unk_9be010_Self_30* p0 = Unk_Copied(self->field_30);
    Unk_9be010_Self_30* p1 = p1_->field_30;
    p1_->field_30 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_9be010_Self_30_48*>(&p1->field_48)->vf3();
    }
    p1_->field_38 = self->field_38;
    if (self->field_28 != 0) {
        Unk_Share(p1_->field_10, self->field_10);
        return;
    }
    p1_->field_10 = self->field_10;
}
