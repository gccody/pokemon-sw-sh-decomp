// Scope: common
// A request step derived from Unk_240ce88 (Unk_10b96e0.h), vtable
// 0x7102412788: its D0, vf2 and vf3. Placeholder types: rename and move once
// the classes are known.
#include "unsorted/net_request/Unk_10b89d0.h"

// src/unsorted/leaf: what they return, flags.
u8 Unk_6a0d40();
struct Unk_6a4b80;
bool Unk_6a4b80_getField91(const Unk_6a4b80* self);
struct Unk_6a4b90;
bool Unk_6a4b90_getField93(const Unk_6a4b90* self);
bool Unk_6a4ce0(Unk_6a42c0* self);
Unk_15bbc10 Unk_6a4850(Unk_6a42c0* self);

class Unk_2412778 final : public Unk_240ce88 {
public:
    ~Unk_2412778() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10b96e0_Callable* vf11() override {
        Unk_10b96e0_Callable* target = Unk_240ce88::vf11();
        return target != nullptr ? target : &field_30;
    }

    u32 field_28;
    Unk_10b89d0_Callable field_30;
};
PKMN_OFFSET_ASSERT(Unk_2412778, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2412778, field_30, 0x30);
static_assert(sizeof(Unk_2412778) == 0x38, "Unk_2412778");

// 0x71010b9340 (D0; its D1 is folded into Unk_240ce88's, 0x7101079c30)
Unk_2412778::~Unk_2412778() = default;

// 0x71010b90c0
bool Unk_2412778::vf2() {
    Unk_10b89d0_Callable* target = static_cast<Unk_10b89d0_Callable*>(vf11());
    Unk_6a42c0* session = Unk_2778bf8;
    if (session == nullptr) {
        target->vf1(Unk_10b89d0_Optional<u32>());
        return true;
    }
    if (Unk_6a0d40() == 2) {
        switch (field_14) {
            case 0: {
                if (!Unk_6a4b80_getField91(reinterpret_cast<const Unk_6a4b80*>(session)))
                    break;
                Unk_15bbc10 code = Unk_6a4850(session);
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
                if (Unk_6a4ce0(session) ||
                    Unk_6a4b80_getField91(reinterpret_cast<const Unk_6a4b80*>(session))) {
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

// 0x71010b9280
u32 Unk_2412778::vf3() {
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
