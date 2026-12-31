#pragma once
// The UI node Unk_24450e8 (vtable 0x71024450e8) that the battle spot's states append to their
// panes, and what they give it: a callable and a sound. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

// A name that keeps its string object's reference when assigned: what the
// node's sound is.
struct Unk_24450e8_Name {
    explicit Unk_24450e8_Name(const Unk_5cfad0_Literal& name) : field_0(name.Unk_5cfad0()) {}

    Unk_24450e8_Name& operator=(const Unk_5cfaf0_Name& other) {
        field_0.field_0 = other.field_0;
        field_0.field_8 = other.field_8;
        field_0.field_10 = other.field_10;
        Unk_2399470* string = other.field_18;
        if (string)
            static_cast<Unk_239a4f8*>(string)->vf3();
        Unk_2399470* old = field_0.field_18;
        field_0.field_18 = string;
        if (old)
            static_cast<Unk_239a4f8*>(old)->vf4();
        return *this;
    }

    Unk_5cfaf0_Name field_0;
};
static_assert(sizeof(Unk_24450e8_Name) == 0x20, "Unk_24450e8_Name");

// A kind of node (vtable 0x7102444b48): three functions more than their base's. It has no
// constructor of its own.
class Unk_2444b38 : public Unk_2444570 {
public:
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
};

// A UI node (vtable 0x71024450e8), 0x2d0 bytes: four callables (+0xb0,
// +0x130, +0x1b0, +0x230) and a sound's name (+0x2b0). Its constructor is
// 0x71014ec620.
class Unk_24450e8 : public Unk_2444b38 {
public:
    Unk_24450e8();
    ~Unk_24450e8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12() override;
    void vf15() override;
    void vf18(bool value) override;
    void vf19(bool value) override;
    void vf20(bool value) override;
    void vf22() override;
    void vf23() override;

    bool field_a0 = false;
    bool field_a1 = true;
    bool field_a2 = false;
    bool field_a3;
    bool field_a4;
    bool field_a5;
    bool field_a6;
    u64 field_a8;
    Unk_add740_Callable field_b0;
    Unk_add740_Callable field_130;
    Unk_add740_Callable field_1b0;
    Unk_add740_Callable field_230;
    Unk_24450e8_Name field_2b0;
};
static_assert(sizeof(Unk_24450e8) == 0x2d0, "Unk_24450e8");
PKMN_OFFSET_ASSERT(Unk_24450e8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_24450e8, field_2b0, 0x2b0);

// A state's +0x4c0: the root of its panes.
struct Unk_24450e8_Panes {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_2444570> field_58;
};
PKMN_OFFSET_ASSERT(Unk_24450e8_Panes, field_58, 0x58);

struct Unk_24450e8_State {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x4b0];
    Unk_24450e8_Panes* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_24450e8_State, field_4c0, 0x4c0);

// A reference as one to a base class, taken over.
template <class Base, class T>
inline Unk_239a418_Ref<Base> Unk_24450e8_ToBase(Unk_239a418_Ref<T>&& ref) {
    Unk_239a418_Ref<Base> result;
    result.m_ptr = ref.Release();
    return result;
}

// Makes a node, named by a hash, and appends it to a state's panes.
inline Unk_24450e8* Unk_24450e8_Append(void* self, u64 key) {
    Unk_24450e8_State* state = static_cast<Unk_24450e8_State*>(self);
    Unk_239a418_Ref<Unk_2444570> root = state->field_4c0->field_58;
    Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(state->field_8));
    Unk_24450e8* node = child.m_ptr;
    node->field_60 = key;
    Unk_239a418_Ref<Unk_2444570> base =
        Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
    root.m_ptr->vf26(base);
    return node;
}

// Holds `ptr`: its reference added, stored, then the old one dropped.
template <class T>
inline void Unk_24450e8_Assign(Unk_239a418_Ref<T>& ref, T* ptr) {
    if (ptr != nullptr)
        static_cast<Unk_239a458*>(ptr)->vf4();
    T* old = ref.m_ptr;
    ref.m_ptr = ptr;
    if (old != nullptr)
        static_cast<Unk_239a458*>(old)->vf5();
}

// Makes a node, named by a hash, appends it to the state's panes and keeps it.
inline void Unk_24450e8_AppendTo(void* self, Unk_239a418_Ref<Unk_24450e8>& kept, u64 key) {
    Unk_24450e8_State* state = static_cast<Unk_24450e8_State*>(self);
    Unk_239a418_Ref<Unk_2444570> root = state->field_4c0->field_58;
    Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(state->field_8));
    Unk_24450e8* node = child.m_ptr;
    node->field_60 = key;
    {
        Unk_239a418_Ref<Unk_2444570> base =
            Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
        root.m_ptr->vf26(base);
    }
    Unk_24450e8_Assign(kept, node);
}

// The same for a state that keeps the node without a reference.
inline void Unk_24450e8_AppendTo(void* self, Unk_24450e8*& kept, u64 key) {
    Unk_24450e8_State* state = static_cast<Unk_24450e8_State*>(self);
    Unk_239a418_Ref<Unk_2444570> root = state->field_4c0->field_58;
    Unk_239a418_Ref<Unk_24450e8> child(Unk_New().Create<Unk_24450e8>(state->field_8));
    Unk_24450e8* node = child.m_ptr;
    node->field_60 = key;
    {
        Unk_239a418_Ref<Unk_2444570> base =
            Unk_24450e8_ToBase<Unk_2444570>(static_cast<Unk_239a418_Ref<Unk_24450e8>&&>(child));
        root.m_ptr->vf26(base);
    }
    kept = node;
}
