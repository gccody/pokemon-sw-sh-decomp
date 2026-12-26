#pragma once
// An object whose members (0x7100ee72b0 to 0x7100ee7c60) work through what it
// holds at +0x58: references to gflib3 objects, handed out as references
// (none when it holds nothing). Placeholder names: rename once the classes
// are known.
#include <arm_neon.h>

#include "gflib3/Unk_239a418.h"

class Unk_239bd80;

// The objects of the pair at +0x160 (Unk_239bd80's shape, 0x148 bytes, then a
// pointer): slot 14 takes a flag and a bit.
class Unk_ee72b0_Object : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(bool flag, u32 bit);

    u8 field_60[0x18];
    u32 field_78;
    u8 field_7c[0xcc];
    void* field_148;
};
static_assert(sizeof(Unk_ee72b0_Object) == 0x150, "Unk_ee72b0_Object");
PKMN_OFFSET_ASSERT(Unk_ee72b0_Object, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee72b0_Object, field_148, 0x148);

// What the object at +0x190 holds at +0x1a8.
struct Unk_ee72b0_1a8 {
    u8 field_0[0xe0];
    float32x4_t field_e0;
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_ee72b0_1a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ee72b0_1a8, field_f0, 0xf0);

// The object at +0x190: its references are added and dropped inline (its
// class's slots are known), on its handle.
class Unk_ee72b0_190 : public Unk_239a418 {
public:
    u8 field_60[0x148];
    Unk_ee72b0_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_ee72b0_190, field_1a8, 0x1a8);

// A reference to it.
class Unk_ee72b0_190_Ref {
public:
    Unk_ee72b0_190_Ref() : m_ptr(nullptr) {}
    Unk_ee72b0_190_Ref(const Unk_ee72b0_190_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr) {
            Unk_239a418_Handle* handle = m_ptr->m_handle.m_ptr;
            if (handle->field_58 == nullptr)
                handle->field_58 = handle->field_60->vf0();
            ++handle->field_54;
        }
    }
    ~Unk_ee72b0_190_Ref() {
        Unk_ee72b0_190* object = m_ptr;
        if (object != nullptr) {
            Unk_239a418_Handle* handle = object->m_handle.m_ptr;
            if (--handle->field_54 == 0) {
                handle->field_60 = nullptr;
                object->vf3();
            }
            m_ptr = nullptr;
        }
    }

    Unk_ee72b0_190* m_ptr;
};

// What the object holds at +0x58.
struct Unk_ee72b0_Impl {
    u8 field_0[0x10];
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    Unk_239a418_Ref<Unk_239a418> field_28;
    u8 field_30[0x110];
    Unk_239a418_Ref<Unk_239a418> field_140;
    Unk_239a418_Ref<Unk_239a418> field_148;
    u64 field_150;
    u64 field_158;
    Unk_239a418_Ref<Unk_ee72b0_Object> field_160[2];
    u64 field_170;
    Unk_239a418_Ref<Unk_239a418> field_178;
    Unk_239a418_Ref<Unk_239a418> field_180;
    Unk_239a418_Ref<Unk_239a418> field_188;
    Unk_ee72b0_190_Ref field_190;
    u8 field_198;
};
PKMN_OFFSET_ASSERT(Unk_ee72b0_Impl, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ee72b0_Impl, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ee72b0_Impl, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_ee72b0_Impl, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_ee72b0_Impl, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_ee72b0_Impl, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_ee72b0_Impl, field_198, 0x198);

// The object.
struct Unk_ee72b0_Owner {
    u8 field_0[0x58];
    Unk_ee72b0_Impl* field_58;
};
PKMN_OFFSET_ASSERT(Unk_ee72b0_Owner, field_58, 0x58);
