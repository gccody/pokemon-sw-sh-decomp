// Scope: common
//
// A script's step that has one of the field's objects move, and waits until it has started.
// Placeholder names: rename once the classes are known.
#include <atomic>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_d0c0.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
// An object of the field.
class Unk_23dc940 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};

// What the object is given to do.
class Unk_2437950;
Unk_2437950* Unk_1404980(void* object, void* heap, void* key, void* name);
template <class T>
void Unk_b94360(void* object, void* predicate);

// The field's objects' part that a name is given to, by the object's key.
bool Unk_d21b60(void* key, void* name);
bool Unk_d236b0(void* key, void* name);
f32 Unk_d245e0(void* key, u64 a1);

struct Unk_23a8100_Self;
void Unk_794330(Unk_23a8100_Self* sound, const void* name);
struct Unk_24ba4f0_Data_0 {
    u8 _0[0x108];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}

static const Unk_5cfad0_Literal Unk_2437920("move_trigger");
static const Unk_5cfad0_Literal Unk_2437938("move");

// A weak reference to one of the field's objects.
class Unk_2437868_Target {
public:
    bool IsAlive() const {
        return m_handle.m_ptr != nullptr &&
               m_handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
    }
    Unk_239a418_Ref<Unk_23dc940> Lock() const {
        if (m_handle.m_ptr == nullptr)
            return Unk_239a418_Ref<Unk_23dc940>();
        return Unk_Lock<Unk_23dc940>(m_handle.m_ptr);
    }

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// vtable 0x7102437868
class Unk_2437868 : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual bool vf7();

    void* field_60;
    u64 field_68;  // the object's key
    Unk_5cfaf0_Name field_70;
    Unk_2437868_Target field_90;
    u32 field_98;  // the step
    s32 field_9c;  // the frames waited
};
PKMN_SIZE_ASSERT(Unk_2437868, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2437868, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437868, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437868, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2437868, field_98, 0x98);

// 0x71014044f0 (Shield 0x7101404520)
bool Unk_2437868::vf7() {
    if (!field_90.IsAlive())
        nn::diag::detail::AbortImpl("", "", "", 0);
    switch (field_98) {
        case 0: {
            {
                Unk_239a418_Ref<Unk_23dc940> object = field_90.Lock();
                Unk_1404980(object.m_ptr, field_8, &field_68, &field_70);
            }
            Unk_d21b60(&field_68, Unk_AddressOf(Unk_2437920.Unk_5cfad0()));
            Unk_794330(
                reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                Unk_AddressOf(Unk_5cfad0_Literal("Play_Prop_Gimmick_elevator_move").Unk_5cfad0()));
            ++field_98;
            return false;
        }
        case 1: {
            if (field_9c++ >= 150)
                nn::diag::detail::AbortImpl("", "", "", 0);
            const bool moves = Unk_d236b0(&field_68, Unk_AddressOf(Unk_2437938.Unk_5cfad0()));
            const f32 frame = Unk_d245e0(&field_68, 1);
            if (!moves || !(frame >= 1.0f))
                return false;
            {
                Unk_239a418_Ref<Unk_23dc940> object = field_90.Lock();
                u8 any;
                Unk_b94360<Unk_2437950>(object.m_ptr, &any);
            }
            ++field_98;
            return false;
        }
    }
    return true;
}
