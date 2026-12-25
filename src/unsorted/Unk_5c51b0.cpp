// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <string.h>

#include <types.h>

#include "unsorted/Unk_c6e010_Callable.h"

struct Unk_5a0610_Object;
struct Unk_5a0790;
struct Unk_5a07b0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5c51b0_Table;
struct Unk_5c51b0_Table_4;
struct Unk_5c51b0_Table_4 : flatbuffers::Table {
    u32 field_4() const { return GetField<u32>(4, 0); }
    u32 field_6() const { return GetField<u32>(6, 0); }
    u32 field_8() const { return GetField<u32>(8, 0); }
};
struct Unk_5c51b0_Table : flatbuffers::Table {
    const Unk_5c51b0_Table_4* field_4() const { return GetPointer<const Unk_5c51b0_Table_4*>(4); }
};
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
struct Unk_5c51b0_Self_18;
struct Unk_5c51b0_Self {
    void* field_0;
    u8 _8[0x10];
    Unk_5c51b0_Self_18* field_18;
    Unk_c6e010_Callable field_20;
    Unk_c6e010_Callable field_a0;
    u8 field_120[0x20];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5c51b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5c51b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5c51b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5c51b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_5c51b0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5c51b0_Self, field_140, 0x140);
struct Unk_5c51b0_Arg1 {
    u64 _0[0x1];
    Unk_5c51b0_Self_18* field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_OFFSET_ASSERT(Unk_5c51b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5c51b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5c51b0_Arg1, field_90, 0x90);
struct Unk_5c51b0_Self_18_190;
struct Unk_5c51b0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    Unk_5c51b0_Self_18_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_5c51b0_Self_18, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5c51b0_Self_18, field_190, 0x190);
void Unk_5a0630(Unk_5a0610_Object*);
void Unk_5a0790_setField0(Unk_5a0790*, u32);
void Unk_5a07b0_setField4(Unk_5a07b0*, u32);
void Unk_5a07d0(Unk_5a0610_Object*, f32);
void Unk_5c54c0(void*, void*, u64);

// 0x71005c51b0
void Unk_5c51b0(void* a0, void* a1) {
    Unk_5c51b0_Self* self = static_cast<Unk_5c51b0_Self*>(a0);
    Unk_5c51b0_Arg1* p1_ = static_cast<Unk_5c51b0_Arg1*>(a1);
    Unk_Share(self->field_18, p1_->field_8);
    self->field_20 = p1_->field_10;
    self->field_a0 = p1_->field_90;
    Unk_5c51b0_Self_18* p4 = self->field_18;
    if (p4 != nullptr) {
        const Unk_5c51b0_Table* p5 = flatbuffers::GetRoot<Unk_5c51b0_Table>(p4->field_190);
        Unk_5a0630(reinterpret_cast<Unk_5a0610_Object*>(self->field_120));
        if (p5 != nullptr) {
            const Unk_5c51b0_Table_4* p6 = p5->field_4();
            Unk_5a0790_setField0(reinterpret_cast<Unk_5a0790*>(self->field_120),
                                 p6->field_4() != 0);
            Unk_5a07b0_setField4(reinterpret_cast<Unk_5a07b0*>(self->field_120), p6->field_8());
            Unk_5a07d0(reinterpret_cast<Unk_5a0610_Object*>(self->field_120),
                       static_cast<f32>(p6->field_6() - 1));
        }
    } else {
        Unk_5a0630(reinterpret_cast<Unk_5a0610_Object*>(self->field_120));
    }
    Unk_5c54c0(self->field_140, self->field_0, 0);
}
