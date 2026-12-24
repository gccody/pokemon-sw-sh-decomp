// Scope: common
// Battle spot states made through Unk_New::Create (src/gflib3/Unk_New.h) from
// two references, with their constructors, which stay out of line: classes on
// Unk_23c93a0 (src/contents/btl_spot/source/state/Unk_b182f0.h). Their
// destructors and their vf7 and vf8 are elsewhere. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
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

// A state (vtable 0x71023ce310), 0x170 bytes: values, then flags, each with
// a value after it the constructor leaves alone.
// claims Unk_23ce300
class Unk_23ce300 : public Unk_23c93a0 {
public:
    // 0x7100acc480
    Unk_23ce300(Unk_Ref field_60, Unk_Ref field_68)
        : Unk_23c93a0(field_60, field_68),
          field_88(0),
          field_90(0),
          field_98(0),
          field_9c(false),
          field_a0(0),
          field_a8(0),
          field_b0(false),
          field_b8(false),
          field_c8(false),
          field_140(false),
          field_154(false),
          field_168(false) {}
    ~Unk_23ce300() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_Ref field_88;
    Unk_Ref field_90;
    u32 field_98;
    bool field_9c;
    u64 field_a0;
    u64 field_a8;
    bool field_b0;
    u8 _b1[0x7];
    bool field_b8;
    u8 _b9[0xf];
    bool field_c8;
    u8 _c9[0x77];
    bool field_140;
    u8 _141[0x13];
    bool field_154;
    u8 _155[0x13];
    bool field_168;
};
PKMN_OFFSET_ASSERT(Unk_23ce300, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_168, 0x168);
PKMN_SIZE_ASSERT(Unk_23ce300, 0x170);

// 0x7100b23690
void Unk_23ce300::vf9() {}

// 0x7100acc360
template Unk_23ce300* Unk_New::Create<Unk_23ce300>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);

// A state (vtable 0x71023ce580), 0xa8 bytes.
// claims Unk_23ce570
class Unk_23ce570 : public Unk_23c93a0 {
public:
    // 0x7100acc700
    Unk_23ce570(Unk_Ref field_60, Unk_Ref field_68)
        : Unk_23c93a0(field_60, field_68), field_88(), field_90(), field_98(0), field_9c(false) {}
    ~Unk_23ce570() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_Ref field_88;
    Unk_Ref field_90;
    u32 field_98;
    bool field_9c;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23ce570, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce570, field_9c, 0x9c);
PKMN_SIZE_ASSERT(Unk_23ce570, 0xa8);

// 0x7100b29b90
Unk_23ce570::~Unk_23ce570() {}

// 0x7100b294d0
void Unk_23ce570::vf9() {}

// 0x7100acc5e0
template Unk_23ce570* Unk_New::Create<Unk_23ce570>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);
