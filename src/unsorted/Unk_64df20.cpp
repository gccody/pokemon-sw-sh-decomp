// Scope: common
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_5cf870.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"
void Unk_682dd0(void* self);
struct Unk_239efa8_b0 {
    ~Unk_239efa8_b0() { Unk_682dd0(this); }

    u8 _0[0x170];
};
struct Unk_239efa8_Event {
    ~Unk_239efa8_Event() { Unk_5cf8d0(&field_0); }

    nn::os::LightEventType field_0;
};
class Unk_239efa8 : public Unk_239a4c0 {
public:
    ~Unk_239efa8() override;

    u8 _54[0x70 - 0x54];
    Unk_239a418_Ref<Unk_239a418> field_70;
    u8 _78[0xb0 - 0x78];
    Unk_239efa8_b0 field_b0;
    u8 _220[0x2e8 - 0x220];
    u64 field_2e8;
    u8 _2f0[0x24];
    Unk_239efa8_Event field_314;
    u64 field_320;
    u64 field_328;
};
PKMN_OFFSET_ASSERT(Unk_239efa8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239efa8, field_314, 0x314);

PKMN_SIZE_ASSERT(Unk_239efa8, 0x330);

// 0x710064df20
Unk_239efa8::~Unk_239efa8() {}
