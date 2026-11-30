// Scope: common
// Unk_23d8db0's destructor (the class: src/unsorted/Unk_c0caf0.h), and
// Unk_23d8e98's vf7 and vf10: a demo command on Unk_23d7e00 (vtable
// 0x71023d8ea8, made by 0x7100bc8de0 in src/demo/Unk_bc27d0.cpp) that keeps
// its own entry (+0x380) where Unk_23d8db0 looks one up in the object its
// handle locks to. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_c0caf0.h"

// 0x7100c02b30 (D2, folded with Unk_23d7e00's)
// 0x7100c0d8e0 (D0)
// 0x7100c0d9f0, 0x7100c0da50 (thunks, +0x48)
// 0x7100c0dc10, 0x7100c0dc70 (thunks, +0x50)
Unk_23d8db0::~Unk_23d8db0() {}

// An entry of a demo command's: what Unk_23d9690 keeps at +0x3e8, 0x24 bytes
// apart (src/unsorted/Unk_c0caf0.cpp), and Unk_23d8e98 at +0x380.
struct Unk_c0d8e0_Slot {
    u32 field_0;
    u16 field_4;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u32 field_10;
    u32 field_14;
    s32 field_18;
    u32 field_1c;
    u32 field_20;
};
static_assert(sizeof(Unk_c0d8e0_Slot) == 0x24, "Unk_c0d8e0_Slot");
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Slot, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Slot, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Slot, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Slot, field_1c, 0x1c);

// What the request keeps of an entry: all but its last two values, copied
// one by one.
struct Unk_c0d8e0_Entry {
    explicit Unk_c0d8e0_Entry(const Unk_c0d8e0_Slot& slot)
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
    s32 field_18;
};
static_assert(sizeof(Unk_c0d8e0_Entry) == 0x1c, "Unk_c0d8e0_Entry");
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Entry, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Entry, field_10, 0x10);

// vtable 0x71023d8ea8, 0x3b0 bytes (Unk_bc27d0.cpp's constructor sets
// +0x398 to -1 and +0x3a4/+0x3a8 to -100). Its vtable, destructor
// (0x7100c0f130) and vf_type (src/unsorted/types/Unk_bc64f0.cpp) come out
// elsewhere, so it's declared here, not claimed.
class Unk_23d8e98 : public Unk_23d7e00 {
public:
    ~Unk_23d8e98() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7(u64 stream, const Unk_23d4470_Desc& desc) override;
    void vf10() override;
    void vf11() override;

    // What its handle (+0x90) locks to, or null without one.
    Unk_239a418_Ref<Unk_23d9690> Unk_Object() const {
        Unk_239a418_Handle* handle = reinterpret_cast<Unk_239a418_Handle*>(field_90.m_ptr);
        return handle != nullptr ? Unk_Lock<Unk_23d9690>(handle) : Unk_239a418_Ref<Unk_23d9690>();
    }

    // Its key into the locked object's maps (+0x60, which Unk_23d4470.h
    // leaves unnamed).
    const s32& Unk_Key() const { return *reinterpret_cast<const s32*>(&_60[0]); }

    // Its item, as Unk_23d8db0's (src/unsorted/Unk_c0caf0.h).
    Unk_239a418_Ref2<Unk_bc6eb0> Unk_Item() const {
        return Unk_239a418_Ref2<Unk_bc6eb0>(Unk_Object().m_ptr->field_a0[Unk_Key()]);
    }

    Unk_c0d8e0_Slot field_380;
    s32 field_3a4;
    s32 field_3a8;
    u32 field_3ac;
};
static_assert(sizeof(Unk_23d8e98) == 0x3b0, "Unk_23d8e98");
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d8e98, field_3ac, 0x3ac);

// Reads `advance` values of the stream into `out`: a word, and a flag.
void Unk_140b690(u64 stream, void* out, u32 advance);
void Unk_140bd40(void* stream, void* out, u32 advance);

