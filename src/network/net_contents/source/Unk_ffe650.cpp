// Scope: common
#include <types.h>

#include "battle_team.pb.h"
#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"

namespace pb = net_contents::battle::nbr::protocol_buffers;

class Unk_27d1078 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_2406e10 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
};

bool Unk_6d1070(void* self);
void Unk_ffdba0(void* self, void* value);
bool Unk_ffea10(void* self, const pb::SendBattleTeam& data, u16 kind);
void Unk_784f40_call(void* self, void* out);

// A team as it's sent.
struct Unk_ffe650_Data {
    u32 field_0[0x205];
};
PKMN_SIZE_ASSERT(Unk_ffe650_Data, 0x814);

struct Unk_ffe650_Session {
    u8 _0[0xd0];
    u8 field_d0[8];
};

struct Unk_ffe650_Self {
    u8 _0[0x80];
    Unk_239a418_Allocator* field_80;
    Unk_ffe650_Session* field_88;
    u8 _90[0xb9];
    u8 field_149;
    u8 _14a[0x11e];
    Unk_113e530_Weak<Unk_2406e10> field_268;
};
PKMN_OFFSET_ASSERT(Unk_ffe650_Self, field_149, 0x149);
PKMN_OFFSET_ASSERT(Unk_ffe650_Self, field_268, 0x268);

// 0x7100ffe650
bool Unk_ffe650(Unk_ffe650_Self* self, void* const* team, const void* signature) {
    if (!Unk_6d1070(self->field_88->field_d0))
        return false;
    {
        const auto object = self->field_268.Lock();
        if (object.m_ptr != nullptr) {
            bool value = true;
            Unk_ffdba0(object.m_ptr, &value);
        }
    }
    const auto data = Unk_6b8ad0_Message<Unk_ffe650_Data>::Make(self->field_80);
    Unk_784f40_call(*team, data.get());
    Unk_6b8ad0_Message<pb::SendBattleTeam> message(self->field_80);
    message->set_serialized(data.get(), sizeof(*data));
    message->set_signature(signature, 0x100);
    return Unk_ffea10(self->field_88, *message.get(), self->field_149 + 2000);
}
