// Scope: common
#include <types.h>

#include "unsorted/Unk_1163f80_Bases.h"
#include "unsorted/Unk_23d4470.h"

// The constructor at 0x71011d2560 initializes Unk_27d8f98's fields and the
// three bytes read separately by 0x71011d26a0, 0x71011d2670 and 0x71011d2680.
class Unk_2420ad0 : public Unk_27d8f98 {
public:
    explicit Unk_2420ad0(u32 arg);
    const Unk_239a418_Type* vf_type() override;
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();

    u32 field_7c;
    bool field_80;
    bool field_81;
    bool field_82;
};
PKMN_SIZE_ASSERT(Unk_2420ad0, 0x88);
PKMN_OFFSET_ASSERT(Unk_2420ad0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_2420ad0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2420ad0, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_2420ad0, field_82, 0x82);

// 0x71011d5c10 writes 0x60 bytes and a word to entry field_228++ % 4.
struct Unk_2420e40_Entry {
    u64 field_0[12];
    u32 field_60;
};
PKMN_SIZE_ASSERT(Unk_2420e40_Entry, 0x68);
PKMN_OFFSET_ASSERT(Unk_2420e40_Entry, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2420e40_Entry, field_60, 0x60);

// 0x71011c8fe0 allocates 0x2d0 bytes. The destructor at 0x71011d52b0
// releases the reference at +0x230 and clears the callable at +0x240.
class Unk_2420e40 : public Unk_2420ad0 {
public:
    explicit Unk_2420e40(u32 arg);
    ~Unk_2420e40() override;
    const Unk_239a418_Type* vf_type() override;
    void vf24() override;

    Unk_2420e40_Entry field_88[4];
    u32 field_228;
    Unk_239a418_Ref<Unk_239a418> field_230;
    Unk_23d4470_Callable field_240;
    f32 field_2c0;
};
PKMN_SIZE_ASSERT(Unk_2420e40, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_2420e40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2420e40, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_2420e40, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2420e40, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_2420e40, field_2c0, 0x2c0);

// 0x71011d5240 (Shield 0x71011d5270)
Unk_2420e40::Unk_2420e40(u32 arg) : Unk_2420ad0(arg), field_88{}, field_228(0), field_2c0(0.0f) {}
