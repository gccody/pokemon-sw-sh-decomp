// Scope: common
// The application's constructor (vtable 0x710236d268): the callbacks it has,
// one of them of another kind, and what is told when the audio output changes.
#include <nn/os.h>
#include <types.h>

#include "unsorted/Unk_611bd0.h"

struct Unk_5df1f0_Param;

// gflib3's part of it: 0x168 bytes.
class Unk_239a068 {
public:
    explicit Unk_239a068(Unk_5df1f0_Param* param);  // 0x71005df1f0

    virtual void vf0();

    u8 _8[0x160];
};
PKMN_SIZE_ASSERT(Unk_239a068, 0x168);

class Unk_236d258 : public Unk_239a068 {
public:
    explicit Unk_236d258(Unk_5df1f0_Param* param);

    void vf0() override;

    void* field_168;
    Unk_236d2e8 field_170;
    Unk_236d308 field_280;
    Unk_236d2e8 field_390;
    Unk_236d2e8 field_4a0;
    Unk_236d2e8 field_5b0;
    Unk_236d2e8 field_6c0;
    Unk_236d2e8 field_7d0;
    Unk_236d2e8 field_8e0;
    Unk_236d2e8 field_9f0;
    Unk_236d2e8 field_b00;
    Unk_236d2e8 field_c10;
    Unk_236d2e8 field_d20;
    Unk_236d2e8 field_e30;
    Unk_236d2e8 field_f40;
    nn::os::SystemEvent field_1050;
};
PKMN_OFFSET_ASSERT(Unk_236d258, field_1050, 0x1050);

// 0x71000034e0
Unk_236d258::Unk_236d258(Unk_5df1f0_Param* param) : Unk_239a068(param), field_168(nullptr) {}
