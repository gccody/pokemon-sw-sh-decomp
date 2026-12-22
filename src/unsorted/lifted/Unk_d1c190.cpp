// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_d1c190_Self {
    u64 _0[0x11];
    void* field_88;
    u8 _90[0x8];
    f32 field_98;
    u8 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_d1c190_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d1c190_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d1c190_Self, field_9c, 0x9c);
struct Unk_d1c190_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d1c190_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d1c190_S0, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_d1d920(void*);
f32 Unk_d1d140(void*, f32);

// 0x7100d1c190
void Unk_d1c190(void* a0, f32 a1) {
    Unk_d1c190_Self* self = static_cast<Unk_d1c190_Self*>(a0);
    void* p0 = self->field_88;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_d1c190_S0* p1 = Unk_LockIf<Unk_d1c190_S0, Unk_d1d920>(p0);
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 v0 = self->field_9c == 0;
    u8 v1 = self->field_9c;
    f32 v2 = (v1 == 0 ? a1 : -a1) + self->field_98;
    self->field_98 = v2;
    f32 v3 = self->field_98;
    self->field_98 = Unk_d1d140(self, v2);
    reinterpret_cast<Unk_d1c190_S1*>(reinterpret_cast<u8*>(p1) + 0x48)->vf3();
}
