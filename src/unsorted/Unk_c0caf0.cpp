// Scope: common
// Unk_23d8db0's vf10 (the class: src/unsorted/Unk_c0caf0.h): it hands
// gflib3's system (Unk_b4c060_call's) a request made of the command's entry
// in the object its handle (+0x90) locks to, its item's handle and two values
// of that object. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_c0caf0.h"

struct Unk_b4c060;

// gflib3's system (Unk_b4c060_call's result): the leaves (src/unsorted/leaf)
// pass on its +0x58.
class Unk_b33500 : public Unk_239a418 {};

struct Unk_c0caf0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c0caf0_Global, field_78, 0x78);

extern Unk_c0caf0_Global* Unk_24ba5a8;

// Out of line: its x8 is the result of Unk_b56610, which it tail-calls.
Unk_239a418_Ref<Unk_b33500> Unk_b4c060_call(const Unk_b4c060* self);
// What the system keeps for an id (0x7100b364c0, through its +0x58).
const u64* Unk_b334c0(const Unk_b33500* self, s32 id);
// The id of a value (a table's).
s32 Unk_c19590(s32 value);

// What Unk_23d9690 (src/unsorted/Unk_c00060.h) keeps at +0x3e8, 0x24 bytes
// apart, and its header leaves unnamed: one per index.
struct Unk_c0caf0_Slot {
    u32 field_0;
    u16 field_4;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
};
static_assert(sizeof(Unk_c0caf0_Slot) == 0x24, "Unk_c0caf0_Slot");
PKMN_OFFSET_ASSERT(Unk_c0caf0_Slot, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c0caf0_Slot, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c0caf0_Slot, field_1c, 0x1c);

// What the request keeps of a slot: all but its last two values, copied one
// by one.
struct Unk_c0caf0_Entry {
    explicit Unk_c0caf0_Entry(const Unk_c0caf0_Slot& slot)
        : field_0(slot.field_0),
          field_4(slot.field_4),
          field_8(slot.field_8),
          field_c(slot.field_c),
          field_d(slot.field_d),
          field_10(slot.field_10),
          field_14(slot.field_14),
          field_18(slot.field_18) {}

    u32 field_0;
    u16 field_4;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
static_assert(sizeof(Unk_c0caf0_Entry) == 0x1c, "Unk_c0caf0_Entry");
PKMN_OFFSET_ASSERT(Unk_c0caf0_Entry, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c0caf0_Entry, field_10, 0x10);

inline u64 Unk_23d9690_Field70(const Unk_23d9690* object) {
    return *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(object) + 0x70);
}
inline u64 Unk_23d9690_Field78(const Unk_23d9690* object) {
    return *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(object) + 0x78);
}
inline const Unk_c0caf0_Slot& Unk_23d9690_Slot(const Unk_23d9690* object, s32 index) {
    return reinterpret_cast<const Unk_c0caf0_Slot*>(reinterpret_cast<const u8*>(object) +
                                                    0x3e8)[index];
}

// What the system is asked with.
struct Unk_b33500_Arg {
    Unk_b33500_Arg(Unk_239a418_Allocator* allocator,
                   const Unk_c0caf0_Entry& entry,
                   u64 value_30,
                   u32 value_38,
                   Unk_239a418_Ref<Unk_239a418> ref,
                   u64 value_48,
                   u64 value_50)
        : field_0(0),
          field_8(allocator),
          field_10(entry),
          field_30(value_30),
          field_38(value_38),
          field_40(ref),
          field_48(value_48),
          field_50(value_50),
          field_58(0),
          field_5c(false) {}

    u32 field_0;
    Unk_239a418_Allocator* field_8;
    Unk_c0caf0_Entry field_10;
    u64 field_30;
    u32 field_38;
    Unk_239a418_Ref<Unk_239a418> field_40;
    u64 field_48;
    u64 field_50;
    u32 field_58;
    bool field_5c;
};
static_assert(sizeof(Unk_b33500_Arg) == 0x60, "Unk_b33500_Arg");
PKMN_OFFSET_ASSERT(Unk_b33500_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b33500_Arg, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b33500_Arg, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b33500_Arg, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b33500_Arg, field_5c, 0x5c);

// What the system makes of it (its x8: the leaf tail-calls 0x7100b37230).
// The leaf's name gives the request as a void*; it is taken by reference
// here: the original makes it as a temporary of the call's full expression
// (destroyed before the handle's references below).
Unk_239a418_Ref<Unk_239a418> Unk_b33500_call(const Unk_b33500* self, u32 kind, void* arg);

inline Unk_239a418_Ref<Unk_239a418> Unk_b33500_Ask(const Unk_b33500* self,
                                                   u32 kind,
                                                   const Unk_b33500_Arg& arg) {
    return Unk_b33500_call(self, kind, const_cast<Unk_b33500_Arg*>(&arg));
}

// A handle's reference, kept as an object's: taken over, not added to.
static Unk_239a418_Ref<Unk_239a418> Unk_c0caf0_TakeRef(
    Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_239a418_Ref<Unk_239a418> ref;
    ref.m_ptr = reinterpret_cast<Unk_239a418*>(handle.Release());
    return ref;
}

// What the command's handle (+0x90) locks to, or null without one.
inline Unk_239a418_Ref<Unk_23d9690> Unk_c0caf0_Object(const Unk_23d4470* command) {
    Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(command->field_90.m_ptr);
    return handle != nullptr ? Unk_Lock<Unk_23d9690>(handle) : Unk_239a418_Ref<Unk_23d9690>();
}

// The command's entry in what its handle locks to, the lock dropped as it
// returns.
inline Unk_c0caf0_Entry Unk_c0caf0_GetEntry(const Unk_23d8db0* command) {
    return Unk_c0caf0_Entry(Unk_23d9690_Slot(
        Unk_Lock<Unk_23d9690>(reinterpret_cast<Unk_239a418_Handle*>(command->field_90.m_ptr)).m_ptr,
        command->field_380));
}

// The command's item: a reference taken from what its handle locks to, the
// lock dropped as it returns. A Ref2: its copy tests the pointer it stored,
// which stays a pointer, so the item's release at the end of vf10 needs no
// test after vf10 calls through it (a Ref's copy leaves an integer there).
inline Unk_239a418_Ref2<Unk_bc6eb0> Unk_c0caf0_Item(const Unk_23d4470* command) {
    return Unk_239a418_Ref2<Unk_bc6eb0>(
        Unk_c0caf0_Object(command)
            .m_ptr->field_a0[*reinterpret_cast<const s32*>(&command->_60[0])]);
}

// 0x7100c0caf0
void Unk_23d8db0::vf10() {
    u64 value_70 = Unk_23d9690_Field70(Unk_c0caf0_Object(this).m_ptr);
    u64 value_78 = Unk_23d9690_Field78(Unk_c0caf0_Object(this).m_ptr);
    Unk_239a418_Ref<Unk_b33500> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    u64 value = *Unk_b334c0(system.m_ptr, Unk_c19590(field_368));
    Unk_b33500_Ask(
        system.m_ptr, 1,
        Unk_b33500_Arg(field_8, Unk_c0caf0_GetEntry(this), value, 1,
                       Unk_c0caf0_TakeRef(Unk_c0caf0_Item(this).m_ptr->vf2()), value_70, value_78));
}
