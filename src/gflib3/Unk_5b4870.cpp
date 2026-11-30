// Scope: common
// What reads a value through the weak reference to one of Unk_2398848's values
// (src/gflib3/Unk_5b4370.h): the float, the bool, the trigger and its flag.
// Then Unk_2398c40's constructor and members (src/gflib3/Unk_5b4870.h).
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5b4870.h"

#include "unsorted/Unk_2771620.h"

// 0x71005b4870
f32 Unk_5b4870(const void* weak) {
    const Unk_5b9680_Weak* self = static_cast<const Unk_5b9680_Weak*>(weak);
    Unk_239a418_Ref<Unk_27715a0> object = self->Lock();
    if (object.m_ptr == nullptr)
        return 0.0f;
    return object.m_ptr->vf16(self->field_c);
}

// 0x71005b48f0
// NON_MATCHING: block layout only. The original keeps the store of the empty
// reference (no handle) apart from the destructor's and shares the `return
// false` block with a null lock, tail-duplicating the return; this merges the two
// stores. The float getter (0x71005b4870), written the same way, matches.
bool Unk_5b48f0(const void* weak) {
    const Unk_5b9680_Weak* self = static_cast<const Unk_5b9680_Weak*>(weak);
    Unk_239a418_Ref<Unk_27715a0> object = self->Lock();
    if (object.m_ptr == nullptr)
        return false;
    return object.m_ptr->vf21(self->field_c);
}

// 0x71005b4970
// NON_MATCHING: as 0x71005b48f0's.
bool Unk_5b4970(const void* weak) {
    const Unk_5b9680_Weak* self = static_cast<const Unk_5b9680_Weak*>(weak);
    Unk_239a418_Ref<Unk_27715a0> object = self->Lock();
    if (object.m_ptr == nullptr)
        return false;
    return object.m_ptr->vf26(self->field_c);
}

// 0x71005b49f0
void Unk_5b49f0(void* weak) {
    Unk_5b9680_Weak* self = static_cast<Unk_5b9680_Weak*>(weak);
    Unk_239a418_Ref<Unk_27715a0> object = self->Lock();
    if (object.m_ptr != nullptr)
        object.m_ptr->vf27(self->field_c);
}

// 0x71005b4c20
Unk_2398c40::Unk_2398c40(const Unk_5b4150_Table* table, u64 value)
    : field_58(table),
      field_60(value),
      field_88(table != nullptr ? table->GetPointer<Unk_5b4150_Table>(8) : nullptr) {
    if (field_58 != nullptr)
        field_68 = Unk_5b4150_Name(field_58->GetPointer<Unk_5b4150_String>(6)->c_str());
}

// The motion object's set-up: with what it's given and the name and value
// (0x71005b6340), then with what +0x88 holds (0x71005b63d0).
void Unk_5b6340(Unk_5b57a0* motion, void* arg, const Unk_5b4150_Name* name, u64 value);
void Unk_5b63d0(Unk_5b57a0* motion, Unk_596d40* source, void* arg);

// 0x71005b4dd0
void Unk_2398c40::Unk_5b4dd0(Unk_239a418_Allocator* allocator,
                             const Unk_5b57a0_Arg& arg,
                             void* arg2,
                             void* arg3) {
    field_1b0 = Unk_2771620_MakeUnique<Unk_5b57a0>(allocator, arg);
    Unk_5b6340(field_1b0.get(), arg2, &field_68, field_60);
    Unk_5b63d0(field_1b0.get(), &field_88, arg3);
}

// What the callable is told when the root motion changes: the root before
// and after, the name and the value (its constructor, 0x71005b5720, is out
// of line).
struct Unk_5b5720 {
    Unk_5b5720(const Unk_5b9120& before,
               const Unk_5b9120& after,
               const Unk_5b4150_Name& name,
               u64 value);

    Unk_5b9120 field_0;
    Unk_5b9120 field_8;
    Unk_5b4150_Name field_10;
    u64 field_30;
};
PKMN_SIZE_ASSERT(Unk_5b5720, 0x38);
PKMN_OFFSET_ASSERT(Unk_5b5720, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5b5720, field_30, 0x30);

// Sets the motion objects' frame, up the parents.
void Unk_5b6650(Unk_5b57a0* motion, f32 frame);

// 0x71005b4ee0
// NON_MATCHING: stack slots only. The original puts `to` below the event
// (sp, then the event at sp+8); here the event is at sp and `to` above it.
// Both handles are made by 0x71005b9120, which is probably their constructor
// (it's named as a leaf setter): temporaries made by it may give the
// original's order.
void Unk_2398c40::Unk_5b4ee0(f32 frame, Unk_5b4ee0_Callable& callable) {
    Unk_5b57a0* before = Unk_5b64a0(field_1b0.get());
    Unk_5b6650(field_1b0.get(), frame);
    Unk_5b57a0* after = Unk_5b64a0(field_1b0.get());
    if (before != after && callable) {
        Unk_5b9120 from;
        Unk_5b9120_setField0(&from, reinterpret_cast<u64>(before));
        Unk_5b9120 to;
        Unk_5b9120_setField0(&to, reinterpret_cast<u64>(after));
        Unk_5b5720 event(from, to, field_68, field_60);
        callable(&event);
    }
}

// The pose's (src/unsorted/leaf/Unk_596d30.cpp: 0x710059d690) and whether the
// node has anything (src/gflib3/Unk_5abb20.cpp).
void Unk_59d5a0(void* pose, void* arg);
void Unk_59d690_call(void* pose, void* node, f32 weight);
void Unk_59d7a0(void* pose);
void Unk_59d880(void* pose, Unk_596d40* source);
bool Unk_5ac280(Unk_5ac520* node);

// 0x71005b4fb0
void Unk_2398c40::Unk_5b4fb0(void* pose, void* arg) {
    Unk_5ac520* node = Unk_5b6540(field_1b0.get());
    if (!Unk_5ac280(node))
        return;
    Unk_59d5a0(pose, arg);
    Unk_59d690_call(pose, node, 1.0f);
    Unk_59d7a0(pose);
    Unk_59d880(pose, &field_88);
}
