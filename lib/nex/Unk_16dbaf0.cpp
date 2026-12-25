// Scope: common
// The ends of Pia's calls to NEX's matchmaking that join or create a session.
#include <types.h>
#include <algorithm>
#include <cstring>
#include <nn/err.h>
#include <pia/common/Unk_165e060.h>
#include "Unk_15a5390.h"

struct Unk_15bbc10;
struct Unk_16c6860;
namespace nn { namespace nex { class AutoMatchmakeParam; class CreateMatchmakeSessionParam; class JoinMatchmakeSessionParam; } }
class Unk_1655080 {
public:
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_Code {
    u32 field_0;
    u8 _4[0x14];
};
struct Unk_Element {
    virtual ~Unk_Element();
};
struct Unk_16dc100_Self {
    u64 _0;
    u64 field_8;
    bool field_10;
    u8 _11[0x6f];
    nn::nex::MatchmakeSession* field_80;
    nn::nex::qList<Unk_Element>* field_88;
    u8 _90[0x18];
    nn::nex::MatchmakeSession* field_a8;
    Unk_244dc68* field_b0;
    nn::nex::AutoMatchmakeParam* field_b8;
    nn::nex::CreateMatchmakeSessionParam* field_c0;
    nn::nex::JoinMatchmakeSessionParam* field_c8;
    u8 _d0[0x58];
    nn::nex::qList<u64>* field_128;
    u8 _130[0x10];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    Unk_Code field_198;
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
    bool field_2c8;
    u8 _2c9[0x17];
    u8 field_2e0[0x270];
    u32 field_550;
    bool field_554;
    bool field_555;
    u32 field_558;
    u64 field_560;
    u8 field_568[0x20];
};
PKMN_OFFSET_ASSERT(Unk_16dc100_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16dc100_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16dc100_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16dc100_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16dc100_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_16dc100_Self, field_568, 0x568);
extern const Unk_16c6860* Unk_27fb310;
u64 Unk_15b8cf0(const Unk_15bbc10*);
void Unk_15c9c60(void*);
void* Unk_1713a40(void*);
u64 Unk_16c6860_call(const Unk_16c6860*);
// At most 32 bytes of the session's data.
inline nn::pia::Unk_165e060 Unk_CopyBytes(u8* out, const nn::nex::MatchmakeSession* s) {
    memset(out, 0, 0x20);
    nn::nex::qVector<u8>::const_iterator it = s->field_a8.begin();
    for (size_t i = 0; it != s->field_a8.end() && i < 0x20; ++i, ++it) out[i] = *it;
    return nn::pia::Unk_165e060Value<0>();
}

struct Unk_27fc0a8_Data {
    u64 _0;
    void* field_8;
};
extern Unk_27fc0a8_Data* Unk_27fc0a8;
void* Unk_16ef880(void*, u32);
void Unk_16ee3a0(void*);
void Unk_15a95d0(nn::nex::AutoMatchmakeParam*);
void Unk_15ab4f0(nn::nex::CreateMatchmakeSessionParam*);
void Unk_15ab920(nn::nex::JoinMatchmakeSessionParam*);
u32 Unk_15bf170(void*);
extern const char* Unk_244d730;

struct Unk_1713c10;
void Unk_1713c10_set(Unk_1713c10*, u32);
struct Unk_1713c20;
void Unk_1713c20_set(Unk_1713c20*, u32);
struct Unk_1713c30;
void Unk_1713c30_set(Unk_1713c30*, u32);
struct Unk_1713c40;
void Unk_1713c40_set(Unk_1713c40*, u16);
struct Unk_1713c50;
void Unk_1713c50_set(Unk_1713c50*, u16);
struct Unk_1713c60;
void Unk_1713c60_set(Unk_1713c60*, u16);
struct Unk_1713c70;
void Unk_1713c70_set(Unk_1713c70*, bool);
struct Unk_1713dc0;
void Unk_1713dc0_set(Unk_1713dc0*, bool);
struct Unk_1713dd0;
void Unk_1713dd0_set(Unk_1713dd0*, bool);
struct Unk_1713df0;
void Unk_1713df0_set(Unk_1713df0*, u64);
struct Unk_1713e10;
void Unk_1713e10_set(Unk_1713e10*, u8);
struct Unk_1713de0;
void Unk_1713de0_set(Unk_1713de0*, u32, bool);
struct Unk_1713e20;
struct Unk_1713e20_arg1;
void Unk_1713e20_set(Unk_1713e20*, const Unk_1713e20_arg1*);
void Unk_1713c80(u64, u8, u32);
struct Unk_1713ca0_Self;
void Unk_1713ca0(Unk_1713ca0_Self*, const void*, u32);
u32 Unk_15a5890(void*, u32);
struct Unk_15b38c0;
u32 Unk_15b38c0_get(const Unk_15b38c0*);
bool Unk_15b8110(void*);
struct Unk_15b80a0;
u16 Unk_15b80a0_get(const Unk_15b80a0*);
struct Unk_15b80b0;
u8 Unk_15b80b0_get(const Unk_15b80b0*);
struct Unk_15b80c0;
u8 Unk_15b80c0_get(const Unk_15b80c0*);
struct Unk_15b80d0;
u8 Unk_15b80d0_get(const Unk_15b80d0*);
struct Unk_15b80e0;
u8 Unk_15b80e0_get(const Unk_15b80e0*);
struct Unk_15b80f0;
u8 Unk_15b80f0_get(const Unk_15b80f0*);
class Unk_245d868 {
public:
    Unk_245d868(u16 a, u8 b, u8 c, u8 d, u8 e, u8 f) : field_8(a), field_a(b), field_b(c), field_c(d), field_d(e), field_e(f), field_f(1) {}
    virtual void vf0();

