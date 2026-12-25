// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

// A value with an assignment of its own: three in a row aren't copied as a
// block.
struct Unk_5e6720_Value {
    Unk_5e6720_Value& operator=(const Unk_5e6720_Value& other) {
        field_0 = other.field_0;
        return *this;
    }

    u64 field_0;
};
// What Unk_5e6720 returns.
struct Unk_5e6720_Result {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    Unk_5e6720_Value field_18;
    Unk_5e6720_Value field_20;
    Unk_5e6720_Value field_28;
    Unk_239a418_Ref<Unk_239a418> field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
extern void* Unk_24ba738;
void Unk_5e4f80(void*, void*);
Unk_5e6720_Result Unk_5e6720();

// The bases of gflib3's objects that are made once
// (src/gflib3/families/Unk_7c20.cpp, which has this class's vf3).
class Unk_7c20_Base {
public:
    virtual ~Unk_7c20_Base();

    u64 field_8[0x8];
};
class Unk_7c20_Interface {
public:
    virtual void vf2() = 0;
    virtual void vf3() = 0;
};

class Unk_2432d40 : public Unk_7c20_Base, public Unk_7c20_Interface {
public:
    ~Unk_2432d40() override;
    void vf2() override;
    void vf3() override;

    u8 _50[0x58];
    Unk_5e6720_Result field_a8;
    u8 _f8[0x178];
    u64 field_270;
    u64 field_278;
    u64 field_280[8];
};
PKMN_OFFSET_ASSERT(Unk_2432d40, field_a8, 0xa8);

// 0x710137f420
// 0x710137f4c0
void Unk_2432d40::vf2() {
    Unk_5e4f80(Unk_24ba738, &field_a8);
    field_a8 = Unk_5e6720();
}
