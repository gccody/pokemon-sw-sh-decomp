// Scope: common
//
// The maker of the state with vtable 0x71023fa6d0.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"

void* Unk_e76a20();
class Unk_23fa6c0 : public Unk_23f43c8 {
public:
    using Unk_23f43c8::Unk_23f43c8;
    ~Unk_23fa6c0() override;
    void* field_78 = Unk_e76a20();
    u64 field_80 = 0;
    u32 field_88 = 0;
};
static_assert(sizeof(Unk_23fa6c0) == 0x90, "Unk_23fa6c0");
// 0x7100f03350
template Unk_23fa6c0* Unk_New::Create<Unk_23fa6c0>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);