    u16 field_8;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
};

// 0x71016dbaf0
void Unk_16dbaf0(void*, void* a1, void* out) {
    nn::nex::MatchmakeSession* session = static_cast<nn::nex::MatchmakeSession*>(a1);
    Unk_1713c10_set(reinterpret_cast<Unk_1713c10*>(out), session->field_64);
    Unk_1713c20_set(reinterpret_cast<Unk_1713c20*>(out), session->field_c);
    Unk_1713c40_set(reinterpret_cast<Unk_1713c40*>(out), session->field_a0);
    Unk_1713c50_set(reinterpret_cast<Unk_1713c50*>(out), session->field_20);
    Unk_1713c60_set(reinterpret_cast<Unk_1713c60*>(out), session->field_22);
    Unk_1713c70_set(reinterpret_cast<Unk_1713c70*>(out), session->field_80);
    for (u32 i = 0; i < 6; ++i) Unk_1713c80(reinterpret_cast<u64>(out), i, Unk_15a5890(session, i));
    nn::nex::qVector<u8> data;
    data.assign(session->field_88.cbegin(), session->field_88.cend());
    u8 copy[0x200];
    u32 size = std::min<u32>(sizeof(copy), data.size());
    for (u32 i = 0; i < size; ++i) copy[i] = data[i];
    Unk_1713ca0(static_cast<Unk_1713ca0_Self*>(out), copy, size);
    Unk_1713dc0_set(reinterpret_cast<Unk_1713dc0*>(out), session->field_124);
    Unk_1713dd0_set(reinterpret_cast<Unk_1713dd0*>(out), session->field_125);
    bool restricted = false;
    if (session->field_84 == 1 && Unk_15b38c0_get(reinterpret_cast<const Unk_15b38c0*>(session)) == 1) restricted = true;
    else if (session->field_84 == 2) restricted = Unk_15b38c0_get(reinterpret_cast<const Unk_15b38c0*>(session)) != 1;
    Unk_1713de0_set(reinterpret_cast<Unk_1713de0*>(out), session->field_84 == 2, restricted);
    Unk_1713df0_set(reinterpret_cast<Unk_1713df0*>(out), session->field_18);
    Unk_1713e10_set(reinterpret_cast<Unk_1713e10*>(out), session->field_a4);
    Unk_15b7a70_DateTime start(session->field_f0);
    if (!Unk_15b8110(&start)) {
        Unk_245d868 date(Unk_15b80a0_get(reinterpret_cast<const Unk_15b80a0*>(&start)), Unk_15b80b0_get(reinterpret_cast<const Unk_15b80b0*>(&start)), Unk_15b80c0_get(reinterpret_cast<const Unk_15b80c0*>(&start)), Unk_15b80d0_get(reinterpret_cast<const Unk_15b80d0*>(&start)), Unk_15b80e0_get(reinterpret_cast<const Unk_15b80e0*>(&start)), Unk_15b80f0_get(reinterpret_cast<const Unk_15b80f0*>(&start)));
        Unk_1713e20_set(reinterpret_cast<Unk_1713e20*>(out), reinterpret_cast<const Unk_1713e20_arg1*>(&date));
    }
    Unk_1713c30_set(reinterpret_cast<Unk_1713c30*>(out), session->field_120);
}

// The value of `name`, if there is one.
inline bool Unk_Find(Unk_244dc68* self, const nn::nex::String& name, Unk_15beca0_Value* out) {
    Unk_Map<nn::nex::String, Unk_15beca0_Value>::iterator it = self->field_10.find(name);
    if (it == self->field_10.end()) return false;
    *out = it->second;
    return true;
}

// 0x71016dbe30
bool Unk_16dbe30(Unk_244dc68* self, u32* out) {
    Unk_15beca0_Value value;
    bool found = Unk_Find(self, nn::nex::String(Unk_244d730), &value);
    if (out != nullptr && found) *out = Unk_15bf170(&value);
    return found;
}

// What a call to join any session leaves behind.
inline void Unk_FinishAuto(Unk_16dc100_Self* self) {
    self->field_2c0 = nullptr;
    self->field_128->clear();
    Unk_15a5450(self->field_a8);
}
inline void Unk_FinishAuto2(Unk_16dc100_Self* self) {
    self->field_b0->field_10.clear();
    Unk_15a5450(self->field_80);
    self->field_88->clear();
}
inline void Unk_FinishAutoCall(Unk_16dc100_Self* self, void* context) {
    Unk_15a95d0(self->field_b8);
    Unk_15c9c60(context);
    self->field_555 = false;
    self->field_558 = 0;
    self->field_560 = 0;
}
// The same for one to join a given session.
inline void Unk_FinishJoin(Unk_16dc100_Self* self, void* context) {
    self->field_2c0 = nullptr;
    self->field_128->clear();
    Unk_15a5450(self->field_a8);
    Unk_15ab920(self->field_c8);
    Unk_15c9c60(context);
    self->field_555 = false;
    self->field_558 = 0;
    self->field_560 = 0;
}
// The same for one that creates a session.
inline void Unk_FinishCreate(Unk_16dc100_Self* self, void* context) {
    self->field_2c0 = nullptr;
    self->field_128->clear();
    Unk_15ab4f0(self->field_c0);
    self->field_b0->field_10.clear();
    Unk_15a5450(self->field_80);
    Unk_15a5450(self->field_a8);
    Unk_15c9c60(context);
}

// 0x71016dae70
bool Unk_16dae70(void* a0, u32* out, bool* out1) {
    Unk_16dc100_Self* self = static_cast<Unk_16dc100_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x8001000a: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>()); break;
        case 0x80030073: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>()); break;
        case 0x800300c8: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4c>()); break;
        case 0x800300cd: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4d>()); break;
        case 0x800300ce: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4e>()); break;
        case 0x800300cf: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>()); break;
        case 0x800300d1: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>()); break;
        case 0x800300db: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c53>()); break;
        case 0x800300da: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c55>()); break;
        case 0x800300d4: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>()); break;
        case 0x800300d8: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>()); break;
        case 0x800300d7: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c54>()); break;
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
        Unk_FinishAuto(self);
            Unk_FinishAuto2(self);
            Unk_FinishAutoCall(self, context);
        return true;
    }
    case 2: {
        nn::pia::Unk_165e060 result = Unk_CopyBytes(self->field_568, self->field_a8);
        if (result.m_Value != 0) {
            self->field_2c0->Unk_1655220(result);
            Unk_FinishAuto(self);
            Unk_FinishAuto2(self);
            Unk_FinishAutoCall(self, context);
            return true;
        }
        u64 id = self->field_a8->field_10;
        u64 host = self->field_a8->field_18;
        bool changed = self->field_558 == self->field_a8->field_c && self->field_560 != 0 && self->field_560 != id;
        self->field_2c8 = Unk_16c6860_call(Unk_27fb310) == host;
        self->field_10 = Unk_16c6860_call(Unk_27fb310) == id;
        bool hosted = self->field_2c8;
        bool mismatch = self->field_10 && !hosted;
        if (!mismatch) mismatch = hosted && !self->field_10;
        if (mismatch || changed) {
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c5b>());
            Unk_FinishAuto(self);
            Unk_FinishAuto2(self);
            Unk_FinishAutoCall(self, context);
            return true;
        }
        self->field_8 = id;
        *out1 = self->field_10;
        *out = self->field_a8->field_c;
        Unk_16dbaf0(Unk_1713a40(self->field_2e0), self->field_a8, self->field_2e0);
        if (void* station = Unk_16ef880(Unk_27fc0a8->field_8, self->field_a8->field_c)) Unk_16ee3a0(station);
        self->field_554 = Unk_16dbe30(&self->field_a8->field_c8, &self->field_550);
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_FinishAuto(self);
            Unk_FinishAuto2(self);
            Unk_FinishAutoCall(self, context);
        return true;
    }
    default:
        return false;
    }
}

