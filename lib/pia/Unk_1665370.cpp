// Scope: common
// nn::pia::lan's session on a local network (vtable 0x7102457938): its own one is opened, one of
// the others is joined, and what a session's setting tells of it.
#include <string.h>
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_1653bb0_flags;
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_1661d90;
struct Unk_1661da0;
struct Unk_1661db0;
struct Unk_1661dc0;
struct Unk_1661e80;
struct Unk_1661ec0;
struct Unk_1661ed0;
struct Unk_16621d0;
struct Unk_1662350;
struct Unk_1662390;
struct Unk_1673e40;
struct Unk_1678300;
struct Unk_1678310;
struct Unk_1678560;
struct Unk_1678570;
struct Unk_1678580;
struct Unk_1678590;
struct Unk_16785a0;
struct Unk_16785b0;
struct Unk_16782c0;
struct Unk_16782d0;
struct Unk_16782e0;
struct Unk_16782f0;
struct Unk_1723350;
struct Unk_1723360;
struct Unk_1723380;
struct Unk_1723390;
struct Unk_172be60;

void* Unk_16620c0_get();
void* Unk_16621d0_get(const Unk_16621d0*);
u8 Unk_1662350_get(const Unk_1662350*);
void* Unk_1662370(void*);
u32 Unk_1662390_call(const Unk_1662390*);
bool Unk_1673e40_check(const Unk_1673e40*);
Unk_165e060 Unk_1673e60(void*);
void Unk_1677bb0(void*);         // empties a session's information
void Unk_1677d40(void*, void*);  // copies one
u64 Unk_1678250(void*);
void* Unk_1678560_get(const Unk_1678560*);
u8 Unk_1678590_get(const Unk_1678590*);
u8 Unk_16785b0_get(const Unk_16785b0*);
void Unk_16782c0_set(Unk_16782c0*, u32);
void Unk_16782d0_set(Unk_16782d0*, u32);
void Unk_16782e0_set(Unk_16782e0*, u16);
void Unk_16782f0_set(Unk_16782f0*, u16);
void Unk_1678300_set(Unk_1678300*, u16);
void Unk_1678310_set(Unk_1678310*, bool);
void Unk_1678570_set(Unk_1678570*, u16);
void Unk_1678580_set(Unk_1678580*, u8);
void Unk_16785a0_set(Unk_16785a0*, u8);
void Unk_16785d0(u64, u8, u32);
void Unk_16785e0(void*, void*, u32);
void Unk_16786f0(void*, void*);
u32 Unk_1661d90_get(const Unk_1661d90*);
bool Unk_1661da0_get(const Unk_1661da0*);
u16 Unk_1661db0_get(const Unk_1661db0*);
bool Unk_1661dc0_get(const Unk_1661dc0*);
u32 Unk_1661e60(u64, u32);
bool Unk_1661e80_check(const Unk_1661e80*, u32);
bool Unk_1661ec0_get(const Unk_1661ec0*);
bool Unk_1661ed0_get(const Unk_1661ed0*);
u16 Unk_1723350_get(const Unk_1723350*);
bool Unk_1723360_get(const Unk_1723360*);
u16 Unk_1723380_get(const Unk_1723380*);
bool Unk_1723390_get(const Unk_1723390*);
u32 Unk_172be20(void*);
u32 Unk_172be60_get(const Unk_172be60*);

// A getter or setter of a class that isn't known.
template <typename T>
inline T* Unk_As(void* object) {
    return static_cast<T*>(object);
}
template <typename T>
inline const T* Unk_As(const void* object) {
    return static_cast<const T*>(object);
}

struct Unk_1655080 {
    void Unk_16551b0(Unk_165e060);  // it's done
    void Unk_1655220(Unk_165e060);  // it has failed
};

struct Unk_1665370_Players {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual u8 vf16();
    virtual bool vf17();
    virtual bool vf18();
};
struct Unk_1665370_Session {
    u8 _0[8];
    Unk_1665370_Players* field_8;
};
struct Unk_27fc0a8_network;
extern Unk_1665370_Session* Unk_27fc0a8;

