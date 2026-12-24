// Scope: common
// Battle spot states made through Unk_New::Create (src/gflib3/Unk_New.h) from
// two references, with their constructors, which stay out of line: classes on
// Unk_23c93a0 (src/contents/btl_spot/source/state/Unk_b182f0.h) laid out like
// Unk_23ce230 (src/contents/btl_spot/source/state/Unk_b21dc0.h), whose
// optional and deleter they use. Their destructors and their vf7 and vf8 are
// elsewhere. Placeholder names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "contents/btl_spot/source/state/Unk_b21dc0.h"
#include "gflib3/Unk_New.h"

using Unk_Ref = Unk_239a418_Ref<Unk_239a418>;

// 0x7100acd260
inline Unk_23ce230::Unk_23ce230(Unk_Ref field_60, Unk_Ref field_68)
    : Unk_23c93a0(field_60, field_68),
      field_88(7),
      field_8c(false),
      field_98(),
      field_a0(false),
      field_9b0(),
      field_9d0(0),
      field_9d8(false),
      field_9e0() {}

// 0x7100acd140
template Unk_23ce230* Unk_New::Create<Unk_23ce230>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);

// A state (vtable 0x71023cd878, its vf7 and vf8 0x7100b08d10 and
// 0x7100b08f00), 0x910 bytes.
// claims Unk_23cd878
class Unk_23cd878 : public Unk_23c93a0 {
public:
    // 0x7100accff0
    Unk_23cd878(Unk_Ref field_60, Unk_Ref field_68)
        : Unk_23c93a0(field_60, field_68), field_88(0), field_8c(false), field_98() {}
    ~Unk_23cd878() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    u32 field_88;
    bool field_8c;
    u32 field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_23ce230_Optional<Unk_b077d0_Result> field_a0;
    Unk_23ce230_Optional<Unk_23ce230_998> field_8f8;
};
PKMN_OFFSET_ASSERT(Unk_23cd878, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23cd878, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23cd878, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23cd878, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cd878, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cd878, field_8f8, 0x8f8);
PKMN_SIZE_ASSERT(Unk_23cd878, 0x910);

// 0x7100b08ef0
void Unk_23cd878::vf9() {}

// 0x7100acced0
template Unk_23cd878* Unk_New::Create<Unk_23cd878>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);

// A state (vtable 0x71023ce4a0, its vf7 and vf8 0x7100b26e60 and
// 0x7100b27060), 0x938 bytes.
// claims Unk_23ce4a0
class Unk_23ce4a0 : public Unk_23c93a0 {
public:
    // 0x7100acd500
    Unk_23ce4a0(Unk_Ref field_60, Unk_Ref field_68)
        : Unk_23c93a0(field_60, field_68),
          field_88(0),
          field_8c(false),
          field_98(),
          field_a0(false),
          field_918() {}
    ~Unk_23ce4a0() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    u32 field_88;
    bool field_8c;
    u32 field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    bool field_a0;
    Unk_23ce230_Optional<Unk_b077d0_Result> field_a8;
    Unk_23ce230_Optional<Unk_23ce230_998> field_900;
    std::unique_ptr<u8, Unk_23ce230_Deleter> field_918;
};
PKMN_OFFSET_ASSERT(Unk_23ce4a0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ce4a0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23ce4a0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ce4a0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce4a0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ce4a0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ce4a0, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23ce4a0, field_918, 0x918);
PKMN_SIZE_ASSERT(Unk_23ce4a0, 0x938);

// 0x7100b27050
void Unk_23ce4a0::vf9() {}

// 0x7100b28570
Unk_23ce4a0::~Unk_23ce4a0() {}

// 0x7100acd3e0
template Unk_23ce4a0* Unk_New::Create<Unk_23ce4a0>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);
