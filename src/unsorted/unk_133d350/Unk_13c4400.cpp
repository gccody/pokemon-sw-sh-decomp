// Scope: common
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_b4c060;
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);

class Unk_d27210_Target {
public:
    Unk_d27210_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& handle)
        : m_handle(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
void Unk_d27210(f32 value, Unk_239a418_Ref<Unk_b33500_Self> system, Unk_d27210_Target target);

struct Unk_24ba5a8_Data {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_78, 0x78);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

class Unk_27effc0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_c9ecd0;
void Unk_c9ecd0_set(Unk_c9ecd0* self);
void Unk_13c87e0(void* owner, void* name, void* id, u32 frames);

// A part of a character: what looks.
class Unk_23e6888 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }
};

template <class T>
inline T* Unk_CastTo(Unk_239a418* object) {
    Unk_239a498& interface = *object;
    const Unk_239a418_Type* type = interface.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return &static_cast<T&>(interface);
    return nullptr;
}

class Unk_13c4400_Object : public Unk_13f1360_Object {
public:
    u8 _1a8[0x208 - 0x1a8];
    std::vector<Unk_239a418*> field_208;
};
PKMN_OFFSET_ASSERT(Unk_13c4400_Object, field_208, 0x208);

class Unk_13c4400_Getter {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};

struct Unk_13c4400_Owner {
    u8 _0[0x284];
    u32 field_284;
};
struct __attribute__((packed)) Unk_13c4400_Script {
    u8 _0[0x84];
    Unk_13c4400_Owner* field_84;
};
struct Unk_13c4400_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
};
// How long it takes by itself, in seconds.
extern f32 Unk_1f269f8;

// Whether the script leaves the time to the game.
inline bool Unk_13c4400_IsDefault(s32 frames) {
    return frames < 1;
}

// 0x71013c4400
u64 Unk_13c4400(Unk_13c4400_Script* script, const Unk_13c4400_Args* args) {
    s64 id = args->field_8;
    s32 frames = args->field_10;
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    for (Unk_13f1360_Object* found : Unk_27d6158->field_b0) {
        if (found->field_1a0 != id || found == nullptr || found->vf17())
            continue;
        Unk_239a418_Ref<Unk_13f1360_Object> object(found);
        f32 seconds;
        if (!Unk_13c4400_IsDefault(frames)) {
            seconds = static_cast<f32>(frames) / 30.0f;
        } else {
            frames = static_cast<s32>(Unk_1f269f8 * 30.0f);
            seconds = -1.0f;
        }
        if (script->field_84->field_284 == 1) {
            Unk_5cfad0_Literal name("LookAtWait");
            Unk_13c87e0(script->field_84, &name, &id, frames);
        }
        Unk_d27210(seconds, system, reinterpret_cast<Unk_13c4400_Getter*>(found)->vf2());
        for (auto& entry : static_cast<Unk_13c4400_Object*>(found)->field_208) {
            Unk_23e6888* part = Unk_CastTo<Unk_23e6888>(entry);
            if (part != nullptr) {
                Unk_c9ecd0_set(reinterpret_cast<Unk_c9ecd0*>(part));
                break;
            }
        }
        return 1;
    }
    return 0;
}