// How many players this console has.
inline u32 Unk_PlayerCount() {
    Unk_1665370_Players* players = Unk_27fc0a8->field_8;
    if (players->vf18() && players->vf17()) return players->vf16();
    return 1;
}

namespace nn {
namespace pia {
class Unk_171e0e0 {
public:
    Unk_171e0e0();
    u32 Unk_171e1e0();

    u32 field_0[4];
};

namespace lan {
class LanSessionInfoPrivate {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    virtual u16 vf4();
    virtual void vf5();
    virtual u16 vf6();
    virtual bool vf7();

    u8 _8[0x34];
    u8 field_3c[0x20];
    u8 _5c[0x88c];
};
PKMN_OFFSET_ASSERT(LanSessionInfoPrivate, field_3c, 0x3c);
PKMN_SIZE_ASSERT(LanSessionInfoPrivate, 0x8e8);
}  // namespace lan
}  // namespace pia
}  // namespace nn
using nn::pia::lan::LanSessionInfoPrivate;

namespace nn {
namespace pia {
namespace session {
// Some of what was found (pia/common/Unk_167ca70.cpp).
template <class T>
class SessionInfoList {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual T** vf3();  // the first
    virtual void vf4();
    virtual T** vf5();  // the end
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();  // empties the list
};
}  // namespace session
}  // namespace pia
}  // namespace nn

// What a session has to be like (pia/Unk_167a040.cpp).
class Unk_2458878 {
    u64 _0[0x4d];
};
PKMN_SIZE_ASSERT(Unk_2458878, 0x268);
bool Unk_167a040(const Unk_2458878*, const void*);
struct Unk_16785c0;
const void* Unk_16785c0_get(const Unk_16785c0*);
bool Unk_1662340(void*);
Unk_165e060 Unk_16710f0(void*);

inline u8 Unk_Major(const LanSessionInfoPrivate* info) {
    return Unk_1678590_get(reinterpret_cast<const Unk_1678590*>(info));
}
inline u8 Unk_Minor(const LanSessionInfoPrivate* info) {
    return Unk_16785b0_get(reinterpret_cast<const Unk_16785b0*>(info));
}

struct Unk_1665da0_Station {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_1653bb0_flags& flags) const;
};

class Unk_2457938 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(u32* id, bool* opened);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9(u32* id);
    virtual void vf10();
    virtual bool vf11();




public:
    u64 field_8;
    bool field_10;  // whether it's a session of its own
    LanSessionInfoPrivate field_18;
    LanSessionInfoPrivate field_900;
    Unk_2458878 field_11e8[2];
    u8 field_16b8;  // how many of them there are
    nn::pia::session::SessionInfoList<LanSessionInfoPrivate>* field_16c0;
    u32 field_16c8;  // the session's number
    u32 field_16cc;  // the one that was left
    u32 field_16d0;  // the one that is wanted
    Unk_1655080* field_16d8;
    u8 _16e0[0x38];
    LanSessionInfoPrivate field_1718;
    bool field_2000;
};
PKMN_OFFSET_ASSERT(Unk_2457938, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2457938, field_16c8, 0x16c8);
PKMN_OFFSET_ASSERT(Unk_2457938, field_16d8, 0x16d8);
PKMN_OFFSET_ASSERT(Unk_2457938, field_11e8, 0x11e8);
PKMN_OFFSET_ASSERT(Unk_2457938, field_1718, 0x1718);
PKMN_OFFSET_ASSERT(Unk_2457938, field_2000, 0x2000);

// A session to join: the one that is wanted, one of the own version, or any.
static inline bool Unk_IsSameVersion(LanSessionInfoPrivate* a, LanSessionInfoPrivate* b) {
    return Unk_Major(a) == Unk_Major(b) && Unk_Minor(a) == Unk_Minor(b);
}

