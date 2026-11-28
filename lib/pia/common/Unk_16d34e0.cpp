// Scope: common
// nn::pia::nex::NexJoinSessionSetting (RTTI
// N2nn3pia3nex21NexJoinSessionSettingE; vtable 0x710245ce88), derived from
// session::JoinSessionSetting (N2nn3pia7session18JoinSessionSettingE; vtable
// 0x710245f4b8), and the common::FixedString<16>
// (N2nn3pia6common11FixedStringILj16EEE) it holds. Member names are
// placeholders (vf<slot>, lib/pia/README.md); the members tools/leafgen.py
// matched are in lib/nx_middleware/class/nn_pia_nex_NexJoinSessionSetting.cpp
// and nn_pia_session_JoinSessionSetting.cpp. The string classes are declared
// as lib/pia/common/Unk_1654a80.h does, with the parameters of the string's
// vf2.
#include "pia/common/Unk_165e060.h"

// A string over a buffer of its own (placeholder name after its vtable,
// 0x71023a2ca8).
class Unk_23a2c98 {
public:
    Unk_23a2c98() : field_18(0) {}
    virtual ~Unk_23a2c98() {}
    virtual nn::pia::Unk_165e060 vf2(const Unk_23a2c98* other);  // copies another string
    virtual void vf3();
    virtual void vf4();
    virtual nn::pia::Unk_165e060 vf5(const void* text, u32 length, u32 encoding);

    char* field_8;  // the text
    u32 field_10;   // the buffer's size
    u32 field_14;   // the text's length in bytes
    u32 field_18;   // its encoding (1 UTF-8, 2 UTF-16)
};
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_18, 0x18);

// The string's leaf getters (lib/nx_middleware/leaf/Unk_16598a0.cpp,
// lib/pia/common/Unk_1715d70.cpp): its text, and its length in characters.
struct Unk_165be70;
struct Unk_165c080_arg0;
u64 Unk_165be70_get(const Unk_165be70* self);
u32 Unk_165c080(const Unk_165c080_arg0* self);

namespace nn {
namespace pia {
namespace common {

// A string of up to N characters of up to 4 bytes each, in the object.
template <u32 N>
class FixedString : public Unk_23a2c98 {
public:
    FixedString() {
        field_8 = m_Buffer;
        field_10 = N * 4;
        field_14 = 0;
        for (u32 i = 0; i < sizeof(m_Buffer); ++i) {
            m_Buffer[i] = '\0';
        }
        field_14 = 0;
        field_18 = 0;
    }
    virtual ~FixedString() {}
    virtual void vf3();
    virtual Unk_165e060 vf5(const void* text, u32 length, u32 encoding);

    char m_Buffer[N * 4 + 1];
};
PKMN_SIZE_ASSERT(FixedString<16>, 0x60);
PKMN_SIZE_ASSERT(FixedString<32>, 0xa0);

// 0x71016d3620 (FixedString<16>'s; empties it)
template <u32 N>
void FixedString<N>::vf3() {
    for (u32 i = 0; i < sizeof(m_Buffer); ++i) {
        m_Buffer[i] = '\0';
    }
    field_14 = 0;
    field_18 = 0;
}

}  // namespace common

namespace session {

class JoinSessionSetting {
public:
    JoinSessionSetting();
    virtual ~JoinSessionSetting();

    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();  // resets it

    u64 field_8;
    u32 field_10;
    u16 field_14;
};
PKMN_OFFSET_ASSERT(JoinSessionSetting, field_8, 0x8);
PKMN_OFFSET_ASSERT(JoinSessionSetting, field_10, 0x10);
PKMN_OFFSET_ASSERT(JoinSessionSetting, field_14, 0x14);
PKMN_SIZE_ASSERT(JoinSessionSetting, 0x18);

}  // namespace session

namespace nex {

class NexJoinSessionSetting : public session::JoinSessionSetting {
public:
    NexJoinSessionSetting();
    ~NexJoinSessionSetting() override;

    void vf8() override;

    Unk_165e060 Unk_16d3750(const Unk_23a2c98* text);  // sets field_18

    common::FixedString<32> field_18;
    common::FixedString<16> field_b8;
    u16 field_118;
    u32 field_11c;
    bool field_120;
    bool field_121;
    bool field_122;
};
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_18, 0x18);
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_118, 0x118);
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_120, 0x120);
PKMN_OFFSET_ASSERT(NexJoinSessionSetting, field_122, 0x122);
PKMN_SIZE_ASSERT(NexJoinSessionSetting, 0x128);

// 0x71016d34e0
// NON_MATCHING: same instructions; the base constructor it calls, 0x7101724e40,
// is named _ZN11Unk_245f4a8C2Ev, not session::JoinSessionSetting's (the RTTI of
// the vtable it stores, 0x710245f4b8), so the call's symbol differs.
NexJoinSessionSetting::NexJoinSessionSetting()
    : field_118(0), field_11c(0), field_120(false), field_121(true), field_122(true) {
    field_18.vf3();
    field_b8.vf3();
}

// 0x71016d3660 (and 0x71016d3680, deleting)
NexJoinSessionSetting::~NexJoinSessionSetting() {}

// 0x71016d36c0
void NexJoinSessionSetting::vf8() {
    JoinSessionSetting::vf8();
    field_118 = 0;
    field_11c = 0;
    field_120 = false;
    field_121 = true;
    field_122 = true;
    field_18.vf3();
    field_b8.vf3();
}

// 0x71016d3750
Unk_165e060 NexJoinSessionSetting::Unk_16d3750(const Unk_23a2c98* text) {
    if (Unk_165be70_get(reinterpret_cast<const Unk_165be70*>(text)) == 0 ||
        Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(text)) > 32) {
        return Unk_165e060Value<0x10c07>();
    }
    return field_18.vf2(text);
}

}  // namespace nex
}  // namespace pia
}  // namespace nn
