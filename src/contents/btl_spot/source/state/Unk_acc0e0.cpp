// Scope: common
// Battle spot states made through Unk_New::Create (src/gflib3/Unk_New.h) from
// two references, with their constructors, which stay out of line: classes on
// Unk_23c93a0 (src/contents/btl_spot/source/state/Unk_b182f0.h). Their
// destructors and their vf7 and vf8 are elsewhere. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "contents/btl_spot/source/state/Unk_b23490.h"
#include "contents/btl_spot/source/state/Unk_b292c0.h"
#include "gflib3/Unk_New.h"

using Unk_Ref = Unk_239a418_Ref<Unk_239a418>;

// 0x7100acc200
inline Unk_23ce028::Unk_23ce028(Unk_Ref field_60, Unk_Ref field_68)
    : Unk_23c93a0(field_60, field_68),
      field_90(0),
      field_94(false),
      field_a0(),
      field_a8(false),
      field_b0(0),
      field_b8(0),
      field_c0(),
      field_c8(0),
      field_d0(0),
      field_d8(false) {}

// 0x7100acc0e0
template Unk_23ce028* Unk_New::Create<Unk_23ce028>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);

// 0x7100b23690
void Unk_23ce300::vf9() {}

// 0x7100acc360
template Unk_23ce300* Unk_New::Create<Unk_23ce300>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);

// 0x7100b29b90
Unk_23ce570::~Unk_23ce570() {}

// 0x7100b294d0
void Unk_23ce570::vf9() {}

// 0x7100acc5e0
template Unk_23ce570* Unk_New::Create<Unk_23ce570>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);
