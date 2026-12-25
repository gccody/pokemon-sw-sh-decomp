// Scope: common
// Makes one of the sixteen objects of Unk_23d2148 (Unk_23d2148.h), and the settings it starts
// with. Placeholder names: rename once the classes are known.
#include <types.h>

#include "battle/battle_engine/Unk_b4c910.h"
#include "gflib3/Unk_New.h"
#include "unsorted/unk_b2b110/Unk_23d2148.h"

// Whether a type is Unk_23d11e8's or one derived from it.
bool Unk_b947d0(void* type);
class Unk_23d11e8 : public Unk_239a418 {
public:
    u8 _60[0x10];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23d11e8, field_70, 0x70);

Unk_239a418_Allocator* Unk_b7c4a0(void* entry);
void Unk_b7c5a0(void* entry, const Unk_239a418_Ref<Unk_239a418>& object);

static inline Unk_239a418_Ref<Unk_23d11e8> Unk_b948f0_LockHandle(Unk_239a418_Handle* handle) {
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_23d11e8>();
    do {
        if (!Unk_b947d0(const_cast<void*>(static_cast<const void*>(handle->field_58))))
            return Unk_239a418_Ref<Unk_23d11e8>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_23d11e8> result;
            result.m_ptr =
                static_cast<Unk_23d11e8*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_23d11e8>();
}
static inline Unk_239a418_Ref<Unk_23d11e8> Unk_b948f0_Lock(const Unk_23d2148_Handle& h) {
    return h.Get() != nullptr ? Unk_b948f0_LockHandle(h.Get()) : Unk_239a418_Ref<Unk_23d11e8>();
}
static inline bool Unk_b948f0_IsAlive(const Unk_23d2148_Handle& h) {
    return h.Get() != nullptr && h.Get()->field_54.load(std::memory_order_acquire) != 0;
}
static inline void Unk_b948f0_Keep(void* entry, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_b7c5a0(entry, object);
}

// Puts what `from` owns in `to`, the deleter's members one by one.
template <class T>
static inline void Unk_b948f0_Take(Unk_23d2148_Owned<T>& to, Unk_23d2148_Owned<T> from) {
    Unk_23f4660_Deleter& deleter = to.get_deleter();
    to.reset(from.release());
    deleter.field_0 = from.get_deleter().field_0;
    deleter.field_8 = from.get_deleter().field_8;
    deleter.field_10 = from.get_deleter().field_10;
}

// 0x7100b948f0
void Unk_b948f0(Unk_23d2148* self,
                Unk_23d2148_Owned<Unk_23d2350>* out,
                void* entry,
                const Unk_23d2350_Setup* setup) {
    // The records' first field is an allocator here.
    Unk_239a418_Allocator* own =
        reinterpret_cast<Unk_239a418_Allocator*>(Unk_24ba760->m_entries[6].field_0);
    Unk_239a418_Allocator* allocator = Unk_b7c4a0(entry);
    Unk_239a418_Ref<Unk_239a418> object(Unk_New().Create<Unk_23d2728>(allocator));
    Unk_b948f0_Keep(entry, object);
    Unk_b948f0_Take(*out, Unk_2771620_MakeUnique<Unk_23d2350>(own));
    (*out)->field_10 = reinterpret_cast<u64>(allocator);
    (*out)->field_20 = Unk_b948f0_IsAlive(self->field_2c8)
                           ? Unk_b948f0_Lock(self->field_2c8).Get()->field_70
                           : self->field_78;
    // The same kind of reference, whose copy tests its own pointer.
    (*out)->field_18 =
        reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(self->field_70);
    (*out)->field_24 = false;
    (*out)->field_25 = self->field_600;
    (*out)->field_28 = self->field_a0;
    (*out)->field_30 = self->field_268;
    (*out)->field_38 = *setup;
    (*out)->field_60 = self->vf2();
    (*out)->field_68 = self->field_c8;
    (*out)->field_50 = self->field_278;
    (*out)->field_70 = self->field_5fa;
}

// 0x7100b94c60
template Unk_23d2728* Unk_New::Create<Unk_23d2728>(Unk_239a418_Allocator*);
