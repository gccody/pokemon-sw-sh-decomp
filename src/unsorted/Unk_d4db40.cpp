// Scope: common
// Unk_23ea798: the bicycle bell's controller. It rings the bell
// ("Play_PL_Foley_Bicycle_Bellring") while its owner, the player, rides, and
// plays the bell motion on foot, then waits for the motion to end. Placeholder
// names: rename once the classes are known.
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_d4d590.h"

// What the owner finds (src/unsorted/Unk_59bee0.h, the lookup by type: its
// instance 0x7100b44bb0 is tools/findgen.py's). Only declared here, so this
// TU doesn't instantiate it. Its motions are the model's (0x710059b250).
struct Unk_59b250_Model {};
struct Unk_5b9220_Motion {
    void* field_0;
};
PKMN_SIZE_ASSERT(Unk_5b9220_Motion, 0x8);

struct Unk_23982a8 : Unk_59b250_Model {};
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

// The motion the model plays, whether it has ended, its name and its frame
// (src/unsorted/Unk_5b9150.cpp).
Unk_5b9220_Motion Unk_59b250(Unk_59b250_Model* model);
bool Unk_5b9400(const Unk_5b9220_Motion& motion);
const Unk_5cfaf0_Name& Unk_5b9220(const Unk_5b9220_Motion& motion);
f32 Unk_5b93c0(const Unk_5b9220_Motion& motion);

// 0x7100d42e80: whether the player rides the bicycle
// (HaxeFieldFunc::IsPlayerRideBicycle, src/field/content/Unk_e36970.cpp).
bool Unk_d42e80_call(void* player);
// 0x7100d43670: reads the player's +0x7c0 and +0x7c1 flags.
void Unk_d43670(void* player);
// 0x7100c83540: plays a sound on the object.
void Unk_c83540(Unk_27771c8* object, const Unk_5cfaf0_Name& name, bool value);
// 0x710136e8b0
void Unk_136e8b0(u32);

// What 0x7100d27210 gets: an object's handle, taken over from the object's
// getter (the parameter's type isn't known; this one converts from the handle
// the way the original's call does, into a temporary of its own).
class Unk_d27210_Target {
public:
    Unk_d27210_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) : m_handle(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// An object of gflib3's (Unk_b335e0's self, src/unsorted/unk_b2b110/Unk_b33500.cpp),
// and the global it's got from (src/unsorted/Unk_c00060.cpp).
class Unk_b33500_Self : public Unk_239a418 {};
struct Unk_b4c060;
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);

struct Unk_d4dba0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_d4dba0_Global, field_78, 0x78);

extern Unk_d4dba0_Global* Unk_24ba5a8;

void Unk_d27210(f32 value, Unk_239a418_Ref<Unk_b33500_Self> system, Unk_d27210_Target target);

// Names and values the player's object is given (globals of other TUs).
extern Unk_5cfaf0_Name Unk_27d9bd0;
extern Unk_5cfaf0_Name Unk_27dc4b0;
extern Unk_5cfaf0_Name Unk_27dc530;
extern Unk_5cfaf0_Name Unk_27dc550;
extern Unk_5cfaf0_Name Unk_27dc6b0;
extern Unk_5cfaf0_Name Unk_27dc730;
extern const f32 Unk_1f24fe8;
extern const u32 Unk_1f24ffc;

// The type between Unk_27effd0's and Unk_23ea798's.
class Unk_27da210 : public Unk_27effd0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effd0::Unk_GetType());
        return &type;
    }
};

// claims Unk_23ea798
class Unk_23ea798 : public Unk_27da210 {
public:
    Unk_23ea798();

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27da210::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    void vf12() override;

    s32 field_78;
    bool field_7c;
    bool field_7d;
};
static_assert(sizeof(Unk_23ea798) == 0x80, "Unk_23ea798");
PKMN_OFFSET_ASSERT(Unk_23ea798, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23ea798, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_23ea798, field_7d, 0x7d);

// 0x7100d4db40
// NON_MATCHING: store order, as Unk_23ea698's (src/unsorted/Unk_d4d590.cpp):
// the original stores +0x60 (8 bytes), +0x68 (2), +0x6a (1), then +0x70; here
// the base's zeroing is one memset placed after the +0x70 store.
Unk_23ea798::Unk_23ea798() : field_78(0), field_7c(false), field_7d(false) {
    field_60 = 0;
}

// 0x7100d4dba0
void Unk_23ea798::vf8() {
    field_64 = field_60;
    vf13();
    Unk_27effd0_Owner* player = field_70;
    Unk_23982a8* model = Unk_59bee0<Unk_23982a8>(player, Unk_59bee0_Tag<Unk_23982a8>());
    u32 next;
    switch (field_60) {
        case 0:
            field_6a = false;
            field_60 = 1;
            if (!Unk_d42e80_call(player)) {
                player->vf48(Unk_27d9bd0, Unk_1f24fe8);
                player->field_7c0 = true;
                player->field_7c1 = true;
                Unk_d43670(player);
                player->field_7c0 = false;
                player->field_7c1 = false;
                Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
                Unk_d27210(0.1f, system, player->vf2());
            }
            [[fallthrough]];
        case 1:
            if (field_7d) {
                next = 3;
                break;
            }
            if (Unk_d42e80_call(player)) {
                Unk_c83540(player, Unk_5cfaf0_Name("Play_PL_Foley_Bicycle_Bellring"), true);
                field_7c = true;
                field_78 = 60;
                next = 2;
                break;
            }
            if (Unk_5b9400(Unk_59b250(model)) || !(Unk_5b9220(Unk_59b250(model)) == Unk_27dc4b0 ||
                                                   Unk_5b9220(Unk_59b250(model)) == Unk_27dc530 ||
                                                   Unk_5b9220(Unk_59b250(model)) == Unk_27dc550))
                return;
            player->vf50(Unk_27dc730, Unk_1f24ffc);
            player->vf54(Unk_27dc6b0);
            next = 2;
            break;
        case 2:
            if (Unk_d42e80_call(player)) {
                field_7c = true;
                if (field_78++ < 59)
                    return;
            } else if (Unk_5b9400(Unk_59b250(model)) ||
                       !(Unk_5b9220(Unk_59b250(model)) == Unk_27dc4b0 ||
                         Unk_5b9220(Unk_59b250(model)) == Unk_27dc530 ||
                         Unk_5b9220(Unk_59b250(model)) == Unk_27dc550)) {
                if (Unk_5b93c0(Unk_59b250(model)) >= 0.41666666f &&
                    Unk_5b93c0(Unk_59b250(model)) <= 0.75f)
                    field_7c = true;
                else
                    field_7c = false;
                return;
            }
            Unk_136e8b0(0x25);
            next = 3;
            break;
        case 3:
            field_7c = false;
            field_69 = true;
            return;
        default:
            return;
    }
    field_60 = next;
    field_6a = false;
}

// 0x7100d4dfe0
void Unk_23ea798::vf12() {
    field_7d = true;
}

// 0x7100d4e040
const Unk_239a418_Type* Unk_23ea798::vf_type() {
    return Unk_GetType();
}
