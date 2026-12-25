// Scope: common
// The ends of Pia's calls to NEX's matchmaking: what the call's result means
// for Pia, given to the operation that waits for it.
#include <types.h>
#include <cstring>
#include <nn/err.h>
#include <nn/nex/Unk_StringMap.h>
#include <pia/common/Unk_165e060.h>

struct Unk_15bbc10;
struct Unk_16c6860;
namespace nn { namespace nex { class MatchmakeSession; } }
class Unk_1655080 {
public:
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_Code {
    u32 field_0;
    u8 _4[0x14];
};
typedef Unk_Map<nn::nex::String, Unk_15beca0_Value> Unk_ValueMap;
struct Unk_Named {
    u8 _0[0x10];
    Unk_ValueMap field_10;
};
struct Unk_Session {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x88];
    const u8* field_a8;
    const u8* field_b0;
};
struct Unk_16dcd60_Self {
    u64 _0;
    u64 field_8;
    bool field_10;
    u8 _11[0x97];
    Unk_Session* field_a8;
    struct Unk_Named* field_b0;
    u8 _b8[0x18];
    struct Unk_244df48* field_d0;
    void* field_d8;
    u8 _e0[0x60];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    Unk_Code field_198;
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
    bool field_2c8;
    u8 _2c9[0xf];
    u64 field_2d8;
    u8 field_2e0[0x288];
    u8 field_568[0x20];
};
PKMN_OFFSET_ASSERT(Unk_16dcd60_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16dcd60_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16dcd60_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16dcd60_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_16dcd60_Self, field_568, 0x568);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
extern Unk_27fa890_Data_0* Unk_27fa890;
extern void* Unk_27fb310;
void Unk_15a5450(nn::nex::MatchmakeSession*);
u64 Unk_15b8cf0(const Unk_15bbc10*);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
void Unk_16dbaf0(void*, void*, void*);
void* Unk_1713a40(void*);
u64 Unk_16c6860_call(const Unk_16c6860*);
void Unk_15a7310(void*);
void Unk_15abbf0(Unk_244df48*);
// At most 32 bytes of the session's data.
inline nn::pia::Unk_165e060 Unk_CopyBytes(u8* out, const Unk_Session* s) {
    memset(out, 0, 0x20);
    const u8* it = s->field_a8;
    for (size_t i = 0; it != s->field_b0 && i < 0x20; ++i, ++it) out[i] = *it;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016dcd60
bool Unk_16dcd60(void* a0) {
    Unk_16dcd60_Self* self = static_cast<Unk_16dcd60_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 1:
        break;
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x80030073: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>()); break;
case 0x800300d9: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>()); break;
case 0x80010004: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>()); break;
case 0x800300d2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x800300e2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>()); break;
case 0x80050001: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x80680015: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>()); break;
case 0x80680016: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>()); break;
case 0x80680017: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>()); break;
case 0x80680018: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>()); break;
        default: {
            u64 l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&code));
            nn::pia::Unk_165e060 l2 = nn::pia::Unk_165e060Value<0xe437>();
            l2.Unk_165fb10(nn::err::ErrorResultVariant(*reinterpret_cast<nn::err::ErrorCode*>(&l1)));
            self->field_2c0->Unk_1655220(l2);
            break;
        }
        }
        self->field_2c0 = nullptr;
        Unk_15a5450(reinterpret_cast<nn::nex::MatchmakeSession*>(self->field_a8));
        Unk_15c9c60(context);
        return true;
    }
    case 2: {
        nn::pia::Unk_165e060 result = Unk_CopyBytes(self->field_568, self->field_a8);
        if (result.m_Value != 0) {
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        }
        Unk_16dbaf0(Unk_1713a40(self->field_2e0), self->field_a8, self->field_2e0);
        u64 id = self->field_a8->field_10;
        self->field_8 = id;
        self->field_10 = id == Unk_16c6860_call(static_cast<const Unk_16c6860*>(Unk_27fb310));
        self->field_2c8 = self->field_a8->field_18 == Unk_16c6860_call(static_cast<const Unk_16c6860*>(Unk_27fb310));
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_2c0 = nullptr;
        Unk_15a5450(reinterpret_cast<nn::nex::MatchmakeSession*>(self->field_a8));
        Unk_15c9c60(context);
        return true;
    }
    default:
        if (Unk_27fa890->field_30 > self->field_2d8) {
            Unk_15c90e0(context);
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            self->field_2c0 = nullptr;
            Unk_15a5450(reinterpret_cast<nn::nex::MatchmakeSession*>(self->field_a8));
            Unk_15c9c60(context);
            return true;
        }
        break;
    }
    return false;
}

