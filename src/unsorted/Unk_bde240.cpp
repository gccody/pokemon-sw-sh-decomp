// Scope: common
// A step of a demo command: an object's place, and showing it.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/common/framework.h"
#include "unsorted/Unk_TextName.h"
#include "unsorted/Unk_c02350.h"

struct Unk_239ca40 {
    u8 _0[0x360];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_360, 0x360);
class Unk_23a0708;
struct Unk_27771c8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
template <>
Unk_239ca40* Unk_59bee0<Unk_239ca40>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_239ca40>& tag);
template <>
Unk_23a0708* Unk_59bee0<Unk_23a0708>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_23a0708>& tag);
void* Unk_bcaef0(void* command, u32 index);
Unk_239a418_Ref<Unk_bc6eb0> Unk_bca7e0(void* command, u32 index);
Unk_239a418_Ref<Unk_23d4470> Unk_bcc4e0(void* object);
Unk_239a418_Ref<Unk_23d4470> Unk_bde690(void* object);
u8 Unk_6721f0(void* object);
s32 Unk_615bd0(void* state, void* name);
void Unk_615c50(void* self, u32 index, bool value, u32 channel);
bool Unk_bde800(void* a0) __attribute__((visibility("hidden")));

struct Unk_bde240_Self : Unk_23d4470 {
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_bde240_Self, field_348, 0x348);

inline bool Unk_IsDone(const Unk_239a418_Ref<Unk_23d4470>& command) {
    return command.m_ptr == nullptr || command.m_ptr->field_a4;
}
template <class T, class U>
inline T* Unk_FindIn(const Unk_239a418_Ref<U>& object) {
    return Unk_59bee0(reinterpret_cast<Unk_27771c8*>(object.m_ptr), Unk_59bee0_Tag<T>());
}
inline s32 Unk_FindPart(Unk_239ca40* model, const Unk_TextName& name) {
    return Unk_615bd0(model->field_360, const_cast<Unk_TextName*>(&name));
}
// Shows or hides a part, if there is one.
inline void Unk_SetVisible(Unk_239ca40* model, s32 index, bool visible) {
    if (index >= 0)
        Unk_615c50(model->field_360, index, visible, 0);
}

// 0x7100bde240
bool Unk_bde240(void* a0) {
    Unk_bde240_Self* self = static_cast<Unk_bde240_Self*>(a0);
    if (!Unk_IsDone(Unk_bcc4e0(Unk_bcaef0(self, self->field_348))))
        return false;
    if (!Unk_IsDone(Unk_bde690(Unk_bcaef0(self, self->field_348))))
        return false;
    Unk_bc7280* object = Unk_23d4470_ObjectF8(self);
    if (!Unk_IsDone(Unk_bcc4e0(object)))
        return false;
    Unk_23a0708* sized = Unk_FindIn<Unk_23a0708>(Unk_bca7e0(self, self->field_348));
    if (sized != nullptr) {
        u8 kind = Unk_6721f0(sized);
        f32 scale = kind == 0 ? 0.5f : kind == 2 ? 1.5f : 1.0f;
        Unk_bc7280* shown = Unk_23d4470_ObjectF8(self);
        shown->field_170 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f} * scale;
    }
    Unk_239ca40* model = Unk_FindIn<Unk_239ca40>(Unk_23d4470_ObjectA0(self));
    if (model != nullptr) {
        bool shown = Unk_bde800(self);
        bool hidden = !shown;
        s32 index = Unk_FindPart(model, Unk_TextName("ob0046_00_xshadowmSkin_vis"));
        Unk_SetVisible(model, index, hidden);
        index = Unk_FindPart(model, Unk_TextName("ob0046_00_xshadowfSkin_vis"));
        Unk_SetVisible(model, index, shown);
    }
    return true;
}
