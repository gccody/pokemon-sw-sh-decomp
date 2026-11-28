// Scope: common
// session::UpdateSessionSettingJob, a common::StepSequenceJob (lib/pia/common/
// Unk_1654a80.h), and the functions after it that create and destroy the
// "pia transport heap" (heap 0xe). The class keeps the placeholder name its
// constructor already has (Unk_2460028, after its vtable 0x7102460028, RTTI
// N2nn3pia7session23UpdateSessionSettingJobE). It's abstract (slot 7 is pure),
// so its deleting destructor is a trap; its vf5 (empty) is in
// lib/nx_middleware/class. Other names are placeholders (lib/pia/README.md).
#include "pia/common/Unk_1730630.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::common::Unk_165bb20_result;

class Unk_2460028 : public nn::pia::common::StepSequenceJob {
public:
    Unk_2460028();
    ~Unk_2460028() override;

    void vf5() override;
    virtual void vf6();  // cancels and resets
    virtual Unk_165e060 vf7(u32 value, Unk_1730910_arg3* session, void* arg, bool flag) = 0;
    virtual void vf8(u32 value);
    virtual void vf9(u32 value);

    Unk_165e060 Unk_1735e80(Unk_1655080* context, u32 value, Unk_1730910_arg3* session, void* arg,
                            bool flag);
    Unk_165bb20_result Unk_1735fb0();

    Unk_1655080* field_58;  // the caller's
    Unk_1655080 m_Context;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_2460028, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2460028, m_Context, 0x60);
PKMN_OFFSET_ASSERT(Unk_2460028, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_2460028, 0x98);

// 0x7101735df0
Unk_2460028::Unk_2460028() : field_58(nullptr) {}

// 0x7101735e30 (and 0x7101735e70, deleting: a trap, the class is abstract)
Unk_2460028::~Unk_2460028() {
    Unk_1655170_update(reinterpret_cast<u64>(&m_Context));
}

// 0x7101735e80
Unk_165e060 Unk_2460028::Unk_1735e80(Unk_1655080* context, u32 value, Unk_1730910_arg3* session,
                                     void* arg, bool flag) {
    if (context == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (!session->vf28()) {
        return Unk_165e060Value<0x10c08>();
    }
    Unk_165e060 result = vf7(value, session, arg, flag);
    if (result.m_Value != 0) {
        return result;
    }
    field_58 = context;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(context));
    field_90 = value;
    vf2(true);
    return Unk_165e060Value<0>();
}

// 0x7101735fb0
Unk_165bb20_result Unk_2460028::Unk_1735fb0() {
    field_58->Unk_16551b0(Unk_165e060Value<0>());
    field_58 = nullptr;
    return {1};
}

// 0x7101736030
void Unk_2460028::vf6() {
    if (field_58 != nullptr) {
        if (field_58->m_State == 1) {
            Unk_1655290(field_58);
        }
        field_58 = nullptr;
    }
    if (m_Context.m_State == 1) {
        Unk_1655290(&m_Context);
    }
    m_Context.Unk_1655110();
    field_90 = 0;
}

// 0x7101736090
void Unk_2460028::vf8(u32 value) {
    Unk_172e0d0(Unk_27fc0a8, value);
}

// 0x71017360a0
void Unk_2460028::vf9(u32 value) {
    Unk_172e0e0(Unk_27fc0a8, value);
}

namespace pead {

template <class T>
class SafeStringBase;

// RTTI N4pead14SafeStringBaseIcEE (lib/nx_middleware/class/pead_SafeStringBase_char.cpp).
template <>
class SafeStringBase<char> {
public:
    SafeStringBase(const char* string) : m_string(string) {}
    virtual ~SafeStringBase() {}
    virtual void vf2(const SafeStringBase& other);
    virtual void vf3() const;

    const char* m_string;
};
PKMN_SIZE_ASSERT(SafeStringBase<char>, 0x10);

}  // namespace pead

// Pia's heaps, by id (placeholders): creates one, destroys it, returns it, and
// makes it the current one.
class Unk_1652b90_heap {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
void Unk_1652a90(s32 id, u32 size, const pead::SafeStringBase<char>& name);
void Unk_1652b20(s32 id);
Unk_1652b90_heap* Unk_1652b90(s32 id);
void Unk_1652bf0(s32 id);
bool Unk_16524a0_get();
void Unk_1652c30_set();

void Unk_17399d0();
void Unk_174d230();
extern void* Unk_27fc2d8;

namespace nn {
namespace pia {
Unk_165e060 Unk_165dee0(s32 id);
}  // namespace pia
}  // namespace nn

// Whether the heap's created, and a second flag. File-local: their getters
// (0x71017363e0, 0x71017363f0) come after these functions.
static bool Unk_27fc0b8 = false;
static bool Unk_27fc0b9 = false;

Unk_165e060 Unk_1736280();

// 0x71017360f0
Unk_165e060 Unk_17360f0() {
    Unk_17399d0();
    if (!Unk_16524a0_get()) {
        return Unk_165e060Value<0x10c08>();
    }
    if (Unk_27fc0b8) {
        return Unk_165e060Value<0x10c02>();
    }
    Unk_1652a90(0xe, 0, pead::SafeStringBase<char>("pia transport heap"));
    Unk_27fc0b8 = true;
    nn::pia::Unk_165dee0(0xe);
    return Unk_165e060Value<0>();
}

// 0x71017361d0
void Unk_17361d0() {
    Unk_165e060 result(0);
    if (Unk_27fc0b8) {
        if (Unk_27fc0b9) {
            result = Unk_1736280();
        }
        if (Unk_27fc2d8 != nullptr) {
            Unk_174d230();
        }
        Unk_1652b20(0xe);
        Unk_27fc0b8 = false;
        result = nn::pia::Unk_165dfb0(0xe);
    }
}

// 0x7101736280
Unk_165e060 Unk_1736280() {
    if (!Unk_27fc0b8) {
        return Unk_165e060Value<0x10c0c>();
    }
    if (!Unk_27fc0b9) {
        return Unk_165e060Value<0x10c08>();
    }
    Unk_1652b90(0xe)->vf5();
    Unk_1652c30_set();
    Unk_27fc0b9 = false;
    return Unk_165e060Value<0>();
}

// 0x7101736330
Unk_165e060 Unk_1736330() {
    if (!Unk_27fc0b8) {
        return Unk_165e060Value<0x10c0c>();
    }
    if (Unk_27fc0b9) {
        return Unk_165e060Value<0x10c08>();
    }
    Unk_1652bf0(0xe);
    Unk_27fc0b9 = true;
    return Unk_165e060Value<0>();
}
