// Scope: common
#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "share_regulation.pb.h"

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
bool Unk_ffdcc0(void* self, const pb::ShareRegulation& data, u16 kind);
class Unk_8e0040;
void Unk_8e0040_get(const Unk_8e0040* self, void* out);

// The rules as they're sent.
struct Unk_ffd870_Data {
    u8 field_0[0x2300];
};

struct Unk_ffd870_Session {
    u8 _0[0xd0];
    u8 field_d0[8];
};

struct Unk_ffd870_Self {
    u8 _0[0x80];
    Unk_239a418_Allocator* field_80;
    Unk_ffd870_Session* field_88;
    u8 _90[0xb0];
    Unk_113e530_Weak<Unk_2406e10> field_140;
};
PKMN_OFFSET_ASSERT(Unk_ffd870_Self, field_140, 0x140);

// 0x7100ffd870
bool Unk_ffd870(Unk_ffd870_Self* self, Unk_239a418_Ref<Unk_239a418> regulation) {
    if (!Unk_6d1070(self->field_88->field_d0))
        return false;
    const auto data = Unk_6b8ad0_Message<Unk_ffd870_Data>::Make(self->field_80);
    Unk_8e0040_get(reinterpret_cast<const Unk_8e0040*>(regulation.m_ptr), data.get());
    {
        const auto object = self->field_140.Lock();
        if (object.m_ptr != nullptr) {
            bool value = true;
            Unk_ffdba0(object.m_ptr, &value);
        }
    }
    Unk_6b8ad0_Message<pb::ShareRegulation> message(self->field_80);
    message->set_serialized(data.get(), sizeof(*data));
    return Unk_ffdcc0(self->field_88, *message.get(), 2);
}
