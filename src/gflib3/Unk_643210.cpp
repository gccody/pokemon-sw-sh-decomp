// Scope: common
// A class on Unk_239b8d8 (vtable 0x710239e630), as Unk_239c100 (src/gflib3/Unk_608fa0.cpp): four
// vectors of references, a light event and a node it links where another one is. Its destructor is
// in src/unsorted/lifted/Unk_62a970.cpp. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239b8d8.h"
#include "gflib3/Unk_239c310.h"

// The four vectors' constructor and destructor. Their placeholder names take a void*.
u64 Unk_6433f0(void* self);
void Unk_644b10(void* self);
struct Unk_239e630_Lists {
    Unk_239e630_Lists() { Unk_6433f0(this); }
    ~Unk_239e630_Lists() { Unk_644b10(this); }

    u8 _0[0xc0];
};
PKMN_SIZE_ASSERT(Unk_239e630_Lists, 0xc0);

class Unk_239e630 : public Unk_239b8d8 {
public:
    // `name` is an Unk_5cfaf0_Name: the placeholder name its callers use takes a void*.
    Unk_239e630(void* name, u32 arg);
    ~Unk_239e630() override;
    const Unk_239a418_Type* vf_type() override;
    void vf15() override;
    void vf16() override;

    alignas(8) Unk_239e630_Lists field_210;
    u32 field_2d0;
    Unk_2399590_LightEvent field_2d4;
    u64 field_2e0 = 0;
    u32 field_2e8;
    Unk_239a418_Ref<Unk_239c310> field_2f0;
    u32 field_2f8 = 2;
};
PKMN_OFFSET_ASSERT(Unk_239e630, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239e630, field_2d4, 0x2d4);
PKMN_OFFSET_ASSERT(Unk_239e630, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_239e630, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_239e630, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_239e630, field_2f8, 0x2f8);
PKMN_SIZE_ASSERT(Unk_239e630, 0x300);

// 0x7100643210
Unk_239e630::Unk_239e630(void* name, u32 arg)
    : Unk_239b8d8(*static_cast<const Unk_5cfaf0_Name*>(name)), field_2e8(arg) {
    field_2f0 =
        Unk_239a418_Ref<Unk_239c310>(Unk_NewNode().Create<Unk_239c310>(field_8, this, true));
    field_2f0.m_ptr->Unk_LinkAt(field_70);
}
