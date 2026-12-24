// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

struct Unk_23c4ef0_Vec;
void Unk_977b70(void*, u32, void*);
void Unk_948f20(void*, u32, Unk_23c4ef0_Vec*, s32*);
struct Unk_23c4ef0_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23c4ef0_Callable(const Unk_23c4ef0_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23c4ef0_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_23c4ef0_Callable& operator=(const Unk_23c4ef0_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23c4ef0_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
// A position's object: what the sequences move.
struct Unk_23c4ef0_Placed {
    u8 _0[0x3c0];
    Unk_23c4ef0_Vec field_3c0;
    u8 _3d0[0x3f0 - 0x3d0];
    Unk_23c4ef0_Vec field_3f0;
    u8 _400[0x440 - 0x400];
    Unk_23c4ef0_Vec field_440;
    Unk_23c4ef0_Vec field_450;
};
inline Unk_23c4ef0_Placed* Unk_23c4ef0_Of(Unk_23c4ef0_Poke* poke) {
    return reinterpret_cast<Unk_23c4ef0_Placed*>(poke);
}
class Unk_23c4368 : public Unk_23c44f8 {
public:
    Unk_23c4368(Unk_23c4ef0_Owner* owner,
                void* heap,
                u32 pos,
                Unk_239a418_Ref<Unk_239a418_Handle> handle,
                f32 arg5);
    void vf7(s32 arg) override;

    alignas(16) u8 _80[0x140 - 0x80];
};
static_assert(sizeof(Unk_23c4368) == 0x140, "Unk_23c4368");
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

// 0x7100a403a0
void Unk_a403a0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 id;
    f32 arg1;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadF32(seq, &arg1);
    s32 n = 1;
    if (id == 1)
        n = owner->Unk_9526f0(true);
    for (s32 i = 0; i < n; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke(owner->field_548[pos].Get());
        if (*reinterpret_cast<s32*>(reinterpret_cast<u8*>(poke.m_ptr) + 0x4b4) == 1) {
            Unk_23c4ef0_Vec size;
            Unk_977b70(poke.m_ptr, 0xf, &size);
            Unk_23c4ef0_Vec at;
            s32 arg4;
            Unk_948f20(owner, pos, &at, &arg4);
            float32x4_t v = at.v;
            f32 y = vgetq_lane_f32(v, 1) + arg1 - vgetq_lane_f32(size.v, 1);
            v = vsetq_lane_f32(y, v, 1);
            if (y < 0.0f)
                v = vsetq_lane_f32(0.0f, v, 1);
            Unk_23c4ef0_Of(poke.m_ptr)->field_3c0.v = v;
        }
        Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(owner->field_d8);
        Unk_239a418_Ref<Unk_239a418> object(
            Unk_23c4ef0_Make<Unk_23c4368>(heap, owner, heap, pos, poke.m_ptr->vf2(), arg1));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}
