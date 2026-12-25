// Scope: common
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_2771620.h"
class alignas(16) Unk_242c630 : public Unk_672c10_Step {
public:
    explicit Unk_242c630(void*);
    u8 _80[0x730 - 0x80];
};
PKMN_SIZE_ASSERT(Unk_242c630, 0x730);

static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_14dd040_Add(
    Unk_1253b10_Manager* self,
    Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle = step.m_ptr->vf2();
    Unk_672c10(self, std::move(step));
    return std::move(handle);
}
// 0x71014dd040
Unk_239a418_Ref<Unk_239a418_Handle> Unk_14dd040(Unk_1253b10_Manager* self,
                                                Unk_239a418_Allocator* allocator,
                                                void*& arg) {
    return Unk_14dd040_Add(
        self, Unk_239a418_Ref<Unk_672c10_Step>(Unk_New().Create<Unk_242c630>(allocator, arg)));
}
