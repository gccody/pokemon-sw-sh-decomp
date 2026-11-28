// Scope: common
// local::LocalCreateSessionSetting (RTTI
// N2nn3pia5local25LocalCreateSessionSettingE; vtable 0x7102459da8), derived
// from session::CreateSessionSetting (N2nn3pia7session20CreateSessionSettingE;
// vtable 0x710245f2f8), and the common::FixedString<8>
// (N2nn3pia6common11FixedStringILj8EEE; vtable 0x7102459e38) it holds. Member
// names are placeholders (vf<slot>, lib/pia/README.md); the members
// tools/leafgen.py matched are in lib/nx_middleware/class. The string classes
// are declared as lib/pia/common/Unk_16d34e0.cpp does; FixedString's vf5 is
// written as in lib/pia/common/Unk_1655180.cpp.
//
// LocalCreateSessionSetting is abstract (slots 4 to 7 and 10 are pure), so
// its deleting destructor is a trap. The FixedString<8>'s destructor is
// folded into its base's (0x71006af690), and its vtable comes out here, with
// its deleting destructor, vf3 and vf5.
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

u32 Unk_165c200(const char* text, u32 length);  // counts UTF-8 characters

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
PKMN_SIZE_ASSERT(FixedString<8>, 0x40);

// 0x7101688750 (FixedString<8>'s; empties it)
template <u32 N>
void FixedString<N>::vf3() {
    for (u32 i = 0; i < sizeof(m_Buffer); ++i) {
        m_Buffer[i] = '\0';
    }
    field_14 = 0;
    field_18 = 0;
}

// 0x7101688880: FixedString<8>'s deleting destructor

// 0x7101688890 (FixedString<8>'s): copies a string (1 UTF-8, 2 UTF-16) into
// the buffer
// NON_MATCHING: the copy loops are rotated differently: the original tests the
// first character before its loop and each later one at the loop's end (as in
// FixedString<256>'s, lib/pia/common/Unk_1655180.cpp).
template <u32 N>
Unk_165e060 FixedString<N>::vf5(const void* text, u32 length, u32 encoding) {
    if (text == nullptr || field_10 < length) {
        return Unk_165e060Value<0x10c07>();
    }
    if (encoding == 2) {
        if (field_10 / 4 * 2 < length) {
            return Unk_165e060Value<0x10c07>();
        }
    } else if (encoding == 1) {
        if (Unk_165c200(static_cast<const char*>(text), length) > field_10 / 4) {
            return Unk_165e060Value<0x10c07>();
        }
    } else {
        return Unk_165e060Value<0x10c07>();
    }
    for (u32 i = 0; i < field_10; i++) {
        m_Buffer[i] = '\0';
    }
    u32 size = 0;
    if (encoding == 1) {
        const char* src = static_cast<const char*>(text);
        u32 i = 0;
        while (i < field_10 && src[i] != '\0') {
            m_Buffer[i] = src[i];
            i++;
        }
        m_Buffer[i] = '\0';
        size = i;
    } else if (encoding == 2) {
        const u16* src = static_cast<const u16*>(text);
        u16* dst = reinterpret_cast<u16*>(m_Buffer);
        u32 i = 0;
        while (src[i] != 0 && i < field_10 / 4) {
            dst[i] = src[i];
            i++;
        }
        size = i * 2;
        m_Buffer[size] = '\0';
        m_Buffer[size + 1] = '\0';
    }
    field_14 = size;
    field_18 = encoding;
    return Unk_165e060Value<0>();
}

}  // namespace common

namespace session {

class CreateSessionSetting {
public:
    CreateSessionSetting();
    virtual ~CreateSessionSetting();

    virtual void vf2(u16 value);
    virtual void vf3(u16 value);
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8();  // resets it
    virtual void vf9();

    u16 field_8;
    u8 field_a;
    u16 field_c;
    u8 field_e;
};
PKMN_OFFSET_ASSERT(CreateSessionSetting, field_8, 0x8);
PKMN_OFFSET_ASSERT(CreateSessionSetting, field_a, 0xa);
PKMN_OFFSET_ASSERT(CreateSessionSetting, field_c, 0xc);
PKMN_OFFSET_ASSERT(CreateSessionSetting, field_e, 0xe);
PKMN_SIZE_ASSERT(CreateSessionSetting, 0x10);

}  // namespace session

namespace local {

class LocalCreateSessionSetting : public session::CreateSessionSetting {
public:
    LocalCreateSessionSetting();
    ~LocalCreateSessionSetting() override;

    void vf8() override;
    void vf9() override;
    virtual void vf10() = 0;
    virtual Unk_165e060 vf11(const Unk_23a2c98* name);  // sets field_10

    common::FixedString<8> field_10;
};
PKMN_OFFSET_ASSERT(LocalCreateSessionSetting, field_10, 0x10);
PKMN_SIZE_ASSERT(LocalCreateSessionSetting, 0x50);

// 0x7101688680
LocalCreateSessionSetting::LocalCreateSessionSetting() {}

// 0x71016886f0 (and 0x7101688710, deleting: a trap, the class is abstract)
LocalCreateSessionSetting::~LocalCreateSessionSetting() {}

// 0x7101688720
void LocalCreateSessionSetting::vf8() {
    field_10.vf3();
    CreateSessionSetting::vf8();
}

// 0x7101688780
Unk_165e060 LocalCreateSessionSetting::vf11(const Unk_23a2c98* name) {
    if (Unk_165be70_get(reinterpret_cast<const Unk_165be70*>(name)) == 0 ||
        Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(name)) == 0 ||
        Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(name)) > 8) {
        return Unk_165e060Value<0x10c07>();
    }
    Unk_165e060 result = field_10.vf2(name);
    if (result.m_Value != 0) {
        return result;
    }
    return Unk_165e060Value<0>();
}

}  // namespace local
}  // namespace pia
}  // namespace nn