static LanSessionInfoPrivate* Unk_Find1(Unk_2457938* self, u32 count) {
    if (self->field_16d0 != 0 && self->field_16d0 != self->field_16cc) {
        for (LanSessionInfoPrivate** it = self->field_16c0->vf3(); it != self->field_16c0->vf5(); ++it) {
            LanSessionInfoPrivate* info = *it;
            if (info->vf3() != self->field_16d0) continue;
            bool matches = false;
            for (u32 i = 0; i < self->field_16b8; ++i) matches |= Unk_167a040(&self->field_11e8[i], info);
            if (matches && info->vf7() && info->vf4() + count <= info->vf6()) {
                return info;
            }
        }
    }
    return nullptr;
}

static LanSessionInfoPrivate* Unk_Find2(Unk_2457938* self, u32 count) {
    for (u32 i = 0; i < self->field_16b8; ++i) {
        for (LanSessionInfoPrivate** it = self->field_16c0->vf3(); it != self->field_16c0->vf5(); ++it) {
            LanSessionInfoPrivate* info = *it;
            if (Unk_167a040(&self->field_11e8[i], info) && info->vf7() && info->vf3() != self->field_16cc &&
                Unk_Major(info) == Unk_Major(&self->field_18) && Unk_Minor(info) == Unk_Minor(&self->field_18) &&
                info->vf4() + count <= info->vf6()) {
                return info;
            }
        }
    }
    return nullptr;
}

static LanSessionInfoPrivate* Unk_Find3(Unk_2457938* self, u32 count) {
    for (u32 i = 0; i < self->field_16b8; ++i) {
        for (LanSessionInfoPrivate** it = self->field_16c0->vf3(); it != self->field_16c0->vf5(); ++it) {
            LanSessionInfoPrivate* info = *it;
            if (Unk_167a040(&self->field_11e8[i], info) && info->vf7() && info->vf3() != self->field_16cc &&
                info->vf4() + count <= info->vf6()) {
                return info;
            }
        }
    }
    return nullptr;
}

// NON_MATCHING: the instructions match, but the block that joins the session found comes after the failure
// 0x7101664790
bool Unk_2457938::vf4(u32* id, bool* opened) {
    if (id == nullptr || opened == nullptr) {
        field_16d8->Unk_1655220(Unk_165e060Value<0x10c07>());
        return true;
    }
    if (!Unk_1662340(Unk_16620c0_get())) return false;
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        field_16d8->Unk_1655220(Unk_165e060Value<0xc406>());
        field_16d8 = nullptr;
        return true;
    }
    const u32 count = Unk_PlayerCount();
    LanSessionInfoPrivate* session = Unk_Find1(this, count);
    if (session == nullptr) session = Unk_Find2(this, count);
    if (session == nullptr) session = Unk_Find3(this, count);
    if (session == nullptr) {
        session = &field_18;
        field_10 = true;
        field_16c8 = Unk_1662390_call(Unk_As<Unk_1662390>(Unk_16620c0_get()));
        Unk_16786f0(&field_18, Unk_1662370(Unk_16620c0_get()));
        Unk_16782e0_set(Unk_As<Unk_16782e0>(&field_18), count);
        nn::pia::Unk_171e0e0 random;
        for (u32 i = 0; i < 0x20; ++i) field_18.field_3c[i] = random.Unk_171e1e0();
    } else {
        if (!Unk_IsSameVersion(session, &field_18)) {
            Unk_165e060 result(0);
            if (Unk_Major(session) > Unk_Major(&field_18) || Unk_Minor(session) > Unk_Minor(&field_18)) {
                result = Unk_165e060Value<0x646f>();
            } else {
                result = Unk_165e060Value<0x6470>();
            }
            field_16d8->Unk_1655220(result);
            field_16d8 = nullptr;
            Unk_1677bb0(&field_18);
            field_16c8 = 0;
            Unk_1677bb0(&field_1718);
            field_16c0->vf8();
            return true;
        }
        field_10 = false;
        field_16c8 = session->vf3();
        Unk_1677d40(&field_18, session);
        Unk_16782e0_set(Unk_As<Unk_16782e0>(&field_18), field_18.vf4() + count);
        const void* key = Unk_16785c0_get(reinterpret_cast<const Unk_16785c0*>(session));
        field_2000 = true;
        memcpy(field_18.field_3c, key, sizeof(field_18.field_3c));
        Unk_1677bb0(&field_1718);
        Unk_1677d40(&field_1718, &field_18);
        Unk_16710f0(Unk_16621d0_get(Unk_As<Unk_16621d0>(Unk_16620c0_get())));
    }
    field_8 = Unk_1678250(session);
    Unk_16782d0_set(Unk_As<Unk_16782d0>(&field_18), field_16c8);
    *id = field_16c8;
    *opened = field_10;
    Unk_1677bb0(&field_1718);
    Unk_1677d40(&field_1718, &field_18);
    field_16c0->vf8();
    field_16d8->Unk_16551b0(Unk_165e060Value<0>());
    field_16d8 = nullptr;
    return true;
}

