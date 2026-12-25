// Scope: common
// A script command: whether an object's model plays an animation, by its name, and a layer's isn't
// over. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_66efd0;
struct Unk_13bd600_Owner;
struct Unk_59b250_Model;
// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d6980.
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_5b9220_Motion {
    u64 field_0;
};
struct Unk_13c2dd0_Object : Unk_239a418 {
    u8 _60[0x190 - 0x60];
    Unk_239a418_Ref<Unk_239a418_Handle> field_190;
};
PKMN_OFFSET_ASSERT(Unk_13c2dd0_Object, field_190, 0x190);
// A model's layer, if there is one.
struct Unk_13c2dd0_Layer {
    explicit Unk_13c2dd0_Layer(u32 value) : field_4(value) { field_0 = true; }
    bool field_0;
    u32 field_4;
};
// The script: a packed struct, its owner at +0x84.
struct __attribute__((packed)) Unk_13c2dd0_Script {
    u8 _0[0x84];
    Unk_13bd600_Owner* field_84;
};
struct Unk_13c2dd0_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    u64 field_18;
};
u64 Unk_13b12d0(Unk_66efd0* self, s64 index);
Unk_d0c0_String Unk_13b1210(Unk_66efd0* self, s64 index);
Unk_239a418_Ref<Unk_13c2dd0_Object> Unk_13fa4d0(Unk_13bd600_Owner* self, const u64& key);
u64 Unk_59b250(Unk_59b250_Model* model);
const u64* Unk_5b9220(const Unk_5b9220_Motion& motion);
bool Unk_59b330(void* model, void* layer);
extern const u64 Unk_1b14200;

// The model of a handle, or no reference (Unk_Lock's code, inline).
inline Unk_239a418_Ref<Unk_23982a8> Unk_13c2dd0_Lock(Unk_239a418_Handle* handle) {
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_23982a8>();
    do {
        if (!Unk_IsKind<Unk_23982a8>(static_cast<const Unk_239a418_Type*>(handle->field_58)))
            return Unk_239a418_Ref<Unk_23982a8>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_23982a8> result;
            result.m_ptr =
                static_cast<Unk_23982a8*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_23982a8>();
}
inline const u64& Unk_13c2dd0_Hash(const Unk_d0c0_String& name) {
    return name.m_ptr == nullptr ? Unk_1b14200 : name.m_ptr->field_58;
}

// 0x71013c2dd0
u64 Unk_13c2dd0(void* a0, void* a1) {
    Unk_66efd0* self = static_cast<Unk_66efd0*>(a0);
    const Unk_13c2dd0_Args* args = static_cast<const Unk_13c2dd0_Args*>(a1);
    u64 key = Unk_13b12d0(self, args->field_8);
    Unk_d0c0_String name = Unk_13b1210(self, args->field_10);
    Unk_13c2dd0_Layer layer(args->field_18);
    Unk_239a418_Ref<Unk_13c2dd0_Object> object =
        Unk_13fa4d0(static_cast<Unk_13c2dd0_Script*>(a0)->field_84, key);
    if (object.m_ptr == nullptr)
        return 0;
    Unk_239a418_Ref2<Unk_239a418_Handle> handle(object.m_ptr->field_190.m_ptr);
    if (handle.m_ptr == nullptr || handle.m_ptr->field_54.load(std::memory_order_acquire) == 0)
        return 0;
    u64 playing;
    u64 wanted;
    {
        Unk_239a418_Ref<Unk_23982a8> model = Unk_13c2dd0_Lock(handle.m_ptr);
        Unk_5b9220_Motion motion = {Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(model.m_ptr))};
        playing = *Unk_5b9220(motion);
        wanted = Unk_13c2dd0_Hash(name);
    }
    bool ended = Unk_59b330(Unk_13c2dd0_Lock(handle.m_ptr).m_ptr, &layer);
    return playing == wanted & !ended;
}
