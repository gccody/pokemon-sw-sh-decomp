// Scope: common
//
// The state of a NEX session job's calls: each call's result as one of Pia's,
// and the first failure among the four the job keeps.
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

// NEX's result: success when it isn't negative. It tests as a pointer to an
// empty member function.
struct Unk_16eefd0_Result {
    void Unk_6a5220();
    typedef void (Unk_16eefd0_Result::*SafeBool)();
    operator SafeBool() const { return m_code >= 0 ? &Unk_16eefd0_Result::Unk_6a5220 : nullptr; }

    s32 m_code;
    const char* m_file;
    u32 m_line;
};
PKMN_SIZE_ASSERT(Unk_16eefd0_Result, 0x18);

class Unk_16eefd0_Call {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual Unk_16eefd0_Result vf8();  // the call's result
};

struct Unk_16ef130_Self {
    struct Field_2d8 {
        u8 _0[0x8];
        bool field_8;
    };

    Unk_165e060 Unk_16eefd0(Unk_16eefd0_Call* call);
    Unk_165e060 Unk_16ef130();

    u8 _0[0x2b0];
    Unk_16eefd0_Call* field_2b0;
    Unk_16eefd0_Call* field_2b8;
    Unk_16eefd0_Call* field_2c0;
    Unk_16eefd0_Call* field_2c8;
    u8 _2d0[0x8];
    Field_2d8* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16ef130_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_16ef130_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_16ef130_Self, field_2d8, 0x2d8);

// 0x71016eefd0
Unk_165e060 Unk_16ef130_Self::Unk_16eefd0(Unk_16eefd0_Call* call) {
    if (call != nullptr) {
        if (!call->vf8()) {
            if (call->vf8().m_code == static_cast<s32>(0x800300d2)) {
                return Unk_165e060Value<0xc406>();
            }
            if (call->vf8().m_code == static_cast<s32>(0x800300e2)) {
                return Unk_165e060Value<0xa471>();
            }
            if (call->vf8().m_code == static_cast<s32>(0x80050001)) {
                return Unk_165e060Value<0xc406>();
            }
        }
        return Unk_165e060Value<0>();
    }
    return Unk_165e060Value<0x10c07>();
}

// 0x71016ef130
Unk_165e060 Unk_16ef130_Self::Unk_16ef130() {
    if (field_2b0 != nullptr) {
        Unk_165e060 result = Unk_16eefd0(field_2b0);
        if (result.m_Value != 0) {
            return result;
        }
    }
    if (field_2b8 != nullptr) {
        Unk_165e060 result = Unk_16eefd0(field_2b8);
        if (result.m_Value != 0) {
            return result;
        }
    }
    if (field_2c0 != nullptr) {
        Unk_165e060 result = Unk_16eefd0(field_2c0);
        if (result.m_Value != 0) {
            return result;
        }
    }
    if (field_2c8 != nullptr) {
        Unk_165e060 result = Unk_16eefd0(field_2c8);
        if (result.m_Value != 0) {
            return result;
        }
    }
    if (field_2d8->field_8) {
        return Unk_165e060Value<0x8c56>();
    }
    return Unk_165e060Value<0>();
}