// 0x7101665370
bool Unk_2457938::vf9(u32* id) {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        field_16d8->Unk_1655220(Unk_165e060Value<0xc406>());
        field_16d8 = nullptr;
        return true;
    }
    field_16c8 = Unk_1662390_call(Unk_As<Unk_1662390>(Unk_16620c0_get()));
    *id = field_16c8;
    Unk_16786f0(&field_18, Unk_1662370(Unk_16620c0_get()));
    Unk_16782d0_set(Unk_As<Unk_16782d0>(&field_18), field_16c8);
    Unk_16782e0_set(Unk_As<Unk_16782e0>(&field_18), Unk_PlayerCount());
    nn::pia::Unk_171e0e0 random;
    for (u32 i = 0; i < 0x20; ++i) field_18.field_3c[i] = random.Unk_171e1e0();
    field_10 = true;
    field_8 = Unk_1678250(&field_18);
    field_16d8->Unk_16551b0(Unk_165e060Value<0>());
    field_16d8 = nullptr;
    Unk_1677bb0(&field_1718);
    Unk_1677d40(&field_1718, &field_18);
    return true;
}

// 0x7101665da0
bool Unk_2457938::vf11() {
    if (!Unk_1673e40_check(Unk_As<Unk_1673e40>(Unk_16621d0_get(Unk_As<Unk_16621d0>(Unk_16620c0_get()))))) return false;
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        field_16d8->Unk_1655220(Unk_165e060Value<0xc406>());
        field_16d8 = nullptr;
        return true;
    }
    if (Unk_1673e60(Unk_16621d0_get(Unk_As<Unk_16621d0>(Unk_16620c0_get()))).m_Value != 0) {
        field_16d8->Unk_1655220(Unk_165e060Value<0x6c4b>());
        field_16d8 = nullptr;
        return true;
    }
    Unk_165e060 result = Unk_165e060Value<0x6c4b>();
    u32 count = 1;
    const u8 own = Unk_1662350_get(Unk_As<Unk_1662350>(Unk_16620c0_get()));
    const u8 minor = Unk_16785b0_get(Unk_As<Unk_16785b0>(&field_18));
    const u8 major = Unk_1678590_get(Unk_As<Unk_1678590>(&field_18));
    if (major > 7) {
        result = Unk_165e060Value<0x646f>();
    } else if (major < 7) {
        result = Unk_165e060Value<0x6470>();
    } else if (minor > own) {
        result = Unk_165e060Value<0x646f>();
    } else if (minor < own) {
        result = Unk_165e060Value<0x6470>();
    } else if (field_18.vf3() == field_16c8 && field_18.vf7()) {
        count = Unk_PlayerCount();
        if (field_18.vf4() + count > field_18.vf6()) {
            result = Unk_165e060Value<0x6c4c>();
        } else {
            result = Unk_165e060Value<0>();
        }
    }
    if (result.m_Value == 0) {
        field_8 = Unk_1678250(&field_18);
        Unk_16782e0_set(Unk_As<Unk_16782e0>(&field_18), field_18.vf4() + count);
        static_cast<const Unk_1665da0_Station*>(Unk_1678560_get(Unk_As<Unk_1678560>(&field_18)))
            ->vf4(Unk_1653bb0_flags(0x40000000));
        field_16d8->Unk_16551b0(result);
    } else {
        Unk_1677bb0(&field_18);
        field_16c8 = 0;
        field_16d8->Unk_1655220(result);
    }
    field_16d8 = nullptr;
    Unk_1677bb0(&field_1718);
    Unk_1677d40(&field_1718, &field_18);
    return true;
}

