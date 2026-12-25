// Scope: common
// Unk_23e54c0's constructor: another controller on Unk_23dcb30
// (src/unsorted/Unk_d4d590.h). Its other slots are in lifted/ and types/.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d4d590.h"

class Unk_23e54c0 : public Unk_23dcb30 {
public:
    Unk_23e54c0();

    const Unk_239a418_Type* vf_type() override;
    void vf10() override;
    void vf11() override;
    void vf12() override;
    void vf15() override;
};
static_assert(sizeof(Unk_23e54c0) == 0x78, "Unk_23e54c0");

// 0x7100cfe800
Unk_23e54c0::Unk_23e54c0() {}
