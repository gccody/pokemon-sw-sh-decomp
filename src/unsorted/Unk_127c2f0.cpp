// Scope: common
// A step of the camp (game/pokecamp): shows the message whose name it was given.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_2427f68.h"
#include "unsorted/Unk_2429868.h"

[[gnu::visibility("hidden")]] bool Unk_127d1b0(Unk_1127d00_Owner*, u64, u64*);
[[gnu::visibility("hidden")]] void Unk_127cc60(void*);
[[gnu::visibility("hidden")]] bool Unk_127d310(void*);
[[gnu::visibility("hidden")]] void Unk_127d460_update();
struct Unk_127d4b0;
[[gnu::visibility("hidden")]] void Unk_127d4b0_set(const Unk_127d4b0*, Unk_127d4b0*);
struct Unk_127d4d0;
[[gnu::visibility("hidden")]] void Unk_127d4d0_set(const Unk_127d4d0*, Unk_127d4d0*);
struct Unk_127d4f0;
[[gnu::visibility("hidden")]] void Unk_127d4f0_update(const Unk_127d4f0*);
[[gnu::visibility("hidden")]] void Unk_127d510_update();
struct Unk_127d520;
struct Unk_127d520_arg1;
[[gnu::visibility("hidden")]] void Unk_127d520_set(const Unk_127d520*, Unk_127d520_arg1*);
struct Unk_127d530;
struct Unk_127d530_arg1;
[[gnu::visibility("hidden")]] void Unk_127d530_set(const Unk_127d530*, Unk_127d530_arg1*);

namespace {

struct Unk_127d310_Choice {
    u32 field_0;
    Unk_2427f68* field_8;
    bool field_10;
    Unk_2427960* field_18;
};
PKMN_OFFSET_ASSERT(Unk_127d310_Choice, field_18, 0x18);

}  // namespace

// 0x710127c2f0
u32 Unk_2429868::vf8() {
    Unk_2427960& camp = Unk_DynamicCastRef<Unk_2427960>(Unk_HandleObject(field_68));
    if (camp.field_60->Unk_Take(0x0fe1264f4eb883da))
        field_b0 = true;
    if (Unk_127d1b0(camp.field_60, 0x91f9ec803b4e9d02, &field_98)) {
        u32 count = field_b4++;
        Unk_2427f68* view = Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(&camp));
        Unk_239a418_Ref<Unk_239a418> names =
            Unk_e7eb10(Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60))->field_b8, 0);
        Unk_239a418_Ref<Unk_239a418> messages =
            Unk_e7eb10(Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(field_60))->field_b8, 1);
        bool known = Unk_127c970(field_98);
        if (!field_b0) {
            view->Unk_1263070(reinterpret_cast<const Unk_239a418_Ref<Unk_2427f68_30>&>(names));
            if (count != 0) {
                view->Unk_1263340(0x61378f59fd0def66);
                view->Unk_1263340(0x61379259fd0df47f);
                if (known)
                    view->Unk_1263340(0x61379959fd0e0064);
                else
                    view->Unk_1263340(0x61379059fd0df119);
                view->Unk_12635b0(0);
            } else {
                view->Unk_1263340(0x61379159fd0df2cc);
                view->Unk_1263340(0x61379259fd0df47f);
                view->Unk_1263340(0x61379359fd0df632);
                view->Unk_12635b0(2);
            }
            view->Unk_12633f0(320.0f, -59.76f);
        }
        view->Unk_1263070(reinterpret_cast<const Unk_239a418_Ref<Unk_2427f68_30>&>(messages));
        view->Unk_12630d0(static_cast<u64>(field_98));
        Unk_127cc60(this);
        if (!field_b0) {
            view->Unk_1263a40(Unk_2427f68_Callable(Unk_127d310_Choice{count, view, known, &camp},
                                                   Unk_127d310, Unk_127d460_update, Unk_127d4b0_set,
                                                   Unk_127d4d0_set));
        } else {
            field_b0 = false;
            view->Unk_1263a40(Unk_2427f68_Callable(this, Unk_127d4f0_update, Unk_127d510_update,
                                                   Unk_127d520_set, Unk_127d530_set));
        }
        view->Unk_1263640();
    }
    if (field_b0) {
        camp.field_60->Unk_Register(0x73b910247371b33c, false);
        field_b0 = false;
    }
    return Unk_TakeOnce(camp.field_60, 0xaffd8e50456618e1);
}

// 0x710127c970: whether the message is one of these.
bool Unk_2429868::Unk_127c970(u64 message) {
    static const u64 messages[] = {
        0x1677596636ef73e0, 0x16775b6636ef7746, 0x16775c6636ef78f9, 0x16775d6636ef7aac,
        0x167adf6636f28d69, 0x1ffb8221b737445f, 0x1ffb8521b7374978, 0x1ffb8b21b73753aa,
        0x20057a21b73f8b4c, 0x3d18a06f0a199928, 0x3d18a16f0a199adb, 0x3d18a26f0a199c8e,
        0x3d18a36f0a199e41, 0x3d18a66f0a19a35a, 0x9cefba70c00f9bda, 0x9cefbb70c00f9d8d,
        0xb100f3bdf9453975, 0xf6d7d43df8c1ddb0, 0xf6d7d53df8c1df63, 0xf6d7d63df8c1e116,
        0xf6d7d73df8c1e2c9, 0xf6d7db3df8c1e995,
    };
    for (u64 one : messages) {
        if (message == one)
            return true;
    }
    return false;
}
