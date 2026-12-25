// Scope: common
// nn::pia::session's play history: the opponents to add, and the job's step
// that gives them to the friends library.
inline void* operator new(unsigned long, void* place) noexcept { return place; }
#include <string.h>
#include <pia/common/Unk_1734ed0.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::common::Unk_16580b0;
using nn::pia::common::Unk_16580b0_node;

namespace nn {
struct ApplicationId { u64 value; };
namespace settings {
enum Language { Language_0, Language_1 };
struct LanguageCode {
    static LanguageCode Make(Language language);
    char string[8];
};
bool operator==(const LanguageCode& left, const Language& right);
}
namespace oe { settings::LanguageCode GetDesiredLanguage(); }
namespace account { struct Uid { u64 data[2]; }; }
namespace friends {
struct InAppScreenName {
    char name[0x40];
    settings::LanguageCode language;
};
struct PlayHistoryRegistrationKey { u8 value[0x40]; };
Result AddPlayHistory(const account::Uid& user, const PlayHistoryRegistrationKey& key, const InAppScreenName& name, const InAppScreenName& own);
}
}

// One opponent of the list that waits to be added.
struct Unk_172e1b0_Opponent {
    void Unk_Clear() {
        memset(field_10, 0, sizeof(field_10));
        memset(field_64, 0, sizeof(field_64));
        field_61 = 0;
        field_62 = 0;
        field_63 = 0xff;
    }
    char field_10[0x51];
    u8 field_61;  // the name's length
    u8 field_62;
    u8 field_63;  // the language
    u8 field_64[0x40];
};
struct Unk_172e1b0_Entry {
    Unk_172e1b0_Entry() : field_10() {}
    Unk_16580b0_node node;
    Unk_172e1b0_Opponent field_10;
};
PKMN_OFFSET_ASSERT(Unk_172e1b0_Opponent, field_64, 0x54);

struct Unk_172e1b0_Pool {
    bool Unk_IsFull() const { return field_18.m_Count == 0; }
    Unk_172e1b0_Opponent* Unk_New() {
        Unk_16580b0_node* free = field_18.Unk_16581f0();
        Unk_172e1b0_Entry* entry = free != nullptr ? reinterpret_cast<Unk_172e1b0_Entry*>(reinterpret_cast<u8*>(free) - field_18.m_Offset) : nullptr;
        new (entry) Unk_172e1b0_Entry;
        field_0.Unk_16580c0(&field_0.m_Root, &entry->node);
        return &entry->field_10;
    }
    Unk_16580b0 field_0;   // those in use
    Unk_16580b0 field_18;  // the free ones
};
struct Unk_172e1b0_Users {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual struct Unk_172e680_User* vf15(u8 index);
    virtual u8 vf16();
};
struct Unk_172e1b0_Session {
    u8 _0[8];
    Unk_172e1b0_Users* field_8;
    u8 _10[0x228 - 0x10];
    Unk_172e1b0_Pool field_228;
};
PKMN_OFFSET_ASSERT(Unk_172e1b0_Session, field_228, 0x228);
static inline Unk_172e1b0_Session* Unk_Session() { return reinterpret_cast<Unk_172e1b0_Session*>(Unk_27fc0a8); }

struct Unk_172e1b0_Player { u8 _0[0x70]; };
struct Unk_172e1b0_Players {
    u8 _0[0x20];
    u8 field_20[4][0x40];
    Unk_172e1b0_Player field_120[4];
    u8 _2e0[0x400 - 0x2e0];
    u8 field_400[4];
    u8 field_404;
    u8 field_405;
    u8 _406[0x2a];
};
PKMN_OFFSET_ASSERT(Unk_172e1b0_Players, field_400, 0x400);

struct Unk_172e680_User : Unk_172e1b0_Player {
    u8 field_70;
    u8 _71[7];
    bool Unk_HasUid() const { return field_78.data[0] != 0 || field_78.data[1] != 0;}
    nn::account::Uid field_78;
};

class Unk_165be80;
class Unk_165be70;
class Unk_165be90;
class Unk_165c180;
struct Unk_16a56c0;
struct Unk_165c600;
extern void* Unk_27fb2d8;
u32 Unk_165be80_get(const Unk_165be80*);
const char* Unk_165be70_get(const Unk_165be70*);
const char* Unk_165be90_get(const Unk_165be90*);
u8 Unk_165c180_get(const Unk_165c180*);
void Unk_16672c0(void*);
void* Unk_16a56c0_get(const Unk_16a56c0*);
struct Unk_169cfe0_Players;
Unk_165e060 Unk_169d670(void*, u64, Unk_169cfe0_Players*);
Unk_165e060 Unk_16a6090(void*, void*);
void Unk_165c600_call(Unk_165c600*);
s64* Unk_165c6b0();

