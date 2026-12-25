// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace common { struct Unk_1657ba0_type; } } }
template <typename T>
struct Unk_SectionLock {
    explicit Unk_SectionLock(T* section) : m_section(section) { m_section->Unk_1655c80(); }
    ~Unk_SectionLock() { m_section->Unk_1655c90(); }
    T* m_section;
};
// A member that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};

struct nn::pia::common::Unk_1655760 {
    void vf2(bool);
    u64 _0[0x1];
    Unk_Shared<u32> field_8;
    u32 field_c;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_10, 0x10);
struct nn::pia::Unk_1655c60 {
    void Unk_1655c80();
    void Unk_1655c90();
};
struct nn::pia::common::Unk_1657ba0_type {
    void Unk_1657ba0(nn::pia::common::Unk_1655760*);
    u64 _0[0x8];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1657ba0_type, field_40, 0x40);
extern nn::pia::common::Unk_1657ba0_type* Unk_27fa890;

// 0x71016557e0
void nn::pia::common::Unk_1655760::vf2(bool) {
    nn::pia::common::Unk_1657ba0_type* p0 = Unk_27fa890;
    Unk_SectionLock<nn::pia::Unk_1655c60> lock(reinterpret_cast<nn::pia::Unk_1655c60*>(p0->field_40));
    if (field_8 - 1 <= 1) {
        Unk_27fa890->Unk_1657ba0(this);
    }
    field_c = 0;
    field_10 = 0;
    field_8 = 0;
}

