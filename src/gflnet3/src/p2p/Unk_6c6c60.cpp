// Scope: common
//
// Joins a random session of nn::pia::nex: the session to make if there's none
// and what to search for, both from the matching's settings (six attributes,
// each with a value and maybe a range to search in). Placeholder names: rename
// once the classes are known.
#include <stdio.h>

#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_16c48c0;
struct Unk_16c4de0;
struct Unk_17145a0;
struct Unk_1714580;
using nn::pia::Unk_165e060;
void Unk_16c48c0_set(Unk_16c48c0*, u32);
void Unk_16c4de0_set(Unk_16c4de0*, bool);
void Unk_16c4900(void*, u32);
Unk_165e060 Unk_16c4960(void*, u32 index, u32 value);
Unk_165e060 Unk_16c4cd0(void*, void* password);
void Unk_17145a0_set(Unk_17145a0*, u32);
void Unk_1714580_set(Unk_1714580*, u16);
Unk_165e060 Unk_1714500(void*, u32, u32);
Unk_165e060 Unk_17145c0(void*, u32 index, u32 value);
Unk_165e060 Unk_1714680(void*, u32 index, u32 least, u32 most);
Unk_165e060 Unk_1714740(void*, void* password);
Unk_165e060 Unk_172adf0(void*, u64 setting);
extern void* Unk_27fc0a8;

// A text for Pia (lib/pia/Unk_165bc90.cpp).
struct Unk_2457030 {
    Unk_2457030(void* text);
    u64 _0[4];
};

namespace nn {
namespace pia {

namespace session {

class CreateSessionSetting {
public:
    virtual ~CreateSessionSetting();
    virtual void vf2();
    virtual void vf3(u16);
};

class JoinRandomSessionSetting {
public:
    virtual ~JoinRandomSessionSetting() {}
};

}  // namespace session

namespace nex {

class NexCreateSessionSetting : public session::CreateSessionSetting {
public:
    NexCreateSessionSetting();
    ~NexCreateSessionSetting() override;

    u8 _8[0x640 - 0x8];
};
PKMN_SIZE_ASSERT(NexCreateSessionSetting, 0x640);

class NexSessionSearchCriteria {
public:
    NexSessionSearchCriteria();
    virtual ~NexSessionSearchCriteria();

    u8 _8[0xd38 - 0x8];
};
PKMN_SIZE_ASSERT(NexSessionSearchCriteria, 0xd38);

class NexJoinRandomSessionSetting : public session::JoinRandomSessionSetting {
public:
    NexJoinRandomSessionSetting();
    ~NexJoinRandomSessionSetting() override;

    virtual Unk_165e060 vf2(const NexCreateSessionSetting* setting);
    virtual Unk_165e060 vf3(const NexSessionSearchCriteria* criteria, u32 count);

    u8 _8[0x20c0 - 0x8];
};
PKMN_SIZE_ASSERT(NexJoinRandomSessionSetting, 0x20c0);

}  // namespace nex
}  // namespace pia
}  // namespace nn

template <class T>
struct Unk_6c6c60_Maybe {
    Unk_6c6c60_Maybe() : field_0(false) {}
    Unk_6c6c60_Maybe(const Unk_6c6c60_Maybe& other) : field_0(false) {
        if (other.field_0) {
            field_4 = other.field_4;
            field_0 = true;
        }
    }

    bool field_0;
    T field_4;
};
struct Unk_6c6c60_Range {
    u32 field_0;
    u32 field_4;
};
struct Unk_6c6c60_Attribute {
    u32 field_0;
    Unk_6c6c60_Maybe<Unk_6c6c60_Range> field_4;
};
struct Unk_6c6c60_Settings {
    u8 _0[0x1f0];
    u32 field_1f0;
    u8 _1f4[4];
    u16 field_1f8;
    u32 field_1fc;
    Unk_6c6c60_Maybe<Unk_6c6c60_Attribute> field_200[6];
    Unk_6c6c60_Maybe<u16> field_278;
};
PKMN_OFFSET_ASSERT(Unk_6c6c60_Settings, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6c6c60_Settings, field_278, 0x278);
struct Unk_6c6c60_Self {
    void* field_0;
    Unk_6c6c60_Settings* field_8;
};

// NON_MATCHING: one instruction. The first attribute's test for no range is a
// cbz in the original, where this has the tbz #0 of the other five.
// 0x71006c6c60
bool Unk_6c6c60(void* a0) {
    Unk_6c6c60_Self* self = static_cast<Unk_6c6c60_Self*>(a0);
    void* session = Unk_27fc0a8;
    if (session == nullptr)
        return false;
    nn::pia::nex::NexJoinRandomSessionSetting setting;
    nn::pia::nex::NexCreateSessionSetting create;
    Unk_16c48c0_set(reinterpret_cast<Unk_16c48c0*>(&create), self->field_8->field_1f8);
    create.vf3(self->field_8->field_1f0);
    Unk_16c4de0_set(reinterpret_cast<Unk_16c4de0*>(&create), true);
    Unk_16c4900(&create, 0);
    nn::pia::nex::NexSessionSearchCriteria criteria;
    Unk_17145a0_set(reinterpret_cast<Unk_17145a0*>(&criteria), self->field_8->field_1f8);
    Unk_1714580_set(reinterpret_cast<Unk_1714580*>(&criteria), self->field_8->field_1f0);
    Unk_1714500(&criteria, -1, self->field_8->field_1fc);
    for (u32 i = 0; i < 6; ++i) {
        const Unk_6c6c60_Maybe<Unk_6c6c60_Attribute>& entry = self->field_8->field_200[i];
        if (entry.field_0) {
            Unk_6c6c60_Attribute attribute = entry.field_4;
            Unk_16c4960(&create, i, attribute.field_0);
            if (attribute.field_4.field_0)
                Unk_1714680(&criteria, i, attribute.field_4.field_4.field_0,
                            attribute.field_4.field_4.field_4);
            else
                Unk_17145c0(&criteria, i, attribute.field_0);
        }
    }
    if (self->field_8->field_278.field_0) {
        char text[8];
        snprintf(text, sizeof(text), "%u", self->field_8->field_278.field_4);
        Unk_2457030 password(text);
        Unk_16c4cd0(&create, &password);
        Unk_1714740(&criteria, &password);
    }
    setting.vf2(&create);
    setting.vf3(&criteria, 1);
    return Unk_172adf0(session, reinterpret_cast<u64>(&setting)).m_Value == 0;
}