static inline u32 Unk_NameLength(const Unk_172e1b0_Player& player) { return Unk_165be80_get(reinterpret_cast<const Unk_165be80*>(&player)); }

// 0x710172e1b0
Unk_165e060 Unk_172e1b0(void*, u64 id) {
    if (id == 0) return Unk_165e060Value<0x10c07>();
    Unk_172e1b0_Players players;
    Unk_16672c0(&players);
    Unk_165e060 result = Unk_169d670(Unk_16a56c0_get(static_cast<const Unk_16a56c0*>(Unk_27fb2d8)), id, reinterpret_cast<Unk_169cfe0_Players*>(&players));
    if (result.m_Value == 0 && players.field_404 == 4) {
        for (u32 i = 0; i < players.field_405; ++i) {
            Unk_172e1b0_Pool* pool = &Unk_Session()->field_228;
            if (pool->Unk_IsFull()) continue;
            Unk_172e1b0_Opponent* entry = pool->Unk_New();
            entry->Unk_Clear();
            const Unk_172e1b0_Player& player = players.field_120[i];
            const u32 length = Unk_NameLength(player);
            entry->field_61 = static_cast<u8>(length) < 0x40 ? length : 0x3f;
            memcpy(entry->field_10, Unk_165be70_get(reinterpret_cast<const Unk_165be70*>(&player)), entry->field_61);
            memcpy(entry->field_64, players.field_20[i], sizeof(entry->field_64));
            entry->field_62 = Unk_165c180_get(reinterpret_cast<const Unk_165c180*>(&player));
            entry->field_63 = players.field_400[i];
        }
    }
    return Unk_165e060Value<0>();
}

struct Unk_172e680_Time {
    Unk_172e680_Time() : field_0(0) {}
    s64 field_0;
};
struct Unk_172e680_Self {
    u8 _0[0x30];
    u32 (*field_30)(void*);
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    char field_58[0x51];
    u8 field_a9;
    u8 field_aa;
    u8 field_ab;
    u8 field_ac[0x40];
    u8 field_ec;
    u8 _ed[3];
    s64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_172e680_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_172e680_Self, field_f0, 0xf0);
u32 Unk_172ea20(void*);

static inline u32 Unk_DesiredLanguage() {
    const nn::settings::LanguageCode code = nn::oe::GetDesiredLanguage();
    for (u32 i = 0; i < 15; ++i) {
        if (code == static_cast<nn::settings::Language>(i)) return i;
    }
    return 1;
}
static inline nn::settings::LanguageCode Unk_Language(u32 language) {
    return nn::settings::LanguageCode::Make(static_cast<nn::settings::Language>(language < 15 ? language : 1));
}

// 0x710172e680
u32 Unk_172e680(void* a0) {
    auto* self = static_cast<Unk_172e680_Self*>(a0);
    Unk_172e1b0_Users* users = Unk_Session()->field_8;
    for (u8 i = 0; i < users->vf16(); ++i) {
        if (self->field_ec != 0) break;
        Unk_172e680_User* user = users->vf15(i);
        Unk_165e060 result = Unk_16a6090(Unk_27fb2d8, user);
        if (result.m_Value != 0) continue;
        if (!user->Unk_HasUid()) continue;
        nn::account::Uid uid = {{user->field_78.data[0], user->field_78.data[1]}};
        nn::friends::InAppScreenName own;
        u32 length = Unk_NameLength(*user);
        length = length < 0x3f ? length : 0x3f;
        memcpy(own.name, Unk_165be90_get(reinterpret_cast<const Unk_165be90*>(user)), length);
        own.name[length] = 0;
        u32 language = user->field_70;
        own.language = language == 0xff ? nn::settings::LanguageCode::Make(static_cast<nn::settings::Language>(Unk_DesiredLanguage())) : Unk_Language(language);
        nn::friends::InAppScreenName name;
        const u8 size = self->field_a9;
        if (size >= 0x40) self->field_a9 = 0x3f;
        memcpy(name.name, self->field_58, size);
        name.name[size] = 0;
        name.language = Unk_Language(self->field_ab);
        nn::friends::PlayHistoryRegistrationKey key;
        memcpy(&key, self->field_ac, sizeof(key));
        Unk_172e680_Time start;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&start));
        nn::friends::AddPlayHistory(uid, key, name, own);
        Unk_172e680_Time end;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&end));
        self->field_f0 += (end.field_0 - start.field_0) / *Unk_165c6b0();
    }
    memset(self->field_58, 0, sizeof(self->field_58));
    memset(self->field_ac, 0, sizeof(self->field_ac));
    self->field_a9 = 0;
    self->field_aa = 0;
    self->field_ab = 0xff;
    self->field_30 = &Unk_172ea20;
    self->field_38 = 0;
    self->field_40 = "AddPlayHistoryJob::PrintProcessTime";
    return 6;
}