struct Unk_1666aa0_Setting {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_165e060 vf5(u8* buffer, u32 capacity) const;
    virtual u32 vf6() const;
    virtual bool vf7() const;
};

// 0x7101666aa0
void Unk_1666aa0(Unk_27fc0a8_network* a0, const Unk_1723380* a1) {
    LanSessionInfoPrivate* info = &reinterpret_cast<Unk_2457938*>(a0)->field_18;
    const void* setting = a1;
    Unk_1677bb0(info);
    if (Unk_1661da0_get(Unk_As<Unk_1661da0>(setting))) {
        Unk_16782c0_set(Unk_As<Unk_16782c0>(info), Unk_1661d90_get(Unk_As<Unk_1661d90>(setting)));
    }
    Unk_16782d0_set(Unk_As<Unk_16782d0>(info), Unk_1662390_call(Unk_As<Unk_1662390>(Unk_16620c0_get())));
    for (u32 i = 0; i < 6; ++i) {
        if (Unk_1661e80_check(Unk_As<Unk_1661e80>(setting), i)) {
            Unk_16785d0(reinterpret_cast<u64>(info), i, Unk_1661e60(reinterpret_cast<u64>(setting), i));
        }
    }
    if (Unk_27fc0a8 != nullptr) {
        u32 count = Unk_172be60_get(Unk_As<Unk_172be60>(static_cast<const void*>(Unk_27fc0a8)));
        Unk_1665370_Players* players = Unk_27fc0a8->field_8;
        if (players->vf18() && players->vf17()) count = players->vf16();
        Unk_16782e0_set(Unk_As<Unk_16782e0>(info), count);
    } else {
        Unk_16782e0_set(Unk_As<Unk_16782e0>(info), 0);
    }
    if (Unk_1723360_get(Unk_As<Unk_1723360>(setting))) {
        Unk_16782f0_set(Unk_As<Unk_16782f0>(info), Unk_1723350_get(Unk_As<Unk_1723350>(setting)));
    }
    if (Unk_1723390_get(Unk_As<Unk_1723390>(setting))) {
        Unk_1678300_set(Unk_As<Unk_1678300>(info), Unk_1723380_get(a1));
    }
    if (Unk_1661dc0_get(Unk_As<Unk_1661dc0>(setting))) {
        Unk_1678570_set(Unk_As<Unk_1678570>(info), Unk_1661db0_get(Unk_As<Unk_1661db0>(setting)));
    }
    const auto* application = static_cast<const Unk_1666aa0_Setting*>(setting);
    if (application->vf7()) {
        u8 data[0x180];
        const u32 size = application->vf6();
        if (size != 0) application->vf5(data, sizeof(data));
        Unk_16785e0(info, data, size);
    }
    if (Unk_1661ed0_get(Unk_As<Unk_1661ed0>(setting))) {
        Unk_1678310_set(Unk_As<Unk_1678310>(info), Unk_1661ec0_get(Unk_As<Unk_1661ec0>(setting)));
    }
    Unk_1678580_set(Unk_As<Unk_1678580>(info), 7);
    Unk_16785a0_set(Unk_As<Unk_16785a0>(info), Unk_1662350_get(Unk_As<Unk_1662350>(Unk_16620c0_get())));
}
