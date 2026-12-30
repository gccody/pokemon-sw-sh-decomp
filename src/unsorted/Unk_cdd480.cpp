// Scope: common
// Sets Unk_23e36f8's fields (vtable 0x71023e36f8) back to what they start as.
// Its constructor (0x7100cdd1d0) ends with a call to this, as do 0x7100cdd6b0
// and 0x7100cdd740. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_cdd480_Entry.h"

struct Unk_23e36f8_Field290 {
    Unk_23e36f8_Field290() : field_0(0), field_4(false) {}

    u32 field_0;
    bool field_4;
    u8 field_5[3];
};
PKMN_SIZE_ASSERT(Unk_23e36f8_Field290, 0x8);

class Unk_23e36f8 : public Unk_239a4c0 {
public:
    Unk_23e36f8();
    ~Unk_23e36f8() override;

    Unk_cdd480_Entry field_58[6];
    u32 field_268;
    u64 field_270;  // a name's hash, as the two below: of an empty one here
    u32 field_278;
    u64 field_280;
    u64 field_288;
    Unk_23e36f8_Field290 field_290;
    u32 field_298;
    bool field_29c;
    u32 field_2a0;
    bool field_2a4;
    u64 field_2a8;
};
PKMN_SIZE_ASSERT(Unk_23e36f8, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23e36f8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23e36f8, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23e36f8, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23e36f8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23e36f8, field_2a8, 0x2a8);

// 0x7100cdd480 (Shield 0x7100cdd4b0)
void Unk_cdd480(void* a0) {
    Unk_23e36f8* self = static_cast<Unk_23e36f8*>(a0);
    for (Unk_cdd480_Entry& entry : self->field_58)
        entry.Reset();
    self->field_268 = 0;
    self->field_270 = 0xcbf29ce484222645;
    self->field_278 = 0;
    self->field_280 = 0xcbf29ce484222645;
    self->field_288 = 0xcbf29ce484222645;
    self->field_290 = {};
    self->field_298 = 2;
    self->field_29c = false;
    self->field_2a0 = 0;
    self->field_2a4 = false;
    self->field_2a8 = 0;
}
