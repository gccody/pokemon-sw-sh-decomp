// Scope: common
//
// A view on Unk_23f4660 (game/live_tournament, Unk_f498d0.h) handing pairs
// of keys on, and a walk over a tree of objects.
#include "contents/comp_organize/source/state/Unk_f498d0.h"

// 0x7100f498d0: hands `first` to what Unk_e7eb10 finds and `second` to the
// parts (src/unsorted/Unk_f4a0f0.cpp has the same function, 0x7100f4a370).
void Unk_f498d0(void* self, u64 first, u64 second) {
    Unk_f498d0_Self* view = static_cast<Unk_f498d0_Self*>(self);
    Unk_239a418_Ref2<Unk_f498d0_Parts> parts(view->field_100.field_1b0);
    Unk_239a418_Ref<Unk_239a418> target = Unk_e7eb10(view->field_60->field_b0, 0).m_ptr->field_60;
    {
        Unk_239a418_Ref2<Unk_239a418> object(parts.m_ptr->field_2e8);
        Unk_67d450(target.m_ptr, &first, object.m_ptr);
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(parts.m_ptr), reinterpret_cast<u64>(&second),
                10);
}

// 0x7100f49a60
void Unk_f49a60(void* self, bool value) {
    if (value)
        Unk_f498d0(self, 0x307b9e87c62f2fb7, 0xcc0cfcb797e44c58);
    else
        Unk_f498d0(self, 0x307f1f87c63240c1, 0xcc0cfcb797e44c58);
    Unk_f498d0(self, 0x307b9f87c62f316a, 0x5f635651ac509cb1);
}

// 0x7100f49b60
void Unk_f49b60(void* self, bool value) {
    if (value)
        Unk_f498d0(self, 0x307b9987c62f2738, 0xcc0cfcb797e44c58);
    else
        Unk_f498d0(self, 0x307ba087c62f331d, 0xcc0cfcb797e44c58);
    Unk_f498d0(self, 0x307b9a87c62f28eb, 0x5f635651ac509cb1);
}

// The kind of object Unk_f49d90 looks for: one on gflib3's object directly
// (its getter's out-of-line copy is 0x7100e86260).
// What it picks: one with +0x81 set.
class Unk_f49d90_Kind : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    u8 _60[0x81 - 0x60];
    bool field_81;
};
PKMN_OFFSET_ASSERT(Unk_f49d90_Kind, field_81, 0x81);

// A tree of objects, as Unk_f49d90 walks it: the next one (+0x70) and the
// first child (+0x78).
class Unk_f49d90_Node : public Unk_239a418 {
public:
    u8 _60[0x70 - 0x60];
    Unk_239a418_Ref<Unk_f49d90_Node> field_70;
    Unk_239a418_Ref<Unk_f49d90_Node> field_78;
};
PKMN_OFFSET_ASSERT(Unk_f49d90_Node, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f49d90_Node, field_78, 0x78);

// Where Unk_f49d90 puts what it finds.
struct Unk_f49d90_Found {
    Unk_f49d90_Kind** field_0;
};

// The object as a T, if its type is T's or one derived from it.
template <class T>
static inline T* Unk_f49d90_Cast(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<T*>(&object);
    return nullptr;
}

// 0x7100f49d90: the first pickable object of the kind in the tree under
// `node` (and, with `siblings`, under the ones after it).
void Unk_f49d90(Unk_f49d90_Node* node, Unk_f49d90_Found* found, bool siblings) {
    if (Unk_f49d90_Kind* object = Unk_f49d90_Cast<Unk_f49d90_Kind>(*node)) {
        if (object->field_81 && *found->field_0 == nullptr)
            *found->field_0 = object;
    }
    if (Unk_239a418_Ref2<Unk_f49d90_Node>(node->field_78).Get() != nullptr)
        Unk_f49d90(Unk_239a418_Ref2<Unk_f49d90_Node>(node->field_78).Get(), found, true);
    if (siblings && Unk_239a418_Ref2<Unk_f49d90_Node>(node->field_70).Get() != nullptr)
        Unk_f49d90(Unk_239a418_Ref2<Unk_f49d90_Node>(node->field_70).Get(), found, true);
}
