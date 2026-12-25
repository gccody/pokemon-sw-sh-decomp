// Scope: common
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"
void Unk_13a4980(void*);
// What Unk_13a4980 constructs.
struct Unk_13a4980_Object {
    Unk_13a4980_Object() { Unk_13a4980(this); }
    u64 _0[0x87];
};
static_assert(sizeof(Unk_13a4980_Object) == 0x438, "Unk_13a4980_Object");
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
    Unk_13a4980_Object field_90;
    u32 field_4c8 = 0;
};
static_assert(sizeof(Unk_23faa00) == 0x4d0, "Unk_23faa00");
// 0x7100f03fd0
template Unk_23faa00* Unk_New::Create<Unk_23faa00>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);
