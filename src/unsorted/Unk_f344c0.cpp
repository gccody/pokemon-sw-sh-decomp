// Scope: common
// Whether a state has to wait: a flag of the net session, or what the scene's
// member locks to being busy. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_ffa4c0;
struct Unk_1377d50;
struct Unk_24ba668_Data {
    u8 _0[0xc0];
    Unk_ffa4c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data, field_c0, 0xc0);
class Unk_24ba4e0_Member {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();
};
struct Unk_24ba4e0_Data {
    u8 _0[0x1d0];
    Unk_24ba4e0_Member* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1d0, 0x1d0);
extern Unk_24ba668_Data* Unk_24ba668;
extern Unk_24ba4e0_Data* Unk_24ba4e0;

const Unk_239a418_Type* Unk_c3b970();
class Unk_f344c0_Object : public Unk_239a418 {};

struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    const Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}

u32 Unk_ffa4c0_getField70(const Unk_ffa4c0* self);
bool Unk_1377d50_check(const Unk_1377d50* self);

// An object's reference, kept as its handle's: taken over, not added to.
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_TakeHandle(Unk_239a418_Ref<Unk_239a418>&& object) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle;
    handle.m_ptr = reinterpret_cast<Unk_239a418_Handle*>(object.Release());
    return handle;
}

// 0x7100f344c0
bool Unk_f344c0() {
    bool waiting = Unk_ffa4c0_getField70(Unk_24ba668->field_c0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_TakeHandle(Unk_24ba4e0->field_1d0->vf2());
    if (waiting)
        return true;
    Unk_239a418_Ref<Unk_f344c0_Object> object;
    if (handle.m_ptr != nullptr)
        object.m_ptr = Unk_LockWith<Unk_f344c0_Object, Unk_c3b970>(handle.m_ptr);
    return Unk_1377d50_check(reinterpret_cast<const Unk_1377d50*>(object.m_ptr));
}
