// Scope: common
//
// A battle spot view, Unk_23ca1a8 (vtable 0x71023ca1a8), on the attention view
// (Unk_23f5fa8): its slots 11, 12 and 15 are the attention view's. Its creator
// (Unk_790260_Owner::Create<Unk_23ca1a8>, 0x7100acb180) allocates 0x620 bytes
// with alignment 0x10 and zeroes its fields, but for field_604 (-1). Its
// type's parent is Unk_23f4660's, as its view lookup (0x7100ad5d20) has it.
// Its destructor is its key function: its vtable and the destructors' thunks
// are emitted in this TU. It shows a message (kind 0x77 to 0x7b) and the
// option bar's parts' buttons (field_610). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "unsorted/Unk_eb7390.h"
#include "unsorted/Unk_f794c0.h"

namespace pkmn {
// The game's ID (Version.cpp returns it as an int; its callers here test its
// low byte).
u8 GetVersion();
}  // namespace pkmn

void Unk_67d450(Unk_239a418* target, u64* hash, Unk_239a418* object);
// The attention view's: whether it's in a state (0x7100eb6630).
bool Unk_eb6630(void*, u32);
void Unk_eb6070_call(void* self);

// Shows (1) or hides (0) a pane.
void Unk_14e1a00(void* pane, bool value);

// The option bar's parts' functions (src/unsorted/Unk_eb7390.cpp): 0x71014ea4f0
// sets a button's state and message, 0x71014ea9a0 resets a button.
void Unk_14eaa70(void* self);
void Unk_14ea4f0(Unk_2444f50* self, u32 index, u32 state, Unk_239a418_Ref<Unk_239a418> message);
void Unk_14ea9a0(Unk_2444f50* self, u32 index);

struct Unk_23ca1a8_5f0 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_23ca1a8_5f0, field_58, 0x58);

// What field_5f8 holds: the message it shows (+0x2e8).
class Unk_23ca1a8_5f8 : public Unk_239a418 {
public:
    Unk_239a418_Ref2<Unk_239a418> Unk_GetMessage() const {
        return Unk_239a418_Ref2<Unk_239a418>(field_2e8);
    }

    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_23ca1a8_5f8, field_2e8, 0x2e8);

// claims Unk_23ca1a8
class Unk_23ca1a8 : public Unk_23f5fa8 {
public:
    // Its type, whose parent is Unk_23f4660's. Too big to be inlined into
    // vf_type: its copy is 0x7100add5d0.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    ~Unk_23ca1a8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    void vf10() override;
    bool vf16() override;
    virtual void vf17();

    void Unk_adcde0(u32 kind);
    void Unk_adcf80(Unk_2444f50* parts);
    void Unk_adcfb0(u32 mode);
    u32 Unk_add270();
    void Unk_add2c0();

    Unk_239a418_Ref<Unk_239a418> field_5e8;
    Unk_23ca1a8_5f0* field_5f0;
    Unk_239a418_Ref<Unk_23ca1a8_5f8> field_5f8;
    u8 field_600;
    u32 field_604;
    u32 field_608;
    Unk_2444f50* field_610;
} __attribute__((aligned(16)));  // as its creator allocates it (the +0x48 thunks depend on it)
static_assert(sizeof(Unk_23ca1a8) == 0x620, "Unk_23ca1a8");
PKMN_OFFSET_ASSERT(Unk_23ca1a8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23ca1a8, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23ca1a8, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23ca1a8, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23ca1a8, field_604, 0x604);
PKMN_OFFSET_ASSERT(Unk_23ca1a8, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23ca1a8, field_610, 0x610);

// 0x7100adcde0
// Shows the message of a kind (0x77 to 0x7b; 0x78's differs between the
// games), with the attention view's kind 0.
void Unk_23ca1a8::Unk_adcde0(u32 kind) {
    field_604 = kind;
    // The message's name, set once the kind is known.
    u64 hash = 0xcbf29ce484222645;
    u64 name;
    switch (kind) {
        case 0x7b:
            name = 0x9f181b2629018487;
            break;
        case 0x77:
            name = 0x7fa2cf2c4ea12021;
            break;
        case 0x78:
            name = pkmn::GetVersion() == 44 ? 0x3be5c526a8bd0c90 : 0x5972c84ac240d3ed;
            break;
        case 0x79:
            name = 0x9149a7ff51f32f37;
            break;
        case 0x7a:
            name = 0x05fc98d85c8841c6;
            break;
        default:
            return;
    }
    hash = name;
    Unk_67d450(field_5e8.m_ptr, &hash, field_5f8.m_ptr->Unk_GetMessage().Get());
    Unk_eb5fb0_Params params;
    params.field_0 = 0;
    params.field_8 = field_5f8.m_ptr->Unk_GetMessage().Get();
    field_5f0->field_58 |= 1;
    Unk_eb5fb0(params);
    field_608 = 0;
}

// 0x7100adcf80
void Unk_23ca1a8::Unk_adcf80(Unk_2444f50* parts) {
    if (field_610 == parts)
        return;
    field_610 = parts;
    if (parts)
        Unk_14e1a00(parts, 0);
}

// 0x7100adcfb0
// Resets the five buttons, then sets one (mode 0) or two (mode 1) with the
// message.
void Unk_23ca1a8::Unk_adcfb0(u32 mode) {
    Unk_14eaa70(field_610);
    for (u32 i = 0; i < 5; ++i)
        Unk_14ea9a0(field_610, i);
    switch (mode) {
        case 0: {
            Unk_239a418* target = field_5e8.m_ptr;
            u64 hash = 0xd79d81f0c1ba5aa9;
            Unk_67d450(target, &hash, field_5f8.m_ptr->Unk_GetMessage().Get());
            Unk_14ea4f0(field_610, 1, 0, field_5f8.m_ptr->field_2e8);
            break;
        }
        case 1: {
            Unk_239a418* target = field_5e8.m_ptr;
            u64 hash = 0xd79a15f0c1b76d4e;
            Unk_67d450(target, &hash, field_5f8.m_ptr->Unk_GetMessage().Get());
            Unk_14ea4f0(field_610, 0, 0, field_5f8.m_ptr->field_2e8);
            target = field_5e8.m_ptr;
            hash = 0xd79a16f0c1b76f01;
            Unk_67d450(target, &hash, field_5f8.m_ptr->Unk_GetMessage().Get());
            Unk_14ea4f0(field_610, 1, 1, field_5f8.m_ptr->field_2e8);
            break;
        }
    }
}

// 0x7100add270
u32 Unk_23ca1a8::Unk_add270() {
    if (Unk_eb6630(this, 2))
        return 0;
    return ~Unk_eb6630(this, 3) & 1;
}

// 0x7100add2c0
void Unk_23ca1a8::Unk_add2c0() {
    if (field_5f0->field_58 & 1)
        Unk_eb6070_call(this);
}

// 0x7100add2e0 (D2), 0x7100add350 (D0), thunks 0x7100add3f0/0x7100add460
// (+0x48) and 0x7100add4f0/0x7100add560 (+0x50)
Unk_23ca1a8::~Unk_23ca1a8() {}

// 0x7100add3c0 (and its thunks 0x7100add4d0, 0x7100add4e0)
const Unk_239a418_Type* Unk_23ca1a8::vf_type() {
    return Unk_GetType();
}

// 0x7100add260
bool Unk_23ca1a8::vf16() {
    return false;
}

// 0x7100add3d0
void Unk_23ca1a8::vf17() {
    field_5f0->field_58 &= ~1;
}
