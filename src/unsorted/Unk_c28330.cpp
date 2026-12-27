// Scope: common
//
// The step of the state in which the player's clothes are put on: it waits for them to be loaded,
// then for the player to stand still, and leaves with a sound. Placeholder names: rename once the
// classes are known.
#include <utility>

#include <types.h>

#include "contents/common/framework.h"

struct Unk_24ba5a8_Object;
struct Unk_b4c060;
struct Unk_c33940;
struct Unk_24ba5a8_Object {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Object, field_78, 0x78);
extern Unk_24ba5a8_Object* Unk_24ba5a8;
extern const Unk_5cfad0_Literal Unk_23da298 __attribute__((visibility("hidden")));

Unk_239a418_Ref<Unk_239a418> Unk_b4c060_call(const Unk_b4c060* self);
bool Unk_b98550(void* system, void* model);
bool Unk_c26be0(void* player);
void Unk_c285a0(void* state);
void Unk_c2e350(u64 view, void* anime);
bool Unk_c2e410(void* view, void* anime);
void Unk_c33940_set(Unk_c33940* player);
bool Unk_eb7830(void* bar);

class Unk_c28330_Camera : public Unk_239a418 {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(bool);
};
struct Unk_c28330_Player {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x110 - 0x58];
    Unk_239a418_Ref2<Unk_c28330_Camera> field_110;
};
PKMN_OFFSET_ASSERT(Unk_c28330_Player, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c28330_Player, field_110, 0x110);

// The app's data; its type getter is out of line (0x7100c24980).
class Unk_23d9f88 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x278 - 0x60];
    Unk_c28330_Player* field_278;
};
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_278, 0x278);

class Unk_c28330_State : public Unk_23f43c8 {
public:
    u32 field_78;
    void* field_80;
    Unk_23f6118* field_88;
    Unk_239a418* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c28330_State, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c28330_State, field_90, 0x90);

// Whether the system has loaded the object of a handle.
inline bool Unk_IsLoaded(Unk_239a418_Ref<Unk_239a418> system,
                         Unk_239a418_Ref<Unk_239a418_Handle> model) {
    return Unk_b98550(&system, &model);
}

// Starts one of the view's animations, and whether it is over.
inline void Unk_Play(void* view, const u32& anime) {
    Unk_c2e350(reinterpret_cast<u64>(view), const_cast<u32*>(&anime));
}
inline bool Unk_IsOver(void* view, const u32& anime) {
    return Unk_c2e410(view, const_cast<u32*>(&anime));
}

// Whether the view is gone and the player stands.
inline bool Unk_IsGone(Unk_c28330_State* self, Unk_23d9f88* data) {
    if (!Unk_IsOver(self->field_80, 4) || !Unk_eb7830(self->field_88))
        return false;
    return data->field_278->field_54 == 0;
}
// 0x7100c28330
bool Unk_c28330(void* a0) {
    Unk_c28330_State* self = static_cast<Unk_c28330_State*>(a0);
    Unk_23d9f88* data = Unk_DynamicCast<Unk_23d9f88>(Unk_HandleObject(self->field_68));
    switch (self->field_78) {
        case 0: {
            Unk_239a418_Ref<Unk_239a418> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
            if (Unk_IsLoaded(system, std::move(self->field_90->vf2()))) {
                Unk_c285a0(self);
                self->field_78 = 1;
            }
            break;
        }
        case 1:
            if (Unk_c26be0(data->field_278)) {
                Unk_Play(self->field_80, 4);
                Unk_eb77f0(self->field_88);
                Unk_1502120(Unk_23da298.Unk_5cfad0());
                Unk_c33940_set(reinterpret_cast<Unk_c33940*>(data->field_278));
                Unk_239a418_Ref2<Unk_c28330_Camera>(data->field_278->field_110).m_ptr->vf13(false);
                self->field_78 = 2;
            }
            break;
        case 2:
            if (Unk_IsGone(self, data))
                return true;
            return false;
    }
    return false;
}