// 0x71016dd450
bool Unk_16dd450(void* a0) {
    Unk_16dcd60_Self* self = static_cast<Unk_16dcd60_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 1:
        break;
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x80030073: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>()); break;
case 0x80010004: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>()); break;
case 0x800300d2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x800300e2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>()); break;
case 0x80050001: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x80680015: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>()); break;
case 0x80680016: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>()); break;
case 0x80680017: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>()); break;
case 0x80680018: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>()); break;
        default: {
            u64 l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&code));
            nn::pia::Unk_165e060 l2 = nn::pia::Unk_165e060Value<0xe437>();
            l2.Unk_165fb10(nn::err::ErrorResultVariant(*reinterpret_cast<nn::err::ErrorCode*>(&l1)));
            self->field_2c0->Unk_1655220(l2);
            break;
        }
        }
        self->field_2c0 = nullptr;
        Unk_15a5450(reinterpret_cast<nn::nex::MatchmakeSession*>(self->field_a8));
        Unk_15c9c60(context);
        return true;
    }
    case 2: {
        Unk_16dbaf0(Unk_1713a40(self->field_2e0), self->field_a8, self->field_2e0);
        u64 id = self->field_a8->field_10;
        self->field_8 = id;
        self->field_10 = id == Unk_16c6860_call(static_cast<const Unk_16c6860*>(Unk_27fb310));
        self->field_2c8 = self->field_a8->field_18 == Unk_16c6860_call(static_cast<const Unk_16c6860*>(Unk_27fb310));
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_2c0 = nullptr;
        Unk_15a5450(reinterpret_cast<nn::nex::MatchmakeSession*>(self->field_a8));
        Unk_15c9c60(context);
        return true;
    }
    default:
        if (Unk_27fa890->field_30 > self->field_2d8) {
            Unk_15c90e0(context);
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            self->field_2c0 = nullptr;
            Unk_15a5450(reinterpret_cast<nn::nex::MatchmakeSession*>(self->field_a8));
            Unk_15c9c60(context);
            return true;
        }
        break;
    }
    return false;
}

// 0x71016e3620
bool Unk_16e3620(void* a0) {
    Unk_16dcd60_Self* self = static_cast<Unk_16dcd60_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 1:
        if (Unk_27fa890->field_30 > self->field_2d8) {
            Unk_15c90e0(context);
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            break;
        }
        return false;
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x8001000a: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>()); break;
case 0x80030073: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>()); break;
case 0x800300d9: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>()); break;
case 0x80010004: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>()); break;
case 0x800300d2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x800300e2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>()); break;
case 0x80050001: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x80680015: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>()); break;
case 0x80680016: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>()); break;
case 0x80680017: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>()); break;
case 0x80680018: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>()); break;
        default: {
            u64 l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&code));
            nn::pia::Unk_165e060 l2 = nn::pia::Unk_165e060Value<0xe437>();
            l2.Unk_165fb10(nn::err::ErrorResultVariant(*reinterpret_cast<nn::err::ErrorCode*>(&l1)));
            self->field_2c0->Unk_1655220(l2);
            break;
        }
        }
        break;
    }
    case 2:
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        break;
    default:
        return false;
    }
    Unk_15c9c60(context);
    self->field_2c0 = nullptr;
    return true;
}

