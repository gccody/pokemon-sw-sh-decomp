// Scope: common
#include "unsorted/unk_b2b110/Unk_23d2148.h"

// Whether the type is Unk_23d2138's, or derives from it.
bool Unk_b958b0(void*);

struct Unk_b953a0_Result {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_b953a0_Result, field_58, 0x58);

struct Unk_b953a0_Self {
    u8 _0[0x90];
    Unk_23d2148* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b953a0_Self, field_90, 0x90);

class Unk_b918f0;
class Unk_136b780;
u8* Unk_b918f0_getField1d8Ptr(Unk_b918f0* self);
u8* Unk_136b780_getField60Ptr(Unk_136b780* self);

struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// As Unk_Lock for a Unk_23d2138, with the test of its type out of line.
static inline Unk_239a418_Ref<Unk_239a418> Unk_b953a0_Lock(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return Unk_239a418_Ref<Unk_239a418>();
    Unk_239a418_Handle* handle = h.Get();
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_239a418>();
    do {
        if (!Unk_b958b0(const_cast<void*>(static_cast<const void*>(handle->field_58))))
            return Unk_239a418_Ref<Unk_239a418>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_239a418> result;
            result.m_ptr =
                static_cast<Unk_239a418*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_239a418>();
}

// The object's handle if it's a Unk_23d2138, null if not.
static inline Unk_23d2148_Handle Unk_b953a0_HandleOf(Unk_23d2148* object) {
    Unk_23d2148_Handle handle;
    const Unk_239a418_Type* type = static_cast<Unk_239a498&>(*object).vf_type();
    if (Unk_b958b0(const_cast<void*>(static_cast<const void*>(type))))
        handle = object->vf2();
    return handle;
}

// The object's own block if it's a Unk_23d2138, the shared one if not.
// 0x7100b953a0
Unk_b953a0_Result* Unk_b953a0(void* a0) {
    Unk_23d2148_Handle handle = Unk_b953a0_HandleOf(static_cast<Unk_b953a0_Self*>(a0)->field_90);
    if (Unk_23d2148_IsAlive(handle))
        return reinterpret_cast<Unk_b953a0_Result*>(Unk_b918f0_getField1d8Ptr(
            reinterpret_cast<Unk_b918f0*>(Unk_b953a0_Lock(handle).Get())));
    return reinterpret_cast<Unk_b953a0_Result*>(
        Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(
            Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_1e8.Get()).Get())));
}
