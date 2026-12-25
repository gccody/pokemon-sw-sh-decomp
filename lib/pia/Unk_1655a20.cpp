// Scope: common
#include <types.h>
namespace nn { namespace pia { struct Unk_1655c60 { void Unk_1655c80(); void Unk_1655c90(); u64 _0[4]; }; } }
struct Unk_1655c60_Guard {
    explicit Unk_1655c60_Guard(nn::pia::Unk_1655c60* section) : m_Section(section) { m_Section->Unk_1655c80(); }
    ~Unk_1655c60_Guard() { m_Section->Unk_1655c90(); }
    nn::pia::Unk_1655c60* m_Section;
};
namespace nn { namespace pia { namespace common {
struct Unk_1657ba0_type { u64 _0[8]; Unk_1655c60 field_40; };
struct Unk_1655760 {
    bool Unk_16559c0();
    bool Unk_1655a80();
    u64 _0;
    u32 field_8;
};
} } }
extern nn::pia::common::Unk_1657ba0_type* Unk_27fa890;

// 0x71016559c0
bool nn::pia::common::Unk_1655760::Unk_16559c0() {
    Unk_1655c60_Guard lock(&Unk_27fa890->field_40);
    switch (field_8) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        return true;
    case 8:
        break;
    default:
        return false;
    }
    return false;
}

// 0x7101655a20
bool Unk_1655a20(void* a0) {
    Unk_1655c60_Guard lock(&Unk_27fa890->field_40);
    switch (static_cast<nn::pia::common::Unk_1655760*>(a0)->field_8) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        return true;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        break;
    default:
        return false;
    }
    return false;
}

// 0x7101655a80
bool nn::pia::common::Unk_1655760::Unk_1655a80() {
    Unk_1655c60_Guard lock(&Unk_27fa890->field_40);
    switch (field_8) {
    case 0:
    case 1:
    case 2:
    case 3:
        break;
    case 4:
    case 5:
    case 6:
        return true;
    case 7:
    case 8:
        break;
    default:
        return false;
    }
    return false;
}
