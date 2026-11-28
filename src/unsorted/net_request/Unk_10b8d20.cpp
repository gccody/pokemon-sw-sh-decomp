// Scope: common
// A request step derived from Unk_240ce88 (Unk_10b96e0.h), vtable
// 0x7102412718: its D0, vf2 and vf3. Placeholder types: rename and move once
// the classes are known.
#include "unsorted/net_request/Unk_10b89d0.h"

// src/unsorted/leaf: what they return, flags.
u8 Unk_6a0d40();
struct Unk_6a0d90_Info {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x4];
    const void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6a0d90_Info, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a0d90_Info, field_10, 0x10);
Unk_6a0d90_Info* Unk_6a0d90();
struct Unk_6a4b80;
bool Unk_6a4b80_getField91(const Unk_6a4b80* self);
struct Unk_6a4b90;
bool Unk_6a4b90_getField93(const Unk_6a4b90* self);
struct Unk_6a3250;
u64 Unk_6a3250_getFieldc98(const Unk_6a3250* self);
struct Unk_6a3240;
u8* Unk_6a3240_getField98Ptr(Unk_6a3240* self);
bool Unk_6a4ce0(Unk_6a42c0* self);
Unk_15bbc10 Unk_6a44e0(Unk_6a42c0* self,
                       u32 arg1,
                       const void* arg2,
                       u64* arg3,
                       u8* arg4,
                       u32 timeout);

class Unk_2412708 final : public Unk_240ce88 {
public:
    ~Unk_2412708() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10b96e0_Callable* vf11() override {
        Unk_10b96e0_Callable* target = Unk_240ce88::vf11();
        return target != nullptr ? target : &field_30;
    }

    u32 field_28;
    Unk_10b89d0_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_2412708, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2412708, field_30, 0x30);
static_assert(sizeof(Unk_2412708) == 0x38, "Unk_2412708");

// 0x71010b8ff0 (D0; its D1 is folded into Unk_240ce88's, 0x7101079c30)
Unk_2412708::~Unk_2412708() = default;

// 0x71010b8d20
bool Unk_2412708::vf2() {
    Unk_10b89d0_Callable* target = static_cast<Unk_10b89d0_Callable*>(vf11());
    Unk_6a42c0* session = Unk_2778bf8;
    Unk_23a2590* other = Unk_2778be8;
    if (session == nullptr || other == nullptr) {
        target->vf1(Unk_10b89d0_Optional<u32>());
        return true;
    }
    if (Unk_6a0d40() == 2) {
        switch (field_14) {
            case 0: {
                if (Unk_6a4ce0(session) ||
                    Unk_6a4b80_getField91(reinterpret_cast<const Unk_6a4b80*>(session)))
                    break;
                Unk_6a0d90_Info* info = Unk_6a0d90();
                u32 id = info->field_8;
                const void* key = info->field_10;
                u64 value = Unk_6a3250_getFieldc98(reinterpret_cast<const Unk_6a3250*>(other));
                Unk_15bbc10 code = Unk_6a44e0(
                    session, id, key, &value,
                    Unk_6a3240_getField98Ptr(reinterpret_cast<Unk_6a3240*>(other)), 30000);
                if (Unk_15bbc10(0x10001).m_code != code.m_code) {
                    target->vf1(Unk_10b89d0_Optional<u32>());
                    return true;
                }
                field_14 = 1;
                return false;
            }
            case 1:
                if (Unk_6a4b90_getField93(reinterpret_cast<const Unk_6a4b90*>(session)))
                    return false;
                if (!Unk_6a4ce0(session)) {
                    target->vf1(Unk_10b89d0_Optional<u32>());
                    return true;
                }
                break;
            default: {
                target->vf1(Unk_10b89d0_Optional<u32>());
                return true;
            }
        }
    }
    target->vf0();
    return true;
}

// 0x71010b8f30
u32 Unk_2412708::vf3() {
    Unk_10b89d0_Callable* target = static_cast<Unk_10b89d0_Callable*>(vf11());
    Unk_6a42c0* session = Unk_2778bf8;
    if (session == nullptr) {
        target->vf1(Unk_10b89d0_Optional<u32>());
        return 1;
    }
    if (Unk_6a4b90_getField93(reinterpret_cast<const Unk_6a4b90*>(session)))
        return 0;
    target->vf2();
    return 1;
}
