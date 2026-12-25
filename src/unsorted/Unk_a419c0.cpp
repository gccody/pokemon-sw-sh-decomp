// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

class Unk_23c4420 : public Unk_23c44f8 {
public:
    Unk_23c4420(Unk_23c4ef0_Owner* owner,
                void* heap,
                u32 pos,
                s32 arg4,
                s32 arg5,
                Unk_239a418_Ref<Unk_239a418_Handle> handle);
    void vf7(s32 arg) override;

    alignas(16) u8 _80[0x130 - 0x80];
};
static_assert(sizeof(Unk_23c4420) == 0x130, "Unk_23c4420");
// As Unk_23c4ef0_New, and inline.
template <class T, class... Args>
inline T* Unk_23c4ef0_Make(Unk_239a418_Allocator* allocator, Args&&... args) {
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(T), alignof(T));
    if (p == nullptr)
        allocator->vf23();
    T* object = ::new (p) T(std::forward<Args>(args)...);
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(T);
    object->field_20 = alignof(T);
    return object;
}

// 0x7100a419c0
void Unk_a419c0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 id;
    s32 arg1;
    s32 arg2;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &arg1);
    Unk_23c4ef0_ReadS32(seq, &arg2);
    s32 n = 1;
    if (id == 1)
        n = owner->Unk_9526f0(true);
    for (s32 i = 0; i < n; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke(owner->field_548[pos].Get());
        Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(owner->field_d8);
        Unk_239a418_Ref<Unk_239a418> object(
            Unk_23c4ef0_Make<Unk_23c4420>(heap, owner, heap, pos, arg1, arg2, poke.m_ptr->vf2()));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}
