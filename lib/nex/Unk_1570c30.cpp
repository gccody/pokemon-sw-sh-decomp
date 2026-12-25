// Scope: common
// A data class with a string and three numbers (vtable 0x710244d558): making a copy.
#include "nex/Unk_164e150.h"
nn::nex::String* Unk_15bb6c0(nn::nex::String* self, const char* str);

class Unk_244d558_Parent : public Unk_162fa40 {
public:
    Unk_244d558_Parent() : m_version(0) {}
    ~Unk_244d558_Parent() override {}
    Unk_244d558_Parent& operator=(const Unk_244d558_Parent& other) {
        Unk_1630750_update(reinterpret_cast<u64>(this), reinterpret_cast<u64>(&other));
        m_version = other.m_version;
        field_10 = other.field_10;
        field_38 = other.field_38;
        field_3c = other.field_3c;
        field_40 = other.field_40;
        return *this;
    }

    u8 m_version;
    nn::nex::String field_10;
    u32 field_38;
    u8 field_3c;
    u32 field_40;
};
class Unk_244d558 : public Unk_244d558_Parent {
public:
    Unk_244d558() {
        Unk_15bb6c0(&field_10, "");
        field_38 = 4;
        field_40 = 0;
        field_3c = 2;
    }
    Unk_244d558& operator=(const Unk_244d558& other) = default;
    ~Unk_244d558() override;
    Unk_244d558* vf2() const override;
};
PKMN_OFFSET_ASSERT(Unk_244d558, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244d558, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_244d558, 0x48);

// 0x7101570c30
Unk_244d558* Unk_244d558::vf2() const {
    Unk_244d558* copy = new Unk_244d558();
    *copy = *this;
    return copy;
}
