// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include "unsorted/registry/Unk_236d228.h"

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
struct Unk_f59c20_Self_30;
struct Unk_f59c20_Self_50;
struct Unk_23feb78 : Unk_236d228 {
    u32 vf0();
    Unk_23feb78(u64, void*);
    u8 field_8[0x20];
    u64 field_28;
    Unk_f59c20_Self_30* field_30;
    u64 field_38;
    const char* field_40;
    u64 field_48;
    Unk_f59c20_Self_50* field_50;
    u32 field_58;
    u8 _5c[0x4];
    u64 field_60;
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23feb78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23feb78, field_68, 0x68);
struct Unk_f59c20_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f59c20_Arg2 {
    Unk_f59c20_Self_30* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_f59c20_Self_50* field_20;
    u32 field_28;
    u8 _2c[0x4];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_f59c20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f59c20_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f59c20_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f59c20_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f59c20_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f59c20_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f59c20_Arg2, field_30, 0x30);
struct Unk_f59c20_Self_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f59c20_Self_50, field_48, 0x48);
struct Unk_f59c20_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f59c20_Self_30, field_48, 0x48);
extern Unk_23feb78* Unk_27e1500;

// 0x7100f59c20
Unk_23feb78::Unk_23feb78(u64 a0, void* a1) : Unk_236d228() {
    Unk_f59c20_Arg2* p2_ = static_cast<Unk_f59c20_Arg2*>(a1);
    memset(field_8, 0, 0x20);
    Unk_27e1500 = this;
    field_58 = 0;
    field_28 = a0;
    field_30 = nullptr;
    field_48 = 0;
    field_50 = nullptr;
    field_40 = "";
    field_38 = 0xcbf29ce484222645;
    field_38 = p2_->field_8;
    field_40 = p2_->field_10;
    field_48 = p2_->field_18;
    Unk_f59c20_Self_50* p0 = Unk_Copied(p2_->field_20);
    Unk_f59c20_Self_50* p1 = field_50;
    field_50 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f59c20_Self_50_48*>(&p1->field_48)->vf3();
    }
    field_58 = p2_->field_28;
    if (p2_->field_18 != 0) {
        Unk_Share(field_30, p2_->field_0);
    } else {
        field_30 = p2_->field_0;
    }
    u64 v0 = p2_->field_30;
    memset(field_68, 0, 0x34);
    field_60 = v0;
}
