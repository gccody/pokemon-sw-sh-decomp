// Scope: common
// A gift's card: what the screen shows of it, read from the card and from its save
// data. Each kind of gift adds its own to what all of them have. Placeholder names:
// rename once the classes are known.
#include <types.h>
#include <ctime>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5c5de0_Time.h"
#include "unsorted/net_request/Unk_10a5510.h"
#include "unsorted/unk_8bf520/Unk_8e0670.h"

struct Unk_23a0e68;

// A name, or nothing.
struct Unk_abfa30_Name {
    ~Unk_abfa30_Name() {
        if (field_0) {
            // destroyed through its storage
            reinterpret_cast<nn::nex::String*>(reinterpret_cast<u8*>(this) + 8)
                ->nn::nex::String::~String();
            field_0 = false;
        }
    }

    bool field_0;
    union {
        nn::nex::String field_8;
    };
};
PKMN_SIZE_ASSERT(Unk_abfa30_Name, 0x30);

// What reads the cards: who sent it, when it can be had, and its data.
struct Unk_abfdc0_Self {
    u32 field_0;
    u8 _4[8];
    u32 field_c;
    u8 _10[0x28];
    nn::time::PosixTime field_38;  // from
    nn::time::PosixTime field_40;  // to
    u8 field_48[0x800];
    u64 field_848;  // the data's size
};
PKMN_OFFSET_ASSERT(Unk_abfdc0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_abfdc0_Self, field_848, 0x848);

// Two values, or the same one.
struct Unk_abfdc0_Range {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
};

struct Unk_abfdc0_Card {
    u16 field_0[73];
    u16 field_92[73];
    u32 field_124;
    std::tm field_128;  // from
    std::tm field_160;  // to
    std::tm field_198;  // the same in UTC
    std::tm field_1d0;
    s32 field_208;
    u8 field_20c;
    u8 field_20d;
    u8 field_20e;
    s32 field_210;
    s32 field_214;
    u16 field_218[50];
    s32 field_27c;
    s32 field_280;
    s32 field_284;
    s32 field_288;
    s32 field_28c;
    u8 field_290;
    bool field_291;
    bool field_292;
    bool field_293;
    union {
        struct {
            u16 field_294[17];
            s32 field_2b8;
            u16 field_2bc[25];
            u8 field_2ee;
            u8 field_2ef;
            u16 field_2f0;
        };
        struct {
            u8 _294[0xc];
            u32 field_2a0;
            u8 _2a4[0x30];
            u32 field_2d4;
            u32 field_2d8;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_abfdc0_Card, field_92, 0x92);
PKMN_OFFSET_ASSERT(Unk_abfdc0_Card, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_abfdc0_Card, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_abfdc0_Card, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_abfdc0_Card, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_abfdc0_Card, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_abfdc0_Card, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_abfdc0_Card, field_2ee, 0x2ee);
PKMN_OFFSET_ASSERT(Unk_abfdc0_Card, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_abfdc0_Card, field_2d4, 0x2d4);

// The kinds a card gives as a byte.
enum class Unk_abfdc0_Kind : u8 { K0, K1, K2, K3, K4, K5, K6, K10 = 10 };

using Unk_abfdc0_Ref = Unk_239a418_Ref2<Unk_239a418>;

Unk_abfa30_Name Unk_abfa30(u32 id);
s32 Unk_15bcc30(const nn::nex::String* text);
u64 Unk_67c910(u16* dst, u64 dstSize, const char* src, u64 srcSize);
u32 Unk_67c120(u64 dst, u64 src, u32 size);
s32 Unk_8dfba0(u64 owner, u32 key);
u8 Unk_7c2280();
u32 Unk_7c2af0(u8 language, bool);
bool Unk_8e0250(void* owner, void* data);
bool Unk_8e0730(Unk_8e0670_Owner* self, u8 kind);
u8 Unk_8e0ae0(Unk_8e0670_Owner* self);
u8 Unk_8e0b00(Unk_8e0670_Owner* self);
u32 Unk_8e0b20(Unk_8e0670_Owner* self);
bool Unk_8e1490(Unk_8e0670_Owner* self);
Unk_239a418_Ref<Unk_239a418> Unk_8e0960(Unk_8e0670_Owner* self, u8 kind, u8 language);
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);

static inline Unk_8e0670_Owner* Unk_abfdc0_OwnerOf(const Unk_abfdc0_Ref& ref) {
    return reinterpret_cast<Unk_8e0670_Owner*>(ref.m_ptr);
}
static inline s32 Unk_abfdc0_ValueOf(const Unk_abfdc0_Ref& ref, u32 key) {
    return Unk_8dfba0(reinterpret_cast<u64>(ref.m_ptr), key);
}
// Copies one of the card's texts.
static inline void Unk_abfdc0_CopyText(u16* out,
                                       const Unk_239a418_Ref<Unk_239a418>& text,
                                       u32 size) {
    Unk_67c120(reinterpret_cast<u64>(out),
               Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(text.m_ptr)), size);
}

