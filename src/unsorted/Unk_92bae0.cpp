// Scope: common
// Fills the state an object holds at +0x678 for one of five kinds; 0x710092bc10
// (src/unsorted/Unk_92bc10.cpp) fills the same state.
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_7ee6b0;

struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};

struct Unk_92bae0_State {
    u64 field_0_0 : 4;
    u64 field_0_4 : 5;
    u64 field_0_9 : 2;
    u64 field_0_11 : 2;
    u64 field_0_13 : 16;
    u64 field_0_29 : 1;
    u64 : 1;
    u64 field_0_31 : 1;
    u64 : 32;
};
PKMN_SIZE_ASSERT(Unk_92bae0_State, 0x8);

struct Unk_92bae0_Object {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x668 - 0x8];
    void* field_668;
    u8 _670[0x678 - 0x670];
    Unk_92bae0_State* field_678;
    u8 _680[0x681 - 0x680];
    bool field_681;
};
PKMN_OFFSET_ASSERT(Unk_92bae0_Object, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_92bae0_Object, field_681, 0x681);

struct Unk_92bae0_Holder {
    u8 _0[0x60];
    Unk_92bae0_Object* field_60;
};
struct Unk_92bae0_80 {
    u8 _0[0x61d];
    bool field_61d;
};
struct Unk_92bae0_Self {
    u8 _0[0x68];
    Unk_92bae0_Holder* field_68;
    u8 _70[0x80 - 0x70];
    Unk_92bae0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_92bae0_Self, field_80, 0x80);

u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7efef0(void*, u8);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x710092bae0
void Unk_92bae0(void* a0, u32 which) {
    Unk_92bae0_Self* self = static_cast<Unk_92bae0_Self*>(a0);
    Unk_92bae0_Object* object = self->field_68->field_60;
    const Unk_239a418_Type* type = object->vf0();
    const Unk_239a418_Type* wanted = Unk_23bdd98::Unk_GetType();
    while (type != wanted)
        type = type->field_0;
    Unk_92bae0_State* state = object->field_678;
    void* poke = object->field_668;
    state->field_0_4 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(poke));
    state->field_0_0 = 1;
    state->field_0_9 = 1;
    state->field_0_11 = 1;
    state->field_0_29 = false;
    u8 index;
    switch (which) {
        case 1:
            index = 0;
            break;
        case 2:
            index = 1;
            break;
        case 3:
            index = 2;
            break;
        case 4:
            index = 3;
            break;
        case 5:
            state->field_0_0 = 0;
            object->field_681 = true;
            return;
        default:
            nn::diag::detail::AbortImpl("", "", "", 0);
    }
    state->field_0_13 = Unk_7efef0(poke, index);
    state->field_0_31 = self->field_80->field_61d;
    object->field_681 = true;
}