// 0x71016dc100
bool Unk_16dc100(void* a0, u32* out, bool* out1) {
    Unk_16dc100_Self* self = static_cast<Unk_16dc100_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x800300d4: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c54>()); break;
        case 0x8001000a: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>()); break;
        case 0x800300cf: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>()); break;
        case 0x800300c8: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4c>()); break;
        case 0x800300cd: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4d>()); break;
        case 0x800300ce: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4e>()); break;
        case 0x800300db: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c53>()); break;
        case 0x800300da: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c55>()); break;
        case 0x800300d8: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>()); break;
        case 0x800300d7: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c54>()); break;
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
        Unk_FinishAuto(self);
            Unk_FinishAuto2(self);
            Unk_FinishAutoCall(self, context);
        return true;
    }
    case 2: {
        nn::pia::Unk_165e060 result = Unk_CopyBytes(self->field_568, self->field_a8);
        if (result.m_Value != 0) {
            self->field_2c0->Unk_1655220(result);
            Unk_FinishAuto(self);
            Unk_FinishAuto2(self);
            Unk_FinishAutoCall(self, context);
            return true;
        }
        u64 id = self->field_a8->field_10;
        u64 host = self->field_a8->field_18;
        bool changed = self->field_558 == self->field_a8->field_c && self->field_560 != 0 && self->field_560 != id;
        self->field_2c8 = Unk_16c6860_call(Unk_27fb310) == host;
        self->field_10 = Unk_16c6860_call(Unk_27fb310) == id;
        bool hosted = self->field_2c8;
        bool mismatch = self->field_10 && !hosted;
        if (!mismatch) mismatch = hosted && !self->field_10;
        if (mismatch || changed) {
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c5b>());
            Unk_FinishAuto(self);
            Unk_FinishAuto2(self);
            Unk_FinishAutoCall(self, context);
            return true;
        }
        self->field_8 = id;
        *out1 = self->field_10;
        *out = self->field_a8->field_c;
        Unk_1713a40(self->field_2e0);
        if (void* station = Unk_16ef880(Unk_27fc0a8->field_8, self->field_a8->field_c)) Unk_16ee3a0(station);
        self->field_554 = Unk_16dbe30(&self->field_a8->field_c8, &self->field_550);
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_FinishAuto(self);
            Unk_FinishAuto2(self);
            Unk_FinishAutoCall(self, context);
        return true;
    }
    default:
        return false;
    }
}

