// Scope: common
// The constructor of the class of vtable 0x71023db958, one of the screen fades'
// (Unk_23db5a0_Base.h): four holders of two callables, three with a reference after them.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23db5a0_Base.h"
#include "unsorted/Unk_23f2df0.h"
#include "unsorted/Unk_2771620.h"

struct Unk_11061d0;
void Unk_11061d0_set(Unk_11061d0*);
struct Unk_1443160;
void Unk_1443160_set(Unk_1443160*);

struct Unk_23db958_5d0 {
    Unk_23db958_5d0() { Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(this)); }

    u64 field_0[2];
};

struct Unk_23db958_5f8 {
    Unk_23db958_5f8() { Unk_1443160_set(reinterpret_cast<Unk_1443160*>(this)); }

    u64 field_0[7];
};

class Unk_23db958 : public Unk_23db5a0_Base {
public:
    Unk_23db958();
    ~Unk_23db958() override;

    u64 field_60 = 0;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u64 field_70 = 0;
    Unk_23dba78 field_80;
    Unk_239a418_Ref<Unk_239a418> field_190;
    alignas(16) Unk_23f2df0_1e0 field_1a0;
    Unk_23dba78 field_280;
    Unk_239a418_Ref<Unk_239a418> field_390;
    Unk_23dba78 field_3a0;
    Unk_239a418_Ref<Unk_239a418> field_4b0;
    u32 field_4b8 = 0;
    Unk_236d618 field_4c0;
    Unk_23db958_5d0 field_5d0;
    Unk_239a418_Ref<Unk_239a418> field_5e0;
    u64 field_5e8 = 0xcbf29ce484222645;
    u64 field_5f0 = 0xcbf29ce484222645;
    Unk_23db958_5f8 field_5f8;
};
PKMN_SIZE_ASSERT(Unk_23db958, 0x630);
PKMN_OFFSET_ASSERT(Unk_23db958, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23db958, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23db958, field_5f8, 0x5f8);

// 0x7100c47c50
Unk_23db958::Unk_23db958() : Unk_23db5a0_Base() {}
