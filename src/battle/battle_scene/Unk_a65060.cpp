// Scope: common
//
// The factories of Unk_23c3170, a step of the battle sequence that takes three callables and moves
// a value between two others. Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

// vtable 0x71023c3180.
class Unk_23c3170 : public Unk_23c44f8 {
public:
    // 0x710098fb80: the callables are copies of the caller's.
    Unk_23c3170(u64 arg1,
                u64 arg2,
                void* start,
                void* step,
                void* end,
                f32 from,
                f32 to,
                f32 arg8,
                f32 arg9,
                u32 frames,
                u32 ease);
    void vf7(s32 arg) override;

    alignas(16) u8 field_80[0x220 - 0x80];
};
static_assert(sizeof(Unk_23c3170) == 0x220, "Unk_23c3170");

struct Unk_New {
    Unk_239a418*
    Unk_a65060(void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, u64, u64);
    Unk_239a418*
    Unk_a66000(void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, u64, u64);
};

template <class T>
inline T& Unk_At(void* p) {
    return *static_cast<T*>(p);
}
template <class T>
inline T& Unk_At(u64 p) {
    return *reinterpret_cast<T*>(p);
}
template <class T>
inline void* Unk_Address(T&& value) {
    return &value;
}
// 0x7100a65060
Unk_239a418* Unk_New::Unk_a65060(void* heap,
                                 void* arg2,
                                 void* arg3,
                                 void* start,
                                 void* step,
                                 void* end,
                                 void* from,
                                 u64 to,
                                 u64 arg9,
                                 u64 arg10,
                                 u64 frames,
                                 u64 ease) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(heap);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23c3170), alignof(Unk_23c3170));
    if (p == nullptr)
        allocator->vf23();
    Unk_23c3170* object = ::new (p)
        Unk_23c3170(Unk_At<u64>(arg2), Unk_At<u64>(arg3),
                    Unk_Address(Unk_23c4ef0_Callable(Unk_At<Unk_23c4ef0_Callable>(start))),
                    Unk_Address(Unk_23c4ef0_Callable(Unk_At<Unk_23c4ef0_Callable>(step))),
                    Unk_Address(Unk_23c4ef0_Callable(Unk_At<Unk_23c4ef0_Callable>(end))),
                    Unk_At<f32>(from), Unk_At<f32>(to), Unk_At<s32>(arg9), Unk_At<f32>(arg10),
                    Unk_At<u32>(frames), Unk_At<u32>(ease));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23c3170);
    object->field_20 = alignof(Unk_23c3170);
    return object;
}

// 0x7100a66000
Unk_239a418* Unk_New::Unk_a66000(void* heap,
                                 void* arg2,
                                 void* arg3,
                                 void* start,
                                 void* step,
                                 void* end,
                                 void* from,
                                 u64 to,
                                 u64 arg9,
                                 u64 arg10,
                                 u64 frames,
                                 u64 ease) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(heap);
    Unk_2771620_Scope scope(allocator);
    void* p = allocator->vf2(sizeof(Unk_23c3170), alignof(Unk_23c3170));
    if (p == nullptr)
        allocator->vf23();
    Unk_23c3170* object = ::new (p)
        Unk_23c3170(Unk_At<u64>(arg2), Unk_At<u64>(arg3),
                    Unk_Address(Unk_23c4ef0_Callable(Unk_At<Unk_23c4ef0_Callable>(start))),
                    Unk_Address(Unk_23c4ef0_Callable(Unk_At<Unk_23c4ef0_Callable>(step))),
                    Unk_Address(Unk_23c4ef0_Callable(Unk_At<Unk_23c4ef0_Callable>(end))),
                    Unk_At<f32>(from), Unk_At<f32>(to), Unk_At<f32>(arg9), Unk_At<f32>(arg10),
                    Unk_At<u32>(frames), Unk_At<u32>(ease));
    object->field_8 = allocator;
    object->field_10 = reinterpret_cast<u64>(object);
    object->field_18 = sizeof(Unk_23c3170);
    object->field_20 = alignof(Unk_23c3170);
    return object;
}
