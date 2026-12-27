// Scope: common
// Tells the camp's flags when a Pokemon that is fed starts to eat, and when it has finished, by the
// motions of the model and the Pokemon. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_112a570.h"
#include "contents/pokecamp/source/Unk_1172690.h"

template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
class Unk_23982a8;
class Unk_bc6eb0;
class Unk_2419c38;
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* owner, const Unk_bf05e0_Arg& arg);

struct Unk_11361a0;
struct Unk_11364b0;
struct Unk_1178b10;
struct Unk_59b1d0;
struct Unk_bc64e0;
void* Unk_11361a0_getField370Ptr(Unk_11361a0* pokemon);
const Unk_1178b10* Unk_11364b0_getField360(const Unk_11364b0* pokemon);
const Unk_59b1d0* Unk_1178b10_getFielda8(const Unk_1178b10* self);
u32 Unk_59b1d0_call(const Unk_59b1d0* self);
bool Unk_113aeb0(void* pokemon);
u32 Unk_116d5f0(void* motion);
Unk_5b9220_Motion Unk_116cce0(void* motion);
f32 Unk_5b93c0(const Unk_5b9220_Motion& motion);
bool Unk_bc64e0_call(const Unk_bc64e0* flags, u64 flag);
void Unk_bc64a0(void* flags, u64 flag);

struct Unk_1229b30_Owner {
    u8 _0[0x508];
    void* field_508;
};
PKMN_OFFSET_ASSERT(Unk_1229b30_Owner, field_508, 0x508);

struct Unk_1229b30_Self {
    u8 _0[0x250];
    Unk_239a418_Handle* field_250;  // the model's
    Unk_239a418_Handle* field_258;  // the Pokemon's
    u8 _260[0x250];
    Unk_1229b30_Owner* field_4b0;
    u8 _4b8[0xbc];
    bool field_574;  // whether it started
    bool field_575;  // whether it finished
};
PKMN_OFFSET_ASSERT(Unk_1229b30_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1229b30_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_1229b30_Self, field_574, 0x574);

namespace {

const u64 kStarted = 0xb733954ea740c851;
const u64 kFinished = 0xf4b12fcdae9b1f28;

inline Unk_27771c8* Owner(const Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

inline void* Motions(Unk_2419c38* pokemon) {
    return Unk_11361a0_getField370Ptr(reinterpret_cast<Unk_11361a0*>(pokemon));
}
inline bool IsShown(Unk_2419c38* pokemon) {
    const Unk_59b1d0* model = Unk_1178b10_getFielda8(
        Unk_11364b0_getField360(reinterpret_cast<const Unk_11364b0*>(pokemon)));
    return model == nullptr || Unk_59b1d0_call(model) != 0;
}

inline void UpdateFinished(Unk_1229b30_Self* self, Unk_2419c38* pokemon) {
    if (Unk_bc64e0_call(static_cast<const Unk_bc64e0*>(self->field_4b0->field_508), kFinished) &&
        !self->field_575) {
        if (!IsShown(pokemon) ||
            Unk_5b9220(Unk_116cce0(Motions(pokemon))).field_0 == 0x45033e70413dcc72 ||
            Unk_5b9220(Unk_116cce0(Motions(pokemon))).field_0 == 0x4a933c2c3d3c49ec) {
            self->field_575 = true;
            Unk_bc64a0(self->field_4b0->field_508, kFinished);
        }
    }
}
// It started once the model's motion is nearly over and the Pokemon has joined in.
inline void UpdateStarted(Unk_1229b30_Self* self, Unk_59b250_Model* model, Unk_2419c38* pokemon) {
    if (Unk_bc64e0_call(static_cast<const Unk_bc64e0*>(self->field_4b0->field_508), kStarted) &&
        !self->field_574) {
        if ((Unk_5b9220(Unk_59b250(model)).field_0 == 0x136789ff5b6297a3 ||
             Unk_5b9220(Unk_59b250(model)).field_0 == 0x601db7252de0c268) &&
            Unk_5b93c0(Unk_59b250(model)) > 0.85f) {
            bool ready = true;
            if (Unk_113aeb0(pokemon) && IsShown(pokemon)) {
                if (Unk_116d5f0(Motions(pokemon)) != 0)
                    ready = Unk_5b9220(Unk_116cce0(Motions(pokemon))).field_0 == 0xa2c2939564fec509;
                else
                    ready = Unk_5b9220(Unk_116cce0(Motions(pokemon))).field_0 == 0x4ae237fa64cf5612;
            }
            if (ready) {
                self->field_574 = true;
                Unk_bc64a0(self->field_4b0->field_508, kStarted);
            }
        }
    }
}

}  // namespace

// 0x7101229b30
void Unk_1229b30(Unk_1229b30_Self* self) {
    Unk_59b250_Model* model =
        reinterpret_cast<Unk_59b250_Model*>(Unk_59bee0<Unk_23982a8>(Owner(self->field_250), {}));
    Unk_2419c38* pokemon =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(Owner(self->field_258)), Unk_bf05e0_Arg());
    if (model == nullptr || pokemon == nullptr)
        return;
    UpdateStarted(self, model, pokemon);
    UpdateFinished(self, pokemon);
}