// 0x7100c0dcd0
void Unk_23d8e98::vf7(u64 stream, const Unk_23d4470_Desc& desc) {
    s32 state;
    u32 value_0;
    u32 value_4;
    u32 value_8;
    u8 value_c;
    u8 value_d;
    u32 value_14;
    u32 value_3ac;
    s32 value_3a4;
    s32 value_3a8;
    u32 value_36c;
    Unk_140b690(stream, &value_0, 1);
    Unk_140b690(stream, &value_4, 1);
    Unk_140b690(stream, &value_8, 1);
    Unk_140bd40(reinterpret_cast<void*>(stream), &value_c, 1);
    Unk_140bd40(reinterpret_cast<void*>(stream), &value_d, 1);
    Unk_140b690(stream, &value_14, 1);
    Unk_140b690(stream, &value_3ac, 1);
    Unk_140b690(stream, &value_3a4, 1);
    Unk_140b690(stream, &value_3a8, 1);
    Unk_140b690(stream, &field_368, 1);
    Unk_140bd40(reinterpret_cast<void*>(stream), &field_378, 1);
    Unk_140bd40(reinterpret_cast<void*>(stream), &field_379, 1);
    Unk_140b690(stream, &state, 1);
    Unk_140b690(stream, &value_36c, 1);
    field_380.field_0 = value_0;
    field_380.field_4 = value_4;
    field_380.field_8 = value_8;
    field_380.field_c = value_c;
    field_380.field_d = value_d;
    field_380.field_10 = 0;
    field_380.field_14 = value_14;
    field_3ac = value_3ac;
    field_3a4 = value_3a4;
    field_3a8 = value_3a8;
    Unk_23d4470_State(this) = state;
    field_36c = value_36c;
}

struct Unk_b4c060;

// gflib3's system (Unk_b4c060_call's result).
class Unk_b33500 : public Unk_239a418 {};

struct Unk_c0d8e0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Global, field_78, 0x78);

extern Unk_c0d8e0_Global* Unk_24ba5a8;

// Out of line: its x8 is the result of Unk_b56610, which it tail-calls.
Unk_239a418_Ref<Unk_b33500> Unk_b4c060_call(const Unk_b4c060* self);
// What the system keeps for an id (0x7100b364c0, through its +0x58).
const u64* Unk_b334c0(const Unk_b33500* self, s32 id);
// The id of a value (a table's).
s32 Unk_c19590(s32 value);

inline u64 Unk_c0d8e0_Field70(const Unk_23d9690* object) {
    return *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(object) + 0x70);
}
inline u64 Unk_c0d8e0_Field78(const Unk_23d9690* object) {
    return *reinterpret_cast<const u64*>(reinterpret_cast<const u8*>(object) + 0x78);
}

// What the system is asked with (as in src/unsorted/Unk_c0caf0.cpp).
struct Unk_c0d8e0_Arg {
    Unk_c0d8e0_Arg(Unk_239a418_Allocator* allocator,
                   const Unk_c0d8e0_Entry& entry,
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
    Unk_c0d8e0_Entry field_10;
    u64 field_30;
    u32 field_38;
    Unk_239a418_Ref<Unk_239a418> field_40;
    u64 field_48;
    u64 field_50;
    u32 field_58;
    bool field_5c;
};
static_assert(sizeof(Unk_c0d8e0_Arg) == 0x60, "Unk_c0d8e0_Arg");
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Arg, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Arg, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Arg, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c0d8e0_Arg, field_5c, 0x5c);

// What the system makes of it (its x8). The leaf's name gives the request as
// a void*; it's a temporary of the call's full expression.
Unk_239a418_Ref<Unk_239a418> Unk_b33500_call(const Unk_b33500* self, u32 kind, void* arg);

inline Unk_239a418_Ref<Unk_239a418> Unk_c0d8e0_Ask(const Unk_b33500* self,
                                                   u32 kind,
                                                   const Unk_c0d8e0_Arg& arg) {
    return Unk_b33500_call(self, kind, const_cast<Unk_c0d8e0_Arg*>(&arg));
}

// 0x7100c0de40
void Unk_23d8e98::vf10() {
    u64 value_70 = Unk_c0d8e0_Field70(Unk_Object().m_ptr);
    u64 value_78 = Unk_c0d8e0_Field78(Unk_Object().m_ptr);
    Unk_239a418_Ref<Unk_b33500> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    u64 value = *Unk_b334c0(system.m_ptr, Unk_c19590(field_368));
    Unk_c0d8e0_Ask(
        system.m_ptr, 1,
        Unk_c0d8e0_Arg(field_8, Unk_c0d8e0_Entry(field_380), value, 1,
                       Unk_23d8db0_TakeRef(Unk_Item().m_ptr->vf2()), value_70, value_78));
}
