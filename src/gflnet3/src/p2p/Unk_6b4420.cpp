// Scope: common
// Making a session on the local network with the owner's settings
// (Unk_23a2cd8.h). Placeholder names: rename once the classes are known.
#include <new>

#include <string.h>
#include <types.h>

#include "pia/common/Unk_165e060.h"
#include "pia/transport/PacketHandler.h"
#include "unsorted/Unk_23a2cd8.h"

using nn::pia::Unk_165e060;

class Unk_2457298 {
public:
    Unk_2457298();
};
// What a session is made with: the two below.
class Unk_2457318 {
public:
    Unk_2457318();
    ~Unk_2457318();

    u64 _0[0x6a0 / 8];
};
class Unk_2458878 {
public:
    Unk_2458878();
};

namespace nn {
namespace pia {
namespace session {
class CreateSessionSetting {
public:
    void vf3(u16);
};
}  // namespace session
namespace lan {
class LanCreateSessionSetting {
public:
    LanCreateSessionSetting() { ::new (static_cast<void*>(this)) Unk_2457298(); }
    ~LanCreateSessionSetting();

    u64 _0[0x1c0 / 8];
};
class LanSessionSearchCriteria {
public:
    LanSessionSearchCriteria() { ::new (static_cast<void*>(this)) Unk_2458878(); }
    ~LanSessionSearchCriteria();

    u64 _0[0x268 / 8];
};
}  // namespace lan
}  // namespace pia
}  // namespace nn

struct Unk_1661d70;
struct Unk_1661ea0;
struct Unk_1679ee0;
struct Unk_1679ec0;
struct Unk_1662590_Self;
struct Unk_1662590_Item;
void Unk_1661d70_set(Unk_1661d70*, u32);
void Unk_1661ea0_set(Unk_1661ea0*, bool);
void Unk_1679ee0_set(Unk_1679ee0*, u32);
void Unk_1679ec0_set(Unk_1679ec0*, u16);
Unk_165e060 Unk_1733d80(void*, u32, u32);
Unk_165e060 Unk_1661dd0(void*, u32, u32);
Unk_165e060 Unk_1679f00(void*, u32, u32);
Unk_165e060 Unk_1679fa0(void*, u32, u32, u32);
Unk_165e060 Unk_1662520(void*, void*);
Unk_165e060 Unk_1662590(Unk_1662590_Self*, Unk_1662590_Item*, u32);
Unk_165e060 Unk_172adf0(void*, u64);
extern void* Unk_27fc0a8;

// 16 bytes a session on the local network is made with (not in this repository).
extern const u8 Unk_1b06792[0x10] __attribute__((visibility("hidden")));

struct Unk_6b4420_Self {
    u64 _0;
    Unk_23a2cd8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6b4420_Self, field_8, 0x8);

// 0x71006b4420: whether it was started
bool Unk_6b4420(void* a0) {
    Unk_6b4420_Self* self = static_cast<Unk_6b4420_Self*>(a0);
    void* session = Unk_27fc0a8;
    if (session == nullptr)
        return false;
    Unk_2457318 settings;
    nn::pia::lan::LanCreateSessionSetting create;
    Unk_1661d70_set(reinterpret_cast<Unk_1661d70*>(&create), self->field_8->field_1f0.field_8);
    reinterpret_cast<nn::pia::session::CreateSessionSetting*>(&create)->vf3(
        self->field_8->field_1f0.field_0);
    Unk_1661ea0_set(reinterpret_cast<Unk_1661ea0*>(&create), true);
    nn::pia::lan::LanSessionSearchCriteria criteria;
    Unk_1679ee0_set(reinterpret_cast<Unk_1679ee0*>(&criteria), self->field_8->field_1f0.field_8);
    Unk_1679ec0_set(reinterpret_cast<Unk_1679ec0*>(&criteria), self->field_8->field_1f0.field_0);
    Unk_1733d80(&criteria, 0, self->field_8->field_1f0.field_c);
    for (u32 i = 0; i < 6; ++i) {
        if (!self->field_8->field_1f0.field_10[i].field_0)
            continue;
        const Unk_23a2cd8_Attribute attribute = *self->field_8->field_1f0.field_10[i];
        Unk_1661dd0(&create, i, attribute.field_0);
        if (attribute.field_4.field_0)
            Unk_1679fa0(&criteria, i, (*attribute.field_4).field_0, (*attribute.field_4).field_4);
        else
            Unk_1679f00(&criteria, i, attribute.field_0);
    }
    Unk_1652940 key;
    key.field_0 = 1;
    memcpy(key.field_4, Unk_1b06792, sizeof(key.field_4));
    Unk_1662520(&settings, &create);
    Unk_1662590(reinterpret_cast<Unk_1662590_Self*>(&settings),
                reinterpret_cast<Unk_1662590_Item*>(&criteria), 1);
    Unk_165e060 result = Unk_172adf0(session, reinterpret_cast<u64>(&settings));
    return result.m_Value == 0;
}