static inline std::tm Unk_abfdc0_ToTm(const nn::time::CalendarTime& calendar) {
    std::tm time{};
    time.tm_year = calendar.field_0 - 1900;
    time.tm_mon = calendar.field_2 - 1;
    time.tm_mday = calendar.field_3;
    time.tm_hour = calendar.field_4;
    time.tm_min = calendar.field_5;
    return time;
}
static inline std::tm Unk_abfdc0_LocalTime(const nn::time::PosixTime& posix) {
    nn::time::CalendarTime calendar;
    nn::time::CalendarAdditionalInfo info;
    nn::time::ToCalendarTime(&calendar, &info, posix);
    return Unk_abfdc0_ToTm(calendar);
}
static inline std::tm Unk_abfdc0_UtcTime(const nn::time::PosixTime& posix) {
    return Unk_abfdc0_ToTm(nn::time::ToCalendarTimeInUtc(posix));
}

static inline bool Unk_abfdc0_Load(Unk_abfdc0_Self* self, Unk_abfdc0_Ref owner) {
    if (self->field_848 != 0x644)
        return false;
    return Unk_8e0250(owner.m_ptr, self->field_48);
}

// 0x7100abfdc0
bool Unk_abfdc0(Unk_abfdc0_Self* self, Unk_abfdc0_Ref owner, Unk_abfdc0_Card* out) {
    if (owner.m_ptr == nullptr)
        return false;
    if (!Unk_abfdc0_Load(self, owner))
        return false;
    u8 language = Unk_abfdc0_ValueOf(owner, 0x1b);
    out->field_124 = Unk_7c2af0(language, false);
    {
        Unk_239a418_Ref<Unk_239a418> text = Unk_8e0960(Unk_abfdc0_OwnerOf(owner), 2, language);
        Unk_abfdc0_CopyText(out->field_0, text, 37);
    }
    {
        Unk_239a418_Ref<Unk_239a418> text = Unk_8e0960(Unk_abfdc0_OwnerOf(owner), 3, language);
        Unk_abfdc0_CopyText(out->field_92, text, 37);
    }
    out->field_128 = Unk_abfdc0_LocalTime(self->field_38);
    out->field_160 = Unk_abfdc0_LocalTime(self->field_40);
    out->field_198 = Unk_abfdc0_UtcTime(self->field_38);
    out->field_1d0 = Unk_abfdc0_UtcTime(self->field_40);
    switch (static_cast<Unk_abfdc0_Kind>(Unk_8e0b20(Unk_abfdc0_OwnerOf(owner)))) {
        case Unk_abfdc0_Kind::K0:
            out->field_208 = 1;
            break;
        case Unk_abfdc0_Kind::K1:
            out->field_208 = 0;
            break;
        case Unk_abfdc0_Kind::K2:
            out->field_208 = 2;
            break;
    }
    out->field_20c = Unk_abfdc0_ValueOf(owner, 7);
    out->field_20d = Unk_abfdc0_ValueOf(owner, 6);
    out->field_20e = Unk_abfdc0_ValueOf(owner, 0xf);
    out->field_210 = Unk_8e0ae0(Unk_abfdc0_OwnerOf(owner)) != 0;
    Unk_abfdc0_Kind kind = static_cast<Unk_abfdc0_Kind>(Unk_abfdc0_ValueOf(owner, 0x18));
    switch (kind) {
        case Unk_abfdc0_Kind::K0:
            break;
        case Unk_abfdc0_Kind::K1:
        case Unk_abfdc0_Kind::K4:
            out->field_214 = 0;
            break;
        case Unk_abfdc0_Kind::K2:
        case Unk_abfdc0_Kind::K5:
            out->field_214 = 1;
            break;
        case Unk_abfdc0_Kind::K3:
        case Unk_abfdc0_Kind::K6:
            out->field_214 = 2;
            break;
        default:
            if (kind >= Unk_abfdc0_Kind::K10) {
                out->field_214 = 3;
                Unk_239a418_Ref<Unk_239a418> text =
                    Unk_8e0960(Unk_abfdc0_OwnerOf(owner), 0, Unk_7c2280());
                Unk_abfdc0_CopyText(out->field_218, text, 37);
            }
            break;
    }
    s32 first = Unk_abfdc0_ValueOf(owner, 3);
    s32 second = Unk_abfdc0_ValueOf(owner, 2);
    if (first == second) {
        out->field_280 = first;
        out->field_27c = 0;
    } else {
        out->field_284 = second;
        out->field_288 = first;
        out->field_27c = 1;
    }
    out->field_290 = Unk_abfdc0_ValueOf(owner, 5);
    switch (static_cast<Unk_abfdc0_Kind>(Unk_8e0b00(Unk_abfdc0_OwnerOf(owner)))) {
        case Unk_abfdc0_Kind::K0:
            out->field_28c = 0;
            break;
        case Unk_abfdc0_Kind::K1:
            out->field_28c = 1;
            break;
        case Unk_abfdc0_Kind::K2:
            out->field_28c = 2;
            break;
        case Unk_abfdc0_Kind::K3:
            out->field_28c = 3;
            break;
        case Unk_abfdc0_Kind::K4:
            out->field_28c = 4;
            break;
        case Unk_abfdc0_Kind::K5:
            out->field_28c = 5;
            break;
    }
    out->field_291 = Unk_8e1490(Unk_abfdc0_OwnerOf(owner));
    out->field_292 = !Unk_8e0730(Unk_abfdc0_OwnerOf(owner), 1);
    out->field_293 = !Unk_8e0730(Unk_abfdc0_OwnerOf(owner), 2);
    return true;
}

