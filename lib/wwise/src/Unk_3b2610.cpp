// Scope: common
//
// The values that a node keeps for each of its states (Unk_237c170.h's
// Unk_NodeB, slot 16): a state group is taken away, with what its states own,
// and what follows from the current states is worked out again. Placeholder
// names.
#include "Unk_237c170.h"
#include "Unk_KeyArray.h"

struct Unk_2380c68;

// A state's values.
struct Unk_3b2610_Values {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();

    u8 _8[0x10];
    Unk_PropBundle<f32, u16> field_18;
};
PKMN_OFFSET_ASSERT(Unk_3b2610_Values, field_18, 0x18);

// A state group of a node.
struct Unk_2383758 {
    virtual void vf0();

    Unk_2383758();
    ~Unk_2383758() {
        field_28.Term();
        field_20.Term();
    }

    u64 field_8;
    Unk_2383758* field_10;
    Unk_NodeB* field_18;
    Unk_PropBundle<Unk_PropValue16, u16> field_20;  // what the current state gives
    Unk_KeyArray<u32, Unk_3b2610_Values*> field_28;  // the values by state
    u32 field_38;
    u32 field_3c;  // the current state
    bool field_40;
};
PKMN_OFFSET_ASSERT(Unk_2383758, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2383758, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2383758, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_2383758, 0x48);

void Unk_3b1c90_set(Unk_3b2610_Values* self);
u32 Unk_3b4740(void* a0, u32 a1, void* a2);
void Unk_3b1f90(Unk_2380c68* a0);
struct Unk_3bd6b0;
void Unk_3be290(void* self, Unk_3bd6b0* change, u64 prop, f32 a6, u32 a3, u32 a4, u32 a5);
void Unk_3be1a0(u64 a0, void* a1, void* a2);
extern void* Unk_24bbbe8;
extern void* Unk_24bbbd0;

// Takes the values of all states away.
static inline void Unk_3b2610_RemoveValues(Unk_2383758* group) {
    while (!group->field_28.IsEmpty()) {
        auto it = group->field_28.Begin();
        if (it != group->field_28.End()) {
            u32 key = it.item->key;
            Unk_3b1c90_set(it.item->item);
            it.item->item->vf3();
            auto found = group->field_28.FindEx(key);
            if (found != group->field_28.End())
                group->field_28.Erase(found);
        }
    }
}

// A parameter that the node's states change.
struct Unk_362a20_Value {
    u16 field_0;  // the parameter
    u8 field_2;
};
PKMN_SIZE_ASSERT(Unk_362a20_Value, 4);

// 0x71003b1f90
void Unk_3b1f90(Unk_2380c68* a0) {
    Unk_NodeB* self = reinterpret_cast<Unk_NodeB*>(a0);
    Unk_2383758** groups = reinterpret_cast<Unk_2383758**>(self->b_vf16());
    if (groups == nullptr)
        return;
    for (Unk_2383758* group = *groups; group != nullptr; group = group->field_10) {
        Unk_3b2610_Values** values = group->field_28.Exists(group->field_3c);
        if (values != nullptr && *values != nullptr) {
            for (auto it = (*values)->field_18.Begin(), end = (*values)->field_18.End(); it != end; ++it) {
                f32 value = *it.value;
                u16 id = *it.id;
                Unk_PropValue16* found = group->field_20.FindProp(id);
                if (found != nullptr) {
                    if (found->field_8 != nullptr)
                        Unk_3be290(Unk_24bbbe8, static_cast<Unk_3bd6b0*>(found->field_8), id, value, 0, 4, 0);
                    else
                        found->field_0 = value;
                } else {
                    Unk_PropValue16* added = group->field_20.AddProp(id);
                    if (added != nullptr) {
                        added->field_0 = value;
                        added->field_8 = nullptr;
                    }
                }
            }
        } else {
            if (group->field_20.field_0 != nullptr) {
                for (auto it = group->field_20.Begin(), end = group->field_20.End(); it != end; ++it) {
                    if (it.value->field_8 != nullptr) {
                        Unk_3be1a0(reinterpret_cast<u64>(Unk_24bbbe8), it.value->field_8, group);
                        it.value->field_8 = nullptr;
                        group->field_18->b_vf3();
                    }
                }
            }
            auto* parameters = reinterpret_cast<Unk_GrowArray<Unk_362a20_Value>*>(self->b_vf7());
            if (parameters != nullptr) {
                for (auto it = parameters->Begin(); it != parameters->End(); ++it) {
                    Unk_PropValue16 none;
                    none.field_0 = (*it).field_2 == 3 ? 1.0f : 0.0f;
                    none.field_8 = nullptr;
                    group->field_20.SetProp((*it).field_0, none);
                }
            }
        }
    }
    self->b_vf8();
}

// NON_MATCHING: the original tests the array's length again at the start of
// the loop's body.
// 0x71003b2610
void Unk_NodeB::b_vf11(u32 a1, bool a2) {
    Unk_2383758** groups = reinterpret_cast<Unk_2383758**>(b_vf16());
    if (groups == nullptr)
        return;
    Unk_2383758* prev = nullptr;
    Unk_2383758* group = *groups;
    while (group != nullptr) {
        Unk_2383758* next = group->field_10;
        if (group->field_38 == a1) {
            if (*groups == group)
                *groups = next;
            else
                prev->field_10 = next;
            Unk_3b4740(Unk_24bbbd0, a1, group);
            Unk_3b2610_RemoveValues(group);
            Unk_Delete(group);
            if (a2)
                Unk_3b1f90(reinterpret_cast<Unk_2380c68*>(this));
            return;
        }
        prev = group;
        group = next;
    }
}

// NON_MATCHING: as in 0x71003b2610, and the first group is taken off the list
// with a test for the last one.
// 0x71003b2860
void Unk_3b2860(Unk_2380c68* a0, bool a1) {
    Unk_NodeB* self = reinterpret_cast<Unk_NodeB*>(a0);
    Unk_2383758** groups = reinterpret_cast<Unk_2383758**>(self->b_vf16());
    if (groups == nullptr || *groups == nullptr)
        return;
    while (Unk_2383758* group = *groups) {
        *groups = group->field_10;
        Unk_3b4740(Unk_24bbbd0, group->field_38, group);
        Unk_3b2610_RemoveValues(group);
        Unk_Delete(group);
    }
    if (a1)
        Unk_3b1f90(a0);
}
