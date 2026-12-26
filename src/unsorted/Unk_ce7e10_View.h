#pragma once
// What a camera (src/unsorted/Unk_ce7e10.cpp and its like) shows its picture with.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"

// What shows its picture. Its references are added and dropped inline, on its
// handle.
struct Unk_ce7e10_Lens {
    u8 _0[0xcc];
    f32 field_cc;
    f32 field_d0;
    f32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_ce7e10_Lens, field_d0, 0xd0);

// Its part at +0x78: slots 2 and 3 bring it up to date.
class Unk_ce7e10_View_78 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

class Unk_ce7e10_View : public Unk_239a418_Base, public Unk_239a418_Interfaces {
public:
    void vf3() override;
    void vf4() final {
        Unk_239a418_Handle* handle = field_58.m_ptr;
        if (handle->field_58 == nullptr)
            handle->field_58 = handle->field_60->vf0();
        ++handle->field_54;
    }
    void vf5() final {
        Unk_239a418_Handle* handle = field_58.m_ptr;
        if (--handle->field_54 == 0) {
            handle->field_60 = nullptr;
            vf3();
        }
    }
    void Unk_Update() {
        Unk_ce7e10_View_78* part = &field_78;
        part->vf2();
        part->vf3();
    }
    void Unk_UpdateOther() {
        Unk_ce7e10_View_78* part = &field_90;
        part->vf2();
        part->vf3();
    }
    void Unk_Turn(const Unk_23c1a68_Vec& rotation) { field_110 = rotation; }
    void Unk_Move(const Unk_23c1a68_Vec& place) { field_f0 = place; }

    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
    u8 _60[0x78 - 0x60];
    Unk_ce7e10_View_78 field_78;
    u8 _80[0x90 - 0x80];
    Unk_ce7e10_View_78 field_90;
    u8 _98[0xa0 - 0x98];
    Unk_ce7e10_Lens* field_a0;
    u8 _a8[0xd0 - 0xa8];
    Unk_23c1a68_Vec field_d0;  // up
    u8 _e0[0x10];
    Unk_23c1a68_Vec field_f0;
    u8 _100[0x10];
    Unk_23c1a68_Vec field_110;
    u8 _120[0x138 - 0x120];
    u64 field_138_0 : 2;
    u64 field_138_2 : 2;
    u64 field_138_4 : 1;
    u64 field_138_5 : 59;
};
PKMN_OFFSET_ASSERT(Unk_ce7e10_View, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ce7e10_View, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ce7e10_View, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ce7e10_View, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_ce7e10_View, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ce7e10_View, field_110, 0x110);

class Unk_ce7e10_ViewRef {
public:
    template <class T>
    explicit Unk_ce7e10_ViewRef(const T& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            m_ptr->Unk_ce7e10_View::vf4();
    }
    ~Unk_ce7e10_ViewRef() {
        if (m_ptr != nullptr)
            m_ptr->Unk_ce7e10_View::vf5();
    }

    Unk_ce7e10_View* m_ptr;
};
