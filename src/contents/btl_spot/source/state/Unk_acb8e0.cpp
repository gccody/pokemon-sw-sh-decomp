// Scope: common
// Battle spot states made through Unk_New::Create (src/gflib3/Unk_New.h) from
// two references, with their constructors, which stay out of line: classes on
// Unk_23c93a0 (src/contents/btl_spot/source/state/Unk_b182f0.h). Their
// destructors and their vf7 and vf8 are elsewhere. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "gflib3/Unk_New.h"

using Unk_Ref = Unk_239a418_Ref<Unk_239a418>;

// A state (vtable 0x71023ce3e0), 0xc0 bytes: flags, each with a value after
// it the constructor leaves alone.
// claims Unk_23ce3d0
class Unk_23ce3d0 : public Unk_23c93a0 {
public:
    // 0x7100acba00
    Unk_23ce3d0(Unk_Ref field_60, Unk_Ref field_68)
        : Unk_23c93a0(field_60, field_68),
          field_88(0),
          field_8c(false),
          field_94(false),
          field_9c(false),
          field_a8(0),
          field_b0(0),
          field_b8(false) {}
    ~Unk_23ce3d0() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    u32 field_88;
    bool field_8c;
    u32 field_90;
    bool field_94;
    u32 field_98;
    bool field_9c;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    bool field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_b8, 0xb8);
PKMN_SIZE_ASSERT(Unk_23ce3d0, 0xc0);

// 0x7100b25570
void Unk_23ce3d0::vf9() {}

// 0x7100acb8e0
template Unk_23ce3d0* Unk_New::Create<Unk_23ce3d0>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);

// 0x7100acbc70
inline Unk_23ce160::Unk_23ce160(Unk_Ref field_60, Unk_Ref field_68)
    : Unk_23c93a0(field_60, field_68),
      field_88(),
      field_90(),
      field_98(0),
      field_9c(false),
      field_a8(),
      field_d8(false),
      field_e0(false),
      field_1288(false),
      field_1290(false),
      field_1298(),
      field_12a0(),
      field_12a8(false),
      field_12b8(false),
      field_12c8(false),
      field_13c8(false),
      field_13d8(false),
      field_2498(),
      field_24a0() {}

// 0x7100acbb50
template Unk_23ce160* Unk_New::Create<Unk_23ce160>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);

// A state (vtable 0x71023ce650), 0xb0 bytes.
// claims Unk_23ce640
class Unk_23ce640 : public Unk_23c93a0 {
public:
    // 0x7100acbf90
    Unk_23ce640(Unk_Ref field_60, Unk_Ref field_68)
        : Unk_23c93a0(field_60, field_68),
          field_88(0),
          field_90(0),
          field_98(0),
          field_a0(0),
          field_a4(false) {}
    ~Unk_23ce640() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    u64 field_88;
    u32 field_90;
    u64 field_98;
    u32 field_a0;
    bool field_a4;
    u8 _a5[0xb];
};
PKMN_OFFSET_ASSERT(Unk_23ce640, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ce640, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce640, field_a4, 0xa4);
PKMN_SIZE_ASSERT(Unk_23ce640, 0xb0);

// 0x7100b2a060
void Unk_23ce640::vf9() {}

// 0x7100acbe70
template Unk_23ce640* Unk_New::Create<Unk_23ce640>(Unk_239a418_Allocator*, Unk_Ref&&, Unk_Ref&&);