// 0x71016de540
bool Unk_16de540(void* a0, u32* out) {
    Unk_16dc100_Self* self = static_cast<Unk_16dc100_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x8001000a: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>()); break;
        case 0x800300cf: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>()); break;
        case 0x800300d7: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c54>()); break;
        case 0x800300d4: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c54>()); break;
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
        Unk_FinishCreate(self, context);
        return true;
    }
    case 2: {
        nn::pia::Unk_165e060 result = Unk_CopyBytes(self->field_568, self->field_a8);
        if (result.m_Value != 0) {
            self->field_2c0->Unk_1655220(result);
            Unk_FinishCreate(self, context);
            return true;
        }
        *out = self->field_a8->field_c;
        self->field_2c8 = Unk_16c6860_call(Unk_27fb310) == self->field_a8->field_18;
        self->field_10 = Unk_16c6860_call(Unk_27fb310) == self->field_a8->field_10;
        if (!self->field_2c8 || !self->field_10) {
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c5b>());
            Unk_FinishCreate(self, context);
            return true;
        }
        Unk_16dbaf0(Unk_1713a40(self->field_2e0), self->field_a8, self->field_2e0);
        self->field_8 = self->field_a8->field_10;
        if (void* station = Unk_16ef880(Unk_27fc0a8->field_8, self->field_a8->field_c)) Unk_16ee3a0(station);
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_FinishCreate(self, context);
        return true;
    }
    default:
        return false;
    }
}

// 0x71016dee80
bool Unk_16dee80(void* a0, u32* out) {
    Unk_16dc100_Self* self = static_cast<Unk_16dc100_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x800300d4: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c54>()); break;
        case 0x8001000a: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>()); break;
        case 0x800300cf: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>()); break;
        case 0x800300d7: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c54>()); break;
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
        Unk_FinishCreate(self, context);
        return true;
    }
    case 2: {
        nn::pia::Unk_165e060 result = Unk_CopyBytes(self->field_568, self->field_a8);
        if (result.m_Value != 0) {
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
            Unk_FinishCreate(self, context);
            return true;
        }
        self->field_2c8 = Unk_16c6860_call(Unk_27fb310) == self->field_a8->field_18;
        self->field_10 = Unk_16c6860_call(Unk_27fb310) == self->field_a8->field_10;
        if (!self->field_2c8 || !self->field_10) {
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c5b>());
            Unk_FinishCreate(self, context);
            return true;
        }
        self->field_8 = self->field_a8->field_10;
        *out = self->field_a8->field_c;
        Unk_1713a40(self->field_2e0);
        if (void* station = Unk_16ef880(Unk_27fc0a8->field_8, self->field_a8->field_c)) Unk_16ee3a0(station);
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        Unk_FinishCreate(self, context);
        return true;
    }
    default:
        return false;
    }
}