// 0x71016e5790
bool Unk_16e5790(void* a0) {
    Unk_16dcd60_Self* self = static_cast<Unk_16dcd60_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x80030073: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>()); break;
case 0x8001000a: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>()); break;
case 0x800300cf: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>()); break;
case 0x800300d9: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>()); break;
case 0x80010004: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>()); break;
case 0x800300d2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x800300e2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>()); break;
case 0x80050001: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x80680015: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>()); break;
case 0x80680016: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>()); break;
case 0x80680017: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>()); break;
case 0x80680018: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>()); break;
        default: {
            u64 l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&code));
            nn::pia::Unk_165e060 l2 = nn::pia::Unk_165e060Value<0xe437>();
            l2.Unk_165fb10(nn::err::ErrorResultVariant(*reinterpret_cast<nn::err::ErrorCode*>(&l1)));
            self->field_2c0->Unk_1655220(l2);
            break;
        }
        }
        self->field_2c0 = nullptr;
        Unk_15c9c60(context);
        return true;
    }
    case 2:
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_2c0 = nullptr;
        Unk_15c9c60(context);
        return true;
    default:
        return false;
    }
}

// 0x71016e8e90
bool Unk_16e8e90(void* a0) {
    Unk_16dcd60_Self* self = static_cast<Unk_16dcd60_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x8001000a: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>()); break;
case 0x80030073: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>()); break;
case 0x800300d9: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>()); break;
case 0x80010004: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>()); break;
case 0x800300d2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x800300e2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>()); break;
case 0x80050001: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x80680015: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>()); break;
case 0x80680016: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>()); break;
case 0x80680017: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>()); break;
case 0x80680018: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>()); break;
        default: {
            u64 l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&code));
            nn::pia::Unk_165e060 l2 = nn::pia::Unk_165e060Value<0xe437>();
            l2.Unk_165fb10(nn::err::ErrorResultVariant(*reinterpret_cast<nn::err::ErrorCode*>(&l1)));
            self->field_2c0->Unk_1655220(l2);
            break;
        }
        }
        self->field_2c0 = nullptr;
        Unk_15abbf0(self->field_d0);
        self->field_b0->field_10.clear();
        Unk_15c9c60(context);
        return true;
    }
    case 2:
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_2c0 = nullptr;
        Unk_15abbf0(self->field_d0);
        self->field_b0->field_10.clear();
        Unk_15c9c60(context);
        return true;
    default:
        return false;
    }
}

// 0x71016ea1a0
bool Unk_16ea1a0(void* a0) {
    Unk_16dcd60_Self* self = static_cast<Unk_16dcd60_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x8001000a: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>()); break;
case 0x80030073: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>()); break;
case 0x800300d9: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>()); break;
case 0x80010004: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>()); break;
case 0x800300d2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x800300e2: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>()); break;
case 0x80050001: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>()); break;
case 0x80680015: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>()); break;
case 0x80680016: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>()); break;
case 0x80680017: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>()); break;
case 0x80680018: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>()); break;
        default: {
            u64 l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&code));
            nn::pia::Unk_165e060 l2 = nn::pia::Unk_165e060Value<0xe437>();
            l2.Unk_165fb10(nn::err::ErrorResultVariant(*reinterpret_cast<nn::err::ErrorCode*>(&l1)));
            self->field_2c0->Unk_1655220(l2);
            break;
        }
        }
        Unk_15a7310(self->field_d8);
        Unk_15c9c60(context);
        self->field_2c0 = nullptr;
        return true;
    }
    case 2:
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_2c0 = nullptr;
        Unk_15a7310(self->field_d8);
        Unk_15c9c60(context);
        return true;
    default:
        return false;
    }
}
