// Scope: common
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_2771620.h"
class alignas(16) Unk_242d0a0 : public Unk_672c10_Step {
public:
    explicit Unk_242d0a0(void*);
    u8 _80[0x870 - 0x80];
};
PKMN_SIZE_ASSERT(Unk_242d0a0, 0x870);

static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_14dd170_Add(
    Unk_1253b10_Manager* self,
    Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle = step.m_ptr->vf2();
    Unk_672c10(self, std::move(step));
    return std::move(handle);
}
// 0x71014dd170
Unk_239a418_Ref<Unk_239a418_Handle> Unk_14dd170(Unk_1253b10_Manager* self,
                                                Unk_239a418_Allocator* allocator,
                                                void*& arg) {
    return Unk_14dd170_Add(
        self, Unk_239a418_Ref<Unk_672c10_Step>(Unk_New().Create<Unk_242d0a0>(allocator, arg)));
}
