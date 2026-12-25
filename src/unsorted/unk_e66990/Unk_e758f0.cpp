// Scope: common
//
// The "StateFirst" state of the app that shows that every Pokemon fainted
// (vtable 0x71023f3e88): it takes the app's view and chooses its message.
#include "contents/common/framework.h"

// The app's view (vtable 0x71023f3f48: "ViewTop").
class Unk_23f3f48 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// What the app was started with: which of the two messages to show.
struct Unk_23f3c10_Params {
    u32 field_0;
};

// The app (vtable 0x71023f3c20).
class Unk_23f3c10 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_23f3c10_Params* field_60;
};

class Unk_23f3e78 : public Unk_23f43c8 {
public:
    void vf7() override;

    Unk_23f3f48* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_23f3e78, field_80, 0x80);

// Sets the view's message.
struct Unk_e76460;
struct Unk_e76460_arg1;
void Unk_e76460_set(Unk_e76460* self, const Unk_e76460_arg1* value);
inline void Unk_SetMessage(Unk_23f3f48* view, const Unk_5cfad0_Literal& name) {
    Unk_e76460_set(reinterpret_cast<Unk_e76460*>(view),
                   reinterpret_cast<const Unk_e76460_arg1*>(&name));
}

// 0x7100e758f0
void Unk_23f3e78::vf7() {
    field_70 = Unk_d0c0_String("StateFirst");
    field_78 = Unk_StateView<Unk_23f3f48>(this, "ViewTop");
    UNK_CHECK(field_78 != nullptr);
    Unk_e806b0(field_78, true, true);
    Unk_23f3c10* app = Unk_DynamicCast<Unk_23f3c10>(Unk_HandleObject(field_68));
    u32 kind = app->field_60->field_0;
    if (kind == 0) {
        Unk_SetMessage(field_78, "msg_all_dead_02");
    } else if (kind == 1) {
        Unk_SetMessage(field_78, "msg_all_dead_01");
    } else {
        Unk_SetMessage(field_78, "msg_all_dead_02");
    }
}
