// Scope: common
// Battle spot states made through Unk_New::Create (src/gflib3/Unk_New.h) from
// two references, with their constructors, which stay out of line: classes on
// Unk_23c93a0 (src/contents/btl_spot/source/state/Unk_b182f0.h) laid out like
// Unk_23ce230 (src/contents/btl_spot/source/state/Unk_b21dc0.h), whose
// optional and deleter they use. Their destructors and their vf7 and vf8 are
// elsewhere. Placeholder names: rename once the classes are known.
#include "contents/btl_spot/source/state/Unk_acced0.h"
#include "gflib3/Unk_New.h"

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

// 0x7100b08ef0
void Unk_23cd878::vf9() {}

// 0x7100acced0
template Unk_23cd878* Unk_New::Create<Unk_23cd878>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);

// 0x7100b27050
void Unk_23ce4a0::vf9() {}

// 0x7100b28570
Unk_23ce4a0::~Unk_23ce4a0() {}

// 0x7100acd3e0
template Unk_23ce4a0* Unk_New::Create<Unk_23ce4a0>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);
