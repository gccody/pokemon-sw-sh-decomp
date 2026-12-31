// Scope: common
//
// Each frame of the cooking: tells the other players what the player does with the tool (the fan,
// the ladle or the spice), and, every third frame, what the dish looks like. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1149b50.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/net_request/Unk_1061830.h"

namespace pb = contents::pokecamp::pb;

class Unk_27771c8;
class Unk_2420288;
class Unk_2420d88;
class Unk_2420fb0;
class Unk_2420468;
class Unk_2421a40;
class Unk_24202e0;
template <typename T>
struct Unk_59bee0_Tag {};
template <typename T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
void* Unk_11c9150(void* owner, void* tag);
void* Unk_11c9430(void* owner, void* tag);

struct Unk_112e3d0;
struct Unk_11d18f0;
struct Unk_11d7390;
struct Unk_11bd1c0;
class Unk_115ba20;
bool Unk_112e3d0_getField75(const Unk_112e3d0* self);
f32 Unk_11d18f0_getFieldb0(const Unk_11d18f0* self);
f32 Unk_11d7390_getField150(const Unk_11d7390* self);
void Unk_11bd1c0_setField78(Unk_11bd1c0* self, u32 value);
bool Unk_115ba20_getField3b0(const Unk_115ba20* self);
f32 Unk_11cc600(void* self);
void Unk_11deb20(void* self);
struct Unk_11f3560_Pot;
struct Unk_2422940_State;
void Unk_11f3aa0(Unk_11f3560_Pot* pot, Unk_2422940_State* state);
Unk_239a418_Ref<Unk_239a418> Unk_11f2be0();
Unk_241a398::Message Unk_11f6e80(void* channel, void* param, void* heap);
extern template bool Unk_23a3578::Unk_6b89b0(const Unk_241a398::Message& message, u64 peer);

bool Unk_10617a0(u64 session);
u64 Unk_1061810(u64 session);
s32 Unk_117a970(void* players, u64 peer);

// How many times this was called.
extern u32 Unk_27ec558 __attribute__((visibility("hidden")));

struct Unk_27d1078 {
    static const Unk_239a418_Type* Unk_GetType();
};
// What the dish looks like, as sent.
struct Unk_2422940_State {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
class Unk_2422940 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }

    u8 _60[0x88 - 0x60];
    Unk_2422940_State field_88;
};
PKMN_OFFSET_ASSERT(Unk_2422940, field_88, 0x88);

// The camp's connection.
class Unk_11f3560_Net : public Unk_239a418 {
public:
    bool Unk_Send(const pb::CookingToolsSyncParam& param, u64 peer) const {
        Unk_241a398* channel = field_2b0;
        if (channel == nullptr)
            return false;
        return channel->Unk_6b89b0(
            Unk_11f6e80(channel, const_cast<pb::CookingToolsSyncParam*>(&param), field_78), peer);
    }

    u8 _60[0x78 - 0x60];
    Unk_239a418_Allocator* field_78;
    u8 _80[0x2b0 - 0x80];
    Unk_241a398* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_11f3560_Net, field_2b0, 0x2b0);

struct Unk_11f3560_Pot {
    Unk_239a418_Ref<Unk_2422940> Unk_Get() const {
        if (field_18.m_ptr == nullptr)
            return Unk_239a418_Ref<Unk_2422940>();
        return Unk_Lock<Unk_2422940>(field_18.m_ptr);
    }
    Unk_2422940_State Unk_State() const { return Unk_Get().m_ptr->field_88; }

    u8 _0[0x10];
    Unk_239a418_Ref<Unk_11f3560_Net> field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};

struct Unk_11f3560_Ladle {
    u8 _0[0xd8];
    f32 field_d8;
};
struct Unk_2420468_View {
    u8 _0[0xb0];
    f32 field_b0;
};
struct Unk_2421a40_View {
    u8 _0[0x114];
    f32 field_114;
};
struct Unk_24202e0_View {
    u8 _0[0x94];
    f32 field_94;
};

struct Unk_11f3560_Self {
    Unk_239a418_Ref2<Unk_11f3560_Net> Unk_Net() const {
        return Unk_239a418_Ref2<Unk_11f3560_Net>(field_5a0.field_10);
    }

