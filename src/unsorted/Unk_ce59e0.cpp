// Scope: common
//
// Placeholder names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_64a890.h"

struct Unk_ee72b0_Owner;
struct Unk_23dc940 {
    bool vf13(void*,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              Unk_239a418_Ref<Unk_239a418>,
              u64,
              u64);

    u64 _0[0x74];
    Unk_239a418_Ref<Unk_239ea00> field_3a0;
    u8 _3a8[0x40];
    void* field_3e8;
    u8 _3f0[0xa0];
    Unk_239a418_Ref<Unk_239a418> field_490;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_490, 0x490);

struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);

Unk_239a418_Ref<Unk_239a418> Unk_ee7830(const Unk_ee72b0_Owner*, s32);
void Unk_c55af0(void*, u32, void*, void*, void*, u64, u64);
void Unk_603250(void*, void*);
Unk_239a418* Unk_ce7370(void*, void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u64 Unk_27d6160;

template <class T>
inline void* Unk_ce59e0_ByValue(T value) {
    return &value;
}

// 0x7100ce59e0
bool Unk_ce59e0(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_23dc940* self = static_cast<Unk_23dc940*>(a0);
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(a1);
    const Unk_239a418_Ref<Unk_239a418>& r2 = *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a2);
    Unk_New create;
    if (!self->vf13(heap, r2, *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a3),
                    *static_cast<Unk_239a418_Ref<Unk_239a418>*>(a4), a5, a6))
        return false;
    self->field_3a0 =
        Unk_239a418_Ref<Unk_239ea00>(create.Create<Unk_239ea00>(heap, reinterpret_cast<u64>(heap)));
    Unk_64a890_Params params;
    self->field_3a0.m_ptr->Unk_SetUp(params, heap);
    Unk_239a418_Ref<Unk_239a418> p2 = Unk_24ba5a8->field_88;
    Unk_239a418_Ref<Unk_239a418> l1 =
        Unk_ee7830(reinterpret_cast<const Unk_ee72b0_Owner*>(p2.m_ptr), 0);
    Unk_239a418_Ref<Unk_239a418> l2 =
        Unk_ee7830(reinterpret_cast<const Unk_ee72b0_Owner*>(p2.m_ptr), 1);
    Unk_c55af0(self->field_3e8, 0, Unk_ce59e0_ByValue(self->field_3a0), Unk_ce59e0_ByValue(l1),
               Unk_ce59e0_ByValue(l2), Unk_27d6160, reinterpret_cast<u64>(heap));
    Unk_603250(l1.m_ptr, Unk_ce59e0_ByValue(self->field_3a0));
    Unk_603250(l2.m_ptr, Unk_ce59e0_ByValue(self->field_3a0));
    self->field_490 = Unk_239a418_Ref<Unk_239a418>(Unk_ce7370(&create, heap, &self->field_3a0, a2));
    return true;
}