// 0x7100abfcf0
bool Unk_abfcf0(Unk_abfdc0_Self* self, const Unk_abfdc0_Ref& owner, Unk_abfdc0_Card* out) {
    if (!Unk_abfdc0(self, owner, out))
        return false;
    out->field_2a0 = Unk_abfdc0_ValueOf(owner, 0x10);
    out->field_2d8 = Unk_abfdc0_ValueOf(owner, 0x11);
    out->field_2d4 = 0x3b;
    return true;
}

// 0x7100ac0200
bool Unk_ac0200(Unk_abfdc0_Self* self, const Unk_abfdc0_Ref& owner, Unk_abfdc0_Card* out) {
    if (!Unk_abfdc0(self, owner, out))
        return false;
    Unk_abfa30_Name sender = Unk_abfa30(self->field_0);
    if (!sender.field_0)
        return false;
    u16 name[17];
    Unk_67c910(name, 17, sender.field_8.m_ptr, Unk_15bcc30(&sender.field_8));
    Unk_67c120(reinterpret_cast<u64>(out->field_294), reinterpret_cast<u64>(name), 17);
    out->field_2b8 = Unk_abfdc0_ValueOf(owner, 0x19);
    {
        Unk_239a418_Ref<Unk_239a418> text = Unk_8e0960(Unk_abfdc0_OwnerOf(owner), 4, Unk_7c2280());
        Unk_abfdc0_CopyText(out->field_2bc, text, 13);
        out->field_2ee = Unk_abfdc0_ValueOf(owner, 0x1a);
        out->field_2ef = Unk_abfdc0_ValueOf(owner, 0x1b);
    }
    out->field_2f0 = self->field_c;
    return true;
}

// 0x7100ac03b0
bool Unk_ac03b0(Unk_abfdc0_Self* self, const Unk_abfdc0_Ref& owner, Unk_abfdc0_Card* out) {
    if (!Unk_abfdc0(self, owner, out))
        return false;
    Unk_abfa30_Name sender = Unk_abfa30(self->field_0);
    if (!sender.field_0)
        return false;
    u16 name[17];
    Unk_67c910(name, 17, sender.field_8.m_ptr, Unk_15bcc30(&sender.field_8));
    Unk_67c120(reinterpret_cast<u64>(out->field_294), reinterpret_cast<u64>(name), 17);
    out->field_2b8 = Unk_abfdc0_ValueOf(owner, 0x19);
    {
        Unk_239a418_Ref<Unk_239a418> text = Unk_8e0960(Unk_abfdc0_OwnerOf(owner), 4, Unk_7c2280());
        Unk_abfdc0_CopyText(out->field_2bc, text, 13);
        out->field_2ee = Unk_abfdc0_ValueOf(owner, 0x1a);
        out->field_2ef = Unk_abfdc0_ValueOf(owner, 0x1b);
    }
    return true;
}
