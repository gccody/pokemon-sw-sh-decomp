// Scope: common
// "SubscriptionData" (lib/nex/Unk_164e150.h) with two bytes more (vtable 0x7102456788;
// lib/nex/ddl/BufferLists.cpp reads its lists): making a copy.
#include "nex/Unk_164e150.h"

class Unk_2456788 : public Unk_164da60 {
public:
    Unk_2456788() : field_50(0) {}
    ~Unk_2456788() override;
    Unk_2456788* vf2() const override;

    Unk_2456788& operator=(const Unk_2456788& other) {
        Unk_164da60::operator=(other);
        field_50 = other.field_50;
        field_51 = other.field_51;
        return *this;
    }

    u8 field_50;
    u8 field_51;
};
PKMN_OFFSET_ASSERT(Unk_2456788, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_2456788, 0x58);

// 0x710164de40
Unk_2456788* Unk_2456788::vf2() const {
    Unk_2456788* copy = new Unk_2456788();
    *copy = *this;
    return copy;
}
