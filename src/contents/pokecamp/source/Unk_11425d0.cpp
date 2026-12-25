// Scope: common
#include <arm_neon.h>

#include "contents/pokecamp/source/Unk_1142ae0.h"

namespace pb = contents::pokecamp::pb;

class Unk_113a530;

bool Unk_1139e90(Unk_1139f10_Self* self);
bool Unk_113a530_call(const Unk_113a530* self);
bool Unk_113a580(const Unk_1139f10_Self* self);
void Unk_113f1d0(void* self, void* callable);
void Unk_1143690(Unk_241a068* self, u32 kind, void* pokemon);
void Unk_1165340(void* self, void* first, void* second, void* third);
void Unk_1165610(void* self, void* first, void* second);
void Unk_1165890(void* self, void* first, void* second, void* position);
void Unk_11659b0(void* pokemon, u32 kind);
void Unk_1165df0(void* pokemon, u32 kind);

// The call that answers that a pokemon is ready for its event: what makes it,
// lets go of it, copies and moves it.
struct Unk_1146eb0_Self;
class Unk_1147150;
class Unk_1147160;
void Unk_1146eb0(Unk_1146eb0_Self* self) __attribute__((visibility("hidden")));
void Unk_11470c0_update() __attribute__((visibility("hidden")));
void Unk_1147150_set(const Unk_1147150* self, Unk_1147150* other)
    __attribute__((visibility("hidden")));
void Unk_1147160_set(const Unk_1147160* self, Unk_1147160* other)
    __attribute__((visibility("hidden")));

class Unk_11425d0_Callable {
public:
    Unk_11425d0_Callable(u32 id, Unk_241a068* self) {
        field_20 = id;
        field_28 = self;
        field_0 = reinterpret_cast<void (*)(void*)>(Unk_1146eb0);
        field_8 = reinterpret_cast<void (*)(void*)>(Unk_11470c0_update);
        field_10 = reinterpret_cast<void (*)(const void*, void*)>(Unk_1147150_set);
        field_18 = reinterpret_cast<void (*)(const void*, void*)>(Unk_1147160_set);
    }
    ~Unk_11425d0_Callable() {
        if (void (*manager)(void*) = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            manager(&field_20);
        }
    }

    void (*field_0)(void*);
    void (*field_8)(void*);
    void (*field_10)(const void*, void*);
    void (*field_18)(const void*, void*);
    alignas(16) u32 field_20;
    Unk_241a068* field_28;
    u8 _30[0x50];
};
PKMN_OFFSET_ASSERT(Unk_11425d0_Callable, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11425d0_Callable, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_11425d0_Callable, 0x80);

struct Unk_11425d0_Position {
    Unk_11425d0_Position(f32 x, f32 y, f32 z) {
        v = vdupq_n_f32(0.0f);
        v = vsetq_lane_f32(x, v, 0);
        v = vsetq_lane_f32(y, v, 1);
        v = vsetq_lane_f32(z, v, 2);
    }

    float32x4_t v;
};

inline bool Unk_11425d0_IsBusy(void* pokemon) {
    return Unk_1139e90(static_cast<Unk_1139f10_Self*>(pokemon));
}

// Tells the host that a pokemon is ready for its event.
inline void Unk_11425d0_Answer(Unk_241a068* self, u32 id) {
    Unk_11425d0_Callable callable(id, self);
    Unk_113f1d0(self, &callable);
}

// Something between pokemon (a talk, a battle, a race) that the host tells
// of. When it can't start here, the host is told it's ready all the same.
// 0x71011425d0
void Unk_11425d0(Unk_241a068* self, const pb::KwSyncData_EventData& event) {
    if (self->field_94 == 4) {
        Unk_11425d0_Answer(self, event.pokemonid1());
        return;
    }
    switch (event.type()) {
        case pb::KwSyncData_EventData_Type_TalkPrepare: {
            void* first = Unk_1142ae0(self, event.pokemonid1());
            void* second = Unk_1142ae0(self, event.pokemonid2());
            void* third = Unk_1142ae0(self, event.pokemonid3());
            if (first == nullptr || second == nullptr || Unk_11425d0_IsBusy(first) ||
                Unk_11425d0_IsBusy(second)) {
                Unk_11425d0_Answer(self, event.pokemonid1());
                return;
            }
            Unk_1165340(self->field_88, first, second, third);
            if (self->field_68)
                Unk_1143690(self, 2, first);
            return;
        }
        case pb::KwSyncData_EventData_Type_TalkStart:
            if (void* pokemon = Unk_1142ae0(self, event.pokemonid1()))
                Unk_1165df0(pokemon, 0);
            return;
        case pb::KwSyncData_EventData_Type_TalkEnd: {
            void* pokemon = Unk_1142ae0(self, event.pokemonid1());
            if (pokemon != nullptr && Unk_113a530_call(static_cast<const Unk_113a530*>(pokemon)))
                Unk_11659b0(pokemon, 0);
            return;
        }
        case pb::KwSyncData_EventData_Type_BattleStart: {
            void* first = Unk_1142ae0(self, event.pokemonid1());
            void* second = Unk_1142ae0(self, event.pokemonid2());
            if (first == nullptr || second == nullptr || Unk_11425d0_IsBusy(first) ||
                Unk_11425d0_IsBusy(second)) {
                Unk_11425d0_Answer(self, event.pokemonid1());
                return;
            }
            Unk_1165610(self->field_88, first, second);
            return;
        }
        case pb::KwSyncData_EventData_Type_BattleStop: {
            void* pokemon = Unk_1142ae0(self, event.pokemonid1());
            if (pokemon != nullptr && Unk_113a580(static_cast<Unk_1139f10_Self*>(pokemon)))
                Unk_11659b0(pokemon, 1);
            return;
        }
        case pb::KwSyncData_EventData_Type_BattleEnd: {
            void* pokemon = Unk_1142ae0(self, event.pokemonid1());
            if (pokemon != nullptr && Unk_113a580(static_cast<Unk_1139f10_Self*>(pokemon)))
                Unk_11659b0(pokemon, 2);
            return;
        }
        case pb::KwSyncData_EventData_Type_RacePrepare: {
            void* first = Unk_1142ae0(self, event.pokemonid1());
            void* second = Unk_1142ae0(self, event.pokemonid2());
            if (first == nullptr || second == nullptr || Unk_11425d0_IsBusy(first) ||
                Unk_11425d0_IsBusy(second)) {
                Unk_11425d0_Answer(self, event.pokemonid1());
                return;
            }
            Unk_11425d0_Position position(event.eventposx(), event.eventposy(), event.eventposz());
            Unk_1165890(self->field_88, first, second, &position);
            if (self->field_68)
                Unk_1143690(self, 8, first);
            return;
        }
        case pb::KwSyncData_EventData_Type_RaceStart:
            if (void* pokemon = Unk_1142ae0(self, event.pokemonid1()))
                Unk_1165df0(pokemon, 1);
            return;
        default:
            return;
    }
}