    u8 _0[0x110];
    u8 field_110[0x400 - 0x110];
    Unk_27771c8* field_400[4];  // the fans
    Unk_27771c8* field_420[4];  // the ladles
    Unk_27771c8* field_440[4];  // the spices
    Unk_27771c8* field_460;
    Unk_27771c8* field_468;
    u8 _470[0x504 - 0x470];
    u8 field_504[4];  // what each player does
    u8 _508[0x5a0 - 0x508];
    Unk_11f3560_Pot field_5a0;
    u8 _5c0[0x5f8 - 0x5c0];
    Unk_11bd1c0* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_11f3560_Self, field_504, 0x504);
PKMN_OFFSET_ASSERT(Unk_11f3560_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_11f3560_Self, field_5f8, 0x5f8);

namespace {
inline void* Unk_Fan(Unk_27771c8* owner) {
    Unk_59bee0_Tag<Unk_2420288> tag;
    return Unk_11c9150(owner, &tag);
}
inline void* Unk_Ladle(Unk_27771c8* owner) {
    Unk_59bee0_Tag<Unk_2420d88> tag;
    return Unk_11c9430(owner, &tag);
}
template <class T>
inline T* Unk_Part(Unk_27771c8* owner) {
    return Unk_59bee0(owner, Unk_59bee0_Tag<T>());
}
inline bool Unk_IsHeld(void* tool) {
    return Unk_112e3d0_getField75(static_cast<const Unk_112e3d0*>(tool));
}
inline bool Unk_Is3b0() {
    return Unk_115ba20_getField3b0(reinterpret_cast<const Unk_115ba20*>(Unk_11f2be0().m_ptr));
}
}  // namespace

// 0x71011f3560 (Shield 0x71011f3590)
void Unk_11f3560(Unk_11f3560_Self* self) {
    Unk_10786c0_Optional<Unk_1061830_Peers> peers = Unk_1061830(Unk_27d1048);
    const u64 session = reinterpret_cast<u64>(Unk_27d1048);
    const s32 index = Unk_117a970(&self->field_110, Unk_1061810(session));
    if (!peers.m_engaged || index < 0)
        return;

    pb::CookingData data;
    ++Unk_27ec558;
    {
        pb::CookingToolsSyncParam param;
        data.set_sequence(1);
        if (Unk_IsHeld(Unk_Fan(self->field_400[index]))) {
            param.set_value(Unk_11d18f0_getFieldb0(
                static_cast<const Unk_11d18f0*>(Unk_Fan(self->field_400[index]))));
            param.set_tooltype(pb::CookingToolsSyncParam_Tools_Utiwa);
        } else if (Unk_IsHeld(Unk_Ladle(self->field_420[index]))) {
            param.set_value(
                static_cast<const Unk_11f3560_Ladle*>(Unk_Ladle(self->field_420[index]))->field_d8);
            param.set_tooltype(pb::CookingToolsSyncParam_Tools_Ladle);
        }
        if (self->field_504[index] == 3) {
            param.set_value(Unk_11d7390_getField150(reinterpret_cast<const Unk_11d7390*>(
                Unk_Part<Unk_2420fb0>(self->field_440[index]))));
            param.set_tooltype(pb::CookingToolsSyncParam_Tools_Spice);
        }
        for (const u64& peer : peers.m_value) {
            if (peer == Unk_1061810(reinterpret_cast<u64>(Unk_27d1048)))
                continue;
            if (self->Unk_Net().m_ptr->Unk_Send(param, peer))
                continue;
            if (!Unk_115ba20_getField3b0(
                    reinterpret_cast<const Unk_115ba20*>(Unk_11f2be0().m_ptr)) &&
                Unk_10617a0(reinterpret_cast<u64>(Unk_27d1048))) {
                Unk_11bd1c0_setField78(self->field_5f8, 1);
                break;
            }
        }
    }

    if (Unk_Is3b0()) {
        Unk_11deb20(self);
        if (Unk_10617a0(reinterpret_cast<u64>(Unk_27d1048)) && Unk_27ec558 % 3 == 0) {
            Unk_2422940_State state = self->field_5a0.Unk_State();
            state.field_0 =
                reinterpret_cast<const Unk_2420468_View*>(Unk_Part<Unk_2420468>(self->field_460))
                    ->field_b0;
            state.field_4 =
                reinterpret_cast<const Unk_2421a40_View*>(Unk_Part<Unk_2421a40>(self->field_468))
                    ->field_114;
            state.field_8 =
                reinterpret_cast<const Unk_24202e0_View*>(Unk_Part<Unk_24202e0>(self->field_468))
                    ->field_94;
            state.field_c = Unk_11cc600(Unk_Part<Unk_24202e0>(self->field_468));
            Unk_11f3aa0(&self->field_5a0, &state);
        }
    }
}
