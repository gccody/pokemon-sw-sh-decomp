// Scope: common
// Starts the wait before cooking: lets go of what the camp's object had shown, plays the wait's
// effect and starts its motion. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <functional>

#include <nn/os.h>
#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_11a6560.h"
#include "unsorted/Unk_611bd0.h"

class Unk_241f3f0;
class Unk_23cf990;
struct Unk_59b170;
struct Unk_59b1a0;
struct Unk_115ba20;
struct Unk_619060_0;

struct Unk_11b4650_Handle {
    u8 field_0;
    u8 _1[7];
};
PKMN_SIZE_ASSERT(Unk_11b4650_Handle, 0x8);

struct Unk_65cd70;
struct Unk_65cd90;

struct Unk_65cd90_arg1 {
    float32x4_t field_0;
};

struct Unk_65cd70_arg1 {
    float32x4_t field_0;
};

void Unk_65cd90_set(Unk_65cd90* self, const Unk_65cd90_arg1* value);
void Unk_65cd70_set(Unk_65cd70* self, const Unk_65cd70_arg1* value);

// Where a model stands and how it's turned, and whether that changed.
struct Unk_11b51c0_Transform {
    void Unk_SetPosition(const Unk_65cd90_arg1& value) {
        Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(this), &value);
        field_30 = true;
    }
    void Unk_SetRotation(const Unk_65cd70_arg1& value) {
        Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(this), &value);
        field_30 = true;
    }

    u8 _0[0x30];
    bool field_30;
};

struct Unk_11b51c0_Model {
    u8 _0[0xc0];
    Unk_11b51c0_Transform field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11b51c0_Model, field_c0, 0xc0);

extern const Unk_5cfad0_Literal Unk_2419118[];
bool Unk_115ba20_getField3b0(const Unk_115ba20* self);
void Unk_11b64f0(void* self, bool value);
void Unk_b46790(Unk_23cf990* object, const std::function<void(Unk_619060_0*)>& callback);
Unk_11b4650_Handle Unk_59b170_call(const Unk_59b170* self, u64 key);
void Unk_59b1a0_call(const Unk_59b1a0* self, u64 handle, bool value);
void Unk_1131f60(Unk_2419ad0* self, Unk_1132310_Key key, f32 time);

// The owner of the camp's object.
inline Unk_27771c8* Unk_11b4650_Owner(void* self) {
    return Unk_1139900_Owner(
        reinterpret_cast<const Unk_1139f10_Self*>(Unk_11a6660(static_cast<Unk_241b640*>(self))));
}

// 0x71011b4650
void Unk_11b4650(void* a0) {
    Unk_23982a8* model = Unk_11a6560(static_cast<Unk_241b640*>(a0));
    if (model == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (Unk_115ba20_getField3b0(
            reinterpret_cast<const Unk_115ba20*>(Unk_11a6660(static_cast<Unk_241b640*>(a0))))) {
        if (Unk_241f3f0* found = Unk_59bee0<Unk_241f3f0>(Unk_11b4650_Owner(a0), {}))
            Unk_11b64f0(found, false);
    }
    Unk_23cf990* node = Unk_59bee0<Unk_23cf990>(Unk_11b4650_Owner(a0), {});
    // The lambda emits the destructor, clones, cleanup and call slots of the vtable at 0x710241f360.
    // 0x71011b5150 through 0x71011b51c0 (Shield 0x71011b5180 through 0x71011b51f0)
    Unk_b46790(node, [](Unk_619060_0* target) {
        Unk_11b51c0_Transform& transform = reinterpret_cast<Unk_11b51c0_Model*>(target)->field_c0;
        transform.Unk_SetPosition({float32x4_t{0.0f, 0.0f, 0.0f, 0.0f}});
        transform.Unk_SetRotation({float32x4_t{0.0f, 0.0f, 0.0f, 1.0f}});
    });
    Unk_11b4650_Handle handle;
    {
        Unk_5cf0f0_Name name(Unk_5cf0f0_String("fi8000_cookwait01"));
        handle = Unk_59b170_call(reinterpret_cast<const Unk_59b170*>(model),
                                 reinterpret_cast<u64>(&name));
    }
    if (handle.field_0 != 0)
        Unk_59b1a0_call(reinterpret_cast<const Unk_59b1a0*>(model), reinterpret_cast<u64>(&handle),
                        false);
    if (Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(Unk_11b4650_Owner(a0), {})) {
        const Unk_1132310_Key key = Unk_1139900_Key(Unk_1306f20(Unk_2419118[2]));
        Unk_1131f60(found, key, 0.0f);
    }
}