// 0x71016e16d0
bool Unk_16e16d0(void* a0) {
    Unk_16dc100_Self* self = static_cast<Unk_16dc100_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x8001000a: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>()); break;
        case 0x80030073: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>()); break;
        case 0x800300c8: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4c>()); break;
        case 0x800300cd: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4d>()); break;
        case 0x800300ce: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4e>()); break;
        case 0x800300cf: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>()); break;
        case 0x800300d5: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c51>()); break;
        case 0x800300d6: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c52>()); break;
        case 0x800300db: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c53>()); break;
        case 0x800300da: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c55>()); break;
        case 0x800300d4: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>()); break;
        case 0x800300d8: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>()); break;
        case 0x800300d7: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c54>()); break;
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
        Unk_FinishJoin(self, context);
        return true;
    }
    case 2: {
        nn::pia::Unk_165e060 result = Unk_CopyBytes(self->field_568, self->field_a8);
        if (result.m_Value != 0) {
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        } else {
        u64 id = self->field_a8->field_10;
        u64 host = self->field_a8->field_18;
        bool changed = self->field_558 == self->field_a8->field_c && self->field_560 != 0 && self->field_560 != id;
        self->field_2c8 = Unk_16c6860_call(Unk_27fb310) == host;
        self->field_10 = Unk_16c6860_call(Unk_27fb310) == id;
        bool own = self->field_10, hosted = self->field_2c8;
        if (changed || own || hosted) {
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c5b>());
            Unk_FinishJoin(self, context);
            return true;
        }
        self->field_8 = id;
        Unk_16dbaf0(Unk_1713a40(self->field_2e0), self->field_a8, self->field_2e0);
        if (void* station = Unk_16ef880(Unk_27fc0a8->field_8, self->field_a8->field_c)) Unk_16ee3a0(station);
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());}
        Unk_FinishJoin(self, context);
        return true;
    }
    default:
        return false;
    }
}

// 0x71016e2270
bool Unk_16e2270(void* a0) {
    Unk_16dc100_Self* self = static_cast<Unk_16dc100_Self*>(a0);
    void* context = self->field_140;
    switch (self->field_154) {
    case 3: {
        Unk_Code code = self->field_198;
        switch (code.field_0) {
        case 0x800300d4: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c54>()); break;
        case 0x8001000a: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>()); break;
        case 0x80030073: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>()); break;
        case 0x800300c8: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4c>()); break;
        case 0x800300cd: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4d>()); break;
        case 0x800300ce: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4e>()); break;
        case 0x800300d5: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c51>()); break;
        case 0x800300d6: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c52>()); break;
        case 0x800300db: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c53>()); break;
        case 0x800300da: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c55>()); break;
        case 0x800300cf: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>()); break;
        case 0x800300d8: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>()); break;
        case 0x800300d7: self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c54>()); break;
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
        Unk_FinishJoin(self, context);
        return true;
    }
    case 2: {
        nn::pia::Unk_165e060 result = Unk_CopyBytes(self->field_568, self->field_a8);
        if (result.m_Value != 0) {
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        } else {
        u64 id = self->field_a8->field_10;
        u64 host = self->field_a8->field_18;
        bool changed = self->field_558 == self->field_a8->field_c && self->field_560 != 0 && self->field_560 != id;
        self->field_2c8 = Unk_16c6860_call(Unk_27fb310) == host;
        self->field_10 = Unk_16c6860_call(Unk_27fb310) == id;
        bool own = self->field_10, hosted = self->field_2c8;
        if (changed || own || hosted) {
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c5b>());
            Unk_FinishJoin(self, context);
            return true;
        }
        self->field_8 = id;
        Unk_1713a40(self->field_2e0);
        if (void* station = Unk_16ef880(Unk_27fc0a8->field_8, self->field_a8->field_c)) Unk_16ee3a0(station);
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());}
        Unk_FinishJoin(self, context);
        return true;
    }
    default:
        return false;
    }
}
