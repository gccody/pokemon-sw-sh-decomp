// Scope: common
// What the callable Unk_23d8cf0::vf8 (src/unsorted/Unk_c0c0e0.cpp) puts in
// its +0xc0 calls, and Unk_23d8db0's vf7 (the class: src/unsorted/Unk_c0caf0.h).
// Placeholder names: rename once the classes are known.
#include <cfloat>

#include <types.h>

#include "unsorted/Unk_c0caf0.h"

class Unk_1139f10_Self;

// What Unk_bf05e0 is given: nothing it reads.
struct Unk_bf05e0_Arg {};
// The first object of its two lists that accepts the tag, or null.
Unk_1139f10_Self* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);

// Its argument made in a function of its own: the original keeps it above
// the caller's lock.
inline Unk_1139f10_Self* Unk_bf05e0_Find(Unk_bc6eb0* self) {
    return Unk_bf05e0(self, Unk_bf05e0_Arg());
}
bool Unk_1137490(Unk_1139f10_Self* self, u32 index, bool flag, f32 speed);
bool Unk_11397d0(Unk_1139f10_Self* self, u32 value, u64 count);

// The command, as the callable reads it: its handle and its item's key there.
struct Unk_c0c880_0 {
    // A reference to the item, taken from the locked object: the lock is
    // dropped as it returns.
    Unk_239a418_Ref<Unk_bc6eb0> Unk_Item() const {
        Unk_239a418_Ref<Unk_23d9690> object = field_90.m_ptr != nullptr
                                                  ? Unk_Lock<Unk_23d9690>(field_90.m_ptr)
                                                  : Unk_239a418_Ref<Unk_23d9690>();
        return object.m_ptr->field_a0[field_60];
    }

    u8 _0[0x60];
    s32 field_60;
    u8 _64[0x90 - 0x64];
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_OFFSET_ASSERT(Unk_c0c880_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c0c880_0, field_90, 0x90);

struct Unk_c0c880_arg0 {
    Unk_c0c880_0* field_0;
};

// Hidden, as Unk_23d8cf0::vf8 takes its address.
void Unk_c0c880(const Unk_c0c880_arg0* self) __attribute__((visibility("hidden")));

// 0x7100c0c880
void Unk_c0c880(const Unk_c0c880_arg0* self) {
    Unk_1139f10_Self* found = Unk_bf05e0_Find(self->field_0->Unk_Item().m_ptr);
    if (found != nullptr) {
        Unk_1137490(found, 3, false, FLT_EPSILON);
        Unk_11397d0(found, 0x23, 1);
    }
}

// Reads `advance` values of the stream into `out`: a word, and a flag.
void Unk_140b690(u64 stream, void* out, u32 advance);
void Unk_140bd40(void* stream, void* out, u32 advance);

// 0x7100c0ca00
void Unk_23d8db0::vf7(u64 stream, const Unk_23d4470_Desc& desc) {
    s32 index;
    s32 value_38c;
    s32 value_384;
    s32 value_388;
    Unk_140b690(stream, &index, 1);
    Unk_140b690(stream, &value_38c, 1);
    Unk_140b690(stream, &value_384, 1);
    Unk_140b690(stream, &value_388, 1);
    Unk_140b690(stream, &field_368, 1);
    Unk_140bd40(reinterpret_cast<void*>(stream), &field_378, 1);
    Unk_140bd40(reinterpret_cast<void*>(stream), &field_379, 1);
    s32 state;
    u32 value_36c;
    Unk_140b690(stream, &state, 1);
    Unk_140b690(stream, &value_36c, 1);
    field_380 = index;
    field_38c = value_38c;
    field_384 = value_384;
    field_388 = value_388;
    Unk_23d4470_State(this) = state;
    field_36c = value_36c;
}
