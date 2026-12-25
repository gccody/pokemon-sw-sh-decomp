// Scope: common
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"
// What a menu's Pokemon are described with (src/unsorted/unk_133d350/Unk_13a4f20.h).
class Unk_13a4f20 {
public:
    Unk_13a4f20();
    u64 _0[0x87];
};
static_assert(sizeof(Unk_13a4f20) == 0x438, "Unk_13a4f20");
class Unk_23faa00_Parent : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23faa00_Parent() override;
    u64 field_78 = 0;
};
class Unk_23faa00 : public Unk_23faa00_Parent {
public:
    using Unk_23faa00_Parent::Unk_23faa00_Parent;
    ~Unk_23faa00() override;
    u64 field_80 = 0;
    u64 field_88 = 0;
    Unk_13a4f20 field_90;
    u32 field_4c8 = 0;
};
static_assert(sizeof(Unk_23faa00) == 0x4d0, "Unk_23faa00");
// 0x7100f03fd0
template Unk_23faa00* Unk_New::Create<Unk_23faa00>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);
