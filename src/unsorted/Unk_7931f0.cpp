// Scope: common
// Sets up gflib3's sound engine for the game: makes it, starts it, and says where its banks are
// and which language's to take. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include "gflib3/Unk_673a80.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_24ba520 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The allocator the engine takes: one of them on an interface that knows its type.
struct Unk_24ba510_Interface {
    virtual const Unk_239a418_Type* vf0();
};
struct Unk_24ba510 : Unk_239a418_Allocator, Unk_24ba510_Interface {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_24ba520::Unk_GetType());
        return &type;
    }
};

inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <class T>
inline T* Unk_Cast(Unk_24ba510_Interface& object) {
    return Unk_IsKind(object.vf0(), T::Unk_GetType()) ? static_cast<T*>(&object) : nullptr;
}
template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}

struct Unk_7931f0_Self {
    u8 _0[0x50];
    u64 field_50;
    f32 field_58;
    u8 _5c[0x4];
    float32x4_t field_60;
    std::unique_ptr<Unk_673a80, Unk_23f4660_Deleter> field_70;
};
PKMN_OFFSET_ASSERT(Unk_7931f0_Self, field_70, 0x70);

struct Unk_6745f0;
struct Unk_6745f0_arg1;

Unk_23f4660_Name Unk_793480(void* path);
void Unk_674640(void* engine, void* path);
bool Unk_6745f0_call(const Unk_6745f0* engine, const Unk_6745f0_arg1* language);

// 0x71007931f0
void Unk_7931f0(Unk_7931f0_Self* self, Unk_24ba510* allocator, u32 size, u32 lowerSize) {
    self->field_50 = static_cast<u64>(-1);
    self->field_58 = 1.0f;
    self->field_60 = vdupq_n_f32(0.0f);
    Unk_673a80_Assign(self->field_70, Unk_2771620_MakeUnique<Unk_673a80>(
                                          allocator, Unk_Cast<Unk_24ba510>(*allocator)));
    self->field_70->Unk_673da0(size, lowerSize);
    Unk_674640(
        self->field_70.get(),
        Unk_AddressOf(Unk_793480(Unk_AddressOf(Unk_d0c0_String("bin/sound/NX64/wwise/bank/")))));
    Unk_6745f0_call(
        reinterpret_cast<const Unk_6745f0*>(self->field_70.get()),
        static_cast<const Unk_6745f0_arg1*>(Unk_AddressOf(Unk_5cfaf0_Name("English(US)"))));
}
