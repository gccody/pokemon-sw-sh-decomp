// Scope: common
// nn::pia::session::SessionProtocol: reading its messages and sending them
// through the stations' reliable windows. A message starts with its kind and
// a second byte; numbers are big-endian.
#include <pia/common/Unk_165c960.h>
#include <pia/common/Unk_165fb10.h>
#include <pia/common/Unk_16c1200.h>
#include <pia/transport/ReliableSlidingWindow.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::common::Unk_16c1200;
using nn::pia::transport::ReliableSlidingWindow;

namespace nn {
namespace pia {
namespace common {
class Unk_1655760 {
public:
    void Unk_1655850(bool);
};
}  // namespace common
}  // namespace pia
}  // namespace nn

struct Unk_1731760_Packet {
    void Unk_Set(const u8* data, u32 size, u64 from, const nn::pia::Unk_165fb30& address) {
        field_0 = data;
        field_8 = size;
        field_10 = from;
        field_18 = address;
        field_40 = false;
    }

    const u8* field_0;
    u32 field_8;
    u64 field_10;
    nn::pia::Unk_165fb30 field_18;
    bool field_40;
};

struct Unk_16a8390;
extern void* Unk_27fb2d8;
Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
bool Unk_1746bd0(void*, u32);
bool Unk_172c8e0(void*);
void Unk_172cc70(void*);
void Unk_172ddc0(void*);
struct Unk_172c1b0;
u64 Unk_172c1b0_get(const Unk_172c1b0*);
struct Unk_165c9a0;
struct Unk_165c9d0;
u64 Unk_165c9a0_get(const Unk_165c9a0*);
u32 Unk_165c9d0_get(const Unk_165c9d0*);
Unk_165e060 Unk_1726280(void*, u32, u64);
Unk_165e060 Unk_17261c0(void*, u32, u64);
Unk_165e060 Unk_1725c00(void*, u32, u32, u64, u16, u64);
Unk_165e060 Unk_1725f50(void*, u32, u32, u64, u64, u32, u64);
Unk_165e060 Unk_17260a0(void*, u32, const u64*, u16, u64);
Unk_165e060 Unk_1733090(void*, u8, u8, u64, u32);
void Unk_172e180(void*, u16);

static inline Unk_16c1200* Unk_Ids() { return Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8)); }
static inline u64 Unk_Get64(const u8* from) { return Unk_165c9a0_get(reinterpret_cast<const Unk_165c9a0*>(from)); }
static inline u32 Unk_Get32(const u8* from) { return Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(from)); }
static inline void Unk_Put64(u8* to, u64 v) { Unk_165c960_set(reinterpret_cast<Unk_165c960*>(to), v); }
static inline void Unk_Put32(u8* to, u32 v) { Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(to), v); }

static inline bool Unk_PutId(u8* to, u64 room, u64 id) { if (room < 8) return false; Unk_Put64(to, id); return true; }

Unk_165e060 Unk_1732d20(void* a0, u8 kind, u64 id, u32 a3, bool a4);


namespace nn {
namespace pia {
namespace transport {
struct Unk_173d270_arg1 {
    u32 field_0;          // 0, 1 or 2
    Unk_165fb30 field_8;  // the station's address
};
class Protocol {
public:
    virtual ~Protocol();
    virtual void vf2();
    virtual u32 vf3();
    virtual u32 vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_165e060 vf10(const Unk_173d270_arg1* event);
    virtual u32 vf11();
    virtual u64 vf12();  // this station

    ReliableSlidingWindow::Buffer* field_8;
    void* field_10;
    u8 _18[0x20];
    u8 field_38;  // this station's index (0xfd: none)
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Protocol, field_38, 0x38);
}  // namespace transport
}  // namespace pia
}  // namespace nn

struct Unk_1731760_Protocol : nn::pia::transport::Protocol {
    u16 field_48;
    ReliableSlidingWindow* field_50;
    u16 field_58;
    u8 field_5a[0x100];  // the message being written or read

    // The window for a station's index: there is none for this station.
    ReliableSlidingWindow* Unk_Window(u8 index) const { return &field_50[index - (field_38 <= index ? 1 : 0)]; }
    void Unk_Put(u32 at, u8 value) { field_5a[at] = value; }
};
PKMN_OFFSET_ASSERT(Unk_1731760_Protocol, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1731760_Protocol, field_5a, 0x5a);
struct Unk_1731760_Station {
    u64 _0[2];
    nn::pia::Unk_165fb30 field_10;
    u8 field_38;
    u64 field_40;
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1731760_Station, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1731760_Station, field_40, 0x40);
struct Unk_1731760_Stations {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10();
    virtual Unk_1731760_Station* vf11(const nn::pia::Unk_165fb30& address);
    virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual Unk_1731760_Station* vf15(u64 station);
};
struct Unk_174de50;
extern void* Unk_27fc2d8;
Unk_1731760_Stations* Unk_174de50_get(const Unk_174de50*);

struct Unk_173ab60;
struct Unk_173ab60_arg1 {
    Unk_173ab60_arg1(u8 a, bool b, u8 c) {
        field_3 = c;
        field_0 = a;
        field_2 = b;
    }
    u16 field_0;
    bool field_2;
    u8 field_3;
};
struct Unk_173ab60_Reader {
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual bool vf20();
    virtual void vf21();
};
struct Unk_173ab40_Result {
    u8 _0[0x48];
    u64 field_48;
};
Unk_173ab60_Reader** Unk_173ab60_call(Unk_173ab60*, const Unk_173ab60_arg1*);
Unk_173ab40_Result* Unk_173ab40(void*);
Unk_165e060 Unk_1744770(void*, void*);
Unk_165e060 Unk_1745350(void*, void*, u32);
Unk_165e060 Unk_1746020(void*, void*, void*, void*, u32);
void Unk_1731f70(u64, void*);

// 0x7101733620
inline Unk_165e060 Unk_1733620(void* a0, ReliableSlidingWindow* window, u32 size) {
    if (!window->vf4()) return Unk_165e060Value<0x10c0c>();
    if (!Unk_1746bd0(window, size)) {
        window->vf7(ReliableSlidingWindow::Event(0, 0x8000, 0));
        return Unk_165e060Value<0x4c0d>();
    }
    return Unk_165e060Value<0>();
}

// 0x7101731b20
Unk_165e060 Unk_1731b20(void* a0) {
    auto* self = static_cast<Unk_1731760_Protocol*>(a0);
    if (self->field_38 == 0xfd) return Unk_165e060Value<0>();
    Unk_165e060 result(0);
    Unk_1731760_Packet packet;
    Unk_173ab60_Reader** reader = Unk_173ab60_call(static_cast<Unk_173ab60*>(self->field_10), &static_cast<const Unk_173ab60_arg1&>(Unk_173ab60_arg1(1, false, self->vf4())));
    (*reader)->vf19();
    while (!(*reader)->vf20()) {
        Unk_173ab40_Result* message = Unk_173ab40(reader);
        const u64 id = message->field_48;
        Unk_1731760_Station* station = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->vf15(id);
        if (station != nullptr) {
            const u8 index = station->field_38;
            if (index <= 0x1f && index != self->field_38) {
                ReliableSlidingWindow* window = self->Unk_Window(index);
                if (window->vf4()) result = Unk_1744770(window, message);
            }
        }
        (*reader)->vf21();
    }
    for (u64 i = 0; i < self->field_48; ++i) {
        if (!self->field_50[i].vf4()) continue;
        Unk_1731760_Station* station = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->vf15(reinterpret_cast<u64>(self->field_50[i].vf6()));
        if (station == nullptr || station->field_48 != 5) continue;
        u32 size;
        result = Unk_1746020(&self->field_50[i], nullptr, self->field_5a, &size, sizeof(self->field_5a));
        while (result.m_Value == 0) {
            {
            const u64 from = station->field_40;
            const nn::pia::Unk_165fb30 address = station->field_10;
            packet.Unk_Set(self->field_5a, size, from, address);
            Unk_1731f70(reinterpret_cast<u64>(self), &packet);
            }
            result = Unk_1746020(&self->field_50[i], nullptr, self->field_5a, &size, sizeof(self->field_5a));
        }
    }
    ++self->field_58;
    if (self->field_58 >= self->field_48) self->field_58 = 0;
    for (u64 i = self->field_58; i < self->field_48; ++i) {
        if (self->field_50[i].vf4()) Unk_1745350(&self->field_50[i], nullptr, 0xffffffff);
    }
    for (u64 i = 0; i < self->field_58; ++i) {
        if (self->field_50[i].vf4()) Unk_1745350(&self->field_50[i], nullptr, 0xffffffff);
    }
    return Unk_165e060Value<0>();
}

// 0x7101731fd0
Unk_165e060 Unk_1731fd0(void* a0, void* a1) {
    auto* self = static_cast<Unk_1731760_Protocol*>(a0);
    const auto* event = static_cast<const nn::pia::transport::Unk_173d270_arg1*>(a1);
    self->nn::pia::transport::Protocol::vf10(event);
    Unk_1731760_Station* station = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->vf11(event->field_8);
    if (self->field_38 == 0xfd) return Unk_165e060Value<0>();
    if (self->vf12() == station->field_40) { return Unk_165e060Value<0>();
    }
    const u8 index = station->field_38;
    if (index >= static_cast<u8>(self->field_48 + 1)) return Unk_165e060Value<0x10c07>();
    ReliableSlidingWindow* window = self->Unk_Window(index);
    if (event->field_0 == 0) {
        Unk_165e060 result = window->Unk_1743f20(self->field_8, self->field_10, reinterpret_cast<nn::pia::transport::Station*>(self->vf12()), self->field_38);
        window->Unk_17440f0(reinterpret_cast<nn::pia::transport::Station*>(station->field_40), station->field_38);
        return result;
    } else if (event->field_0 == 1) {
        window->Unk_1744290(reinterpret_cast<nn::pia::transport::Station*>(station->field_40), index);
        window->Unk_1744090();
        return Unk_165e060Value<0>();
    } else if (event->field_0 == 2) return Unk_165e060Value<0>();
    else return Unk_165e060Value<0x10c07>();
}

// 0x7101732170
void Unk_1732170(void* a0, void* a1) {
    const auto* packet = static_cast<const Unk_1731760_Packet*>(a1);
    const u64 from = packet->field_10;
    if (from == 0) return;
    const u8* data = packet->field_0;
    const u8 v0 = data[0];
    const u8 v1 = data[1];
    const u32 v2 = Unk_Get32(data + 2);
    const u32 v6 = Unk_Get32(data + 6);
    const u64 va = Unk_Get64(data + 0xa);
    const u8 v12 = data[0x12];
    u64 v13 = 0;
    u8 count = 0;
    const u8* bytes = nullptr;
    if (packet->field_8 >= 0x13) {
        v13 = Unk_Get64(data + 0x13);
        count = data[0x1c];
        bytes = data + 0x1d;
    }
    Unk_16c1200::Data info;
    Unk_165e060 result = Unk_Ids()->Unk_16c19c0(&info, from);
    if (v12 == 0 || result.m_Value != 0) return;
    if (v2 != Unk_27fc0a8->field_180[Unk_27fc0a8->field_162]) return;
    Unk_172c3e0_arg0::Unk_70* session = Unk_27fc0a8->field_70;
    if (session == nullptr) return;
    if (session->field_90 != 0) {
        if (session->field_98 != v0) return;
        Unk_172e180(Unk_27fc0a8, v12);
        result = Unk_1725f50(session, v1, v6, v13, reinterpret_cast<u64>(bytes), count, va);
    } else {
        result = Unk_1732d20(a0, v1, va, v6, false);
    }
}

// 0x71017323c0
void Unk_17323c0(void* a0, void* a1) {
    const auto* packet = static_cast<const Unk_1731760_Packet*>(a1);
    const u64 from = packet->field_10;
    if (from == 0) return;
    const u8* data = packet->field_0;
    const u32 v0 = data[0];
    const u32 kind = data[1];
    const u64 id = Unk_Get64(data + 2);
    const u8 count = data[0xa];
    Unk_165e060 result(0);
    Unk_172c3e0_arg0::Unk_70* session = Unk_27fc0a8->field_70;
    if (session == nullptr || session->field_fb) return;
    if (session->field_90 != 0) {
        if (session->field_90 == kind) {
            if (kind == 9 && session->field_a0 == 0) {
                if (count <= 0x20) {
                    u64 ids[32];
                    u32 at = 0xb;
                    for (u16 i = 0; i < count; ++i) {
                        ids[i] = Unk_Get64(data + at);
                        at += 8;
                    }
                    result = Unk_17260a0(session, kind, ids, count, id);
                    if (result.m_Value == 0) return;
                }
            } else if (session->field_a0 == id) {
                result = Unk_1733090(a0, 7, kind, id, 1);
                return;
            }
        }
    } else if (id == from) {
        if (count <= 0x20) {
            u64 ids[32];
            u32 at = 0xb;
            for (u16 i = 0; i < count; ++i) {
                ids[i] = Unk_Get64(data + at);
                at += 8;
            }
            result = Unk_1725c00(session, kind, v0, reinterpret_cast<u64>(ids), count, from);
            if (result.m_Value == 0) {
                reinterpret_cast<nn::pia::common::Unk_1655760*>(session)->Unk_1655850(false);
                return;
            }
        }
    }
    if (session->field_90 != 0) {
        const Unk_165e060Value<0x6c59> failure;
        session->field_fb = true;
        session->field_100 = failure;
    } else if (Unk_172c8e0(Unk_27fc0a8)) {
        Unk_172cc70(Unk_27fc0a8);
    } else {
        Unk_172ddc0(Unk_27fc0a8);
    }
}

// 0x7101732620
void Unk_1732620(void* a0, void* a1) {
    const auto* packet = static_cast<const Unk_1731760_Packet*>(a1);
    const u64 from = packet->field_10;
    if (from == 0) return;
    const u8* data = packet->field_0;
    const u32 v0 = data[0];
    const u32 kind = data[1];
    const u64 id = Unk_Get64(data + 2);
    const u8 count = data[0xa];
    Unk_165e060 result(0);
    if (kind != 9) return;
    Unk_172c3e0_arg0::Unk_70* session = Unk_27fc0a8->field_70;
    if (session == nullptr || session->field_fb) return;
    if (session->field_90 == 9 || session->field_90 == 10) {
        if (Unk_172c1b0_get(reinterpret_cast<const Unk_172c1b0*>(Unk_27fc0a8)) != id) return;
        result = Unk_1733090(a0, 9, 9, id, 1);
        return;
    }
    if (session->field_90 == 0 && id == from && count <= 0x20) {
        u64 ids[32];
        u32 at = 0xb;
        for (u16 i = 0; i < count; ++i) {
            ids[i] = Unk_Get64(data + at);
            at += 8;
        }
        result = Unk_1725c00(session, kind, v0, reinterpret_cast<u64>(ids), count, from);
        if (result.m_Value == 0) {
            reinterpret_cast<nn::pia::common::Unk_1655760*>(session)->Unk_1655850(false);
            return;
        }
    }
    if (session->field_90 != 0) {
        const Unk_165e060Value<0x6c59> failure;
        session->field_fb = true;
        session->field_100 = failure;
    } else if (Unk_172c8e0(Unk_27fc0a8)) {
        Unk_172cc70(Unk_27fc0a8);
    } else {
        Unk_172ddc0(Unk_27fc0a8);
    }
}

// 0x7101732810
void Unk_1732810(void* a0, void* a1) {
    const auto* packet = static_cast<const Unk_1731760_Packet*>(a1);
    if (packet->field_10 == 0) return;
    const u8* data = packet->field_0;
    const u32 v0 = data[0];
    const u32 v1 = data[1];
    const u64 id = Unk_Get64(data + 2);
    const u8 count = data[0xa];
    u64 ids[32];
    u32 at = 0xb;
    for (u16 i = 0; i < count; ++i) {
        ids[i] = Unk_Get64(data + at);
        at += 8;
    }
    Unk_165e060 result(0);
    Unk_172c3e0_arg0::Unk_70* session = Unk_27fc0a8->field_70;
    if (session == nullptr || session->field_fb) return;
    if (session->field_90 == 0 || session->field_90 != v1) return;
    if (session->field_a0 != id) return;
    if (session->field_98 != v0) return;
    result = Unk_17261c0(session, v1, id);
    for (u16 i = 0; i < count; ++i) Unk_27fc0a8->field_b8->Unk_1735110(ids[i], true);
    result = Unk_1733090(a0, 0xb, v1, id, 1);
}

// 0x7101732c50
void Unk_1732c50(void* a0, void* a1) {
    const auto* packet = static_cast<const Unk_1731760_Packet*>(a1);
    if (packet->field_10 == 0) return;
    const u8* data = packet->field_0;
    const u32 v0 = data[0];
    const u32 v1 = data[1];
    const u64 id = Unk_Get64(data + 2);
    Unk_165e060 result(0);
    Unk_172c3e0_arg0::Unk_70* session = Unk_27fc0a8->field_70;
    if (session == nullptr || session->field_fb) return;
    if (session->field_90 == 0 || session->field_90 != v1) return;
    if (session->field_a0 != id) return;
    if (session->field_98 != v0) return;
    result = Unk_1726280(session, v1, id);
}

// 0x7101732d20
Unk_165e060 Unk_1732d20(void* a0, u8 kind, u64 id, u32 a3, bool a4) {
    auto* self = static_cast<Unk_1731760_Protocol*>(a0);
    Unk_165e060 result(0);
    Unk_16c1200::Data info;
    result = Unk_Ids()->Unk_16c1910(&info, self->field_38);
    if (result.m_Value != 0) return result;
    const u64 own = info.field_0;
    result = Unk_Ids()->Unk_16c19c0(&info, id);
    if (result.m_Value != 0) return result;
    ReliableSlidingWindow* window = self->Unk_Window(info.field_8);
    if (window->vf4()) {
        u8* message = self->field_5a;
        message[0] = 4;
        message[1] = kind;
        message[2] = a4 ? 1 : 0;
        Unk_Put32(message + 3, a3);
        Unk_Put64(message + 7, own);
        if (a3 != 0) return window->Unk_1746570(message, 0xf, nullptr);
    }
    return Unk_165e060Value<0x10c08>();
}

// 0x7101733220
Unk_165e060 Unk_1733220(void* a0, u8 kind, u32 a2, u32 a3, u64 a4, const u8* bytes, u32 size, const u64* to, u16 toCount) {
    auto* self = static_cast<Unk_1731760_Protocol*>(a0);
    Unk_16c1200* map = Unk_Ids();
    Unk_16c1200::Data info;
    Unk_165e060 result = map->Unk_16c1910(&info, self->field_38);
    if (result.m_Value != 0) return result;
    const u64 own = info.field_0;
    u8* message = self->field_5a;
    message[0] = 3;
    message[1] = kind;
    Unk_Put32(message + 2, a2);
    Unk_Put32(message + 6, a3);
    Unk_Put64(message + 0xa, own);
    if (kind == 6 || kind == 7 || kind == 8) {
        message[0x12] = Unk_27fc0a8->field_15e[Unk_27fc0a8->field_162 == 0 ? 1 : 0];
    } else {
        message[0x12] = Unk_27fc0a8->field_15e[Unk_27fc0a8->field_162];
    }
    Unk_Put64(message + 0x13, a4);
    message[0x1c] = size;
    u32 at = 0x1d;
    for (u32 i = 0; i < size; ++i) self->Unk_Put(at++, bytes[i]);
    if (a2 == 0 || a3 == 0) return Unk_165e060Value<0x10c08>();
    ReliableSlidingWindow* windows[32] = {};
    u16 n = 0;
    
    for (u32 i = 0; i < toCount; ++i)
 {
        if (to[i] == own) continue;
        result = map->Unk_16c19c0(&info, to[i]);
        if (result.m_Value != 0 || info.field_8 > 0x20) continue;
        windows[n] = self->Unk_Window(info.field_8);
        result = Unk_1733620(self, windows[n], at);
        if (result == Unk_165e060Value<0x10c0c>()) continue;
        if (result == Unk_165e060Value<0x4c0d>()) return Unk_165e060Value<0x4c0d>();
        Unk_27fc0a8->field_b8->Unk_17353a0(to[i], true);
        ++n;
    }
    if (n == 0) return Unk_165e060Value<0x2c0a>();
    u16 sent = 0;
    for (u16 i = 0; i < n; ++i) {
        result = windows[i]->Unk_1746570(message, at, nullptr);
        if (result.m_Value == 0) ++sent;
    }
    if (sent != 0) return Unk_165e060Value<0>();
    return Unk_165e060Value<0x8c56>();
}

// 0x7101733880
Unk_165e060 Unk_1733880(void* a0, u32 kind, u32 a2, const u64* ids, u16 count, u64 own, const u64* to, u16 toCount) {
    auto* self = static_cast<Unk_1731760_Protocol*>(a0);
    Unk_165e060 result(0);
    u8* message = self->field_5a;
    message[0] = kind;
    message[1] = a2;
    Unk_Put64(message + 2, own);
    message[0xa] = count;
    if (count > 0x20) return Unk_165e060Value<0x10c08>();
    u32 size = 0xb;
    for (u64 i = 0; i < count; ++i) {
        if (!Unk_PutId(self->field_5a + size, sizeof(self->field_5a) - size, ids[i])) return Unk_165e060Value<0x10c08>();
        size += sizeof(u64);
    }
    const u64* receivers;
    u16 receiverCount;
    if (to != nullptr) {
        receivers = to;
        receiverCount = toCount;
    } else {
        receivers = ids;
        receiverCount = count;
    }
    Unk_16c1200* map = Unk_Ids();
    Unk_16c1200::Data info;
    ReliableSlidingWindow* windows[32] = {};
    u16 n = 0;
    
    for (u32 i = 0; i < receiverCount; ++i)
 {
        if (receivers[i] == own) continue;
        result = map->Unk_16c19c0(&info, receivers[i]);
        if (result.m_Value != 0 || info.field_8 > 0x20) continue;
        windows[n] = self->Unk_Window(info.field_8);
        result = Unk_1733620(self, windows[n], size);
        if (result == Unk_165e060Value<0x10c0c>()) continue;
        if (result == Unk_165e060Value<0x4c0d>()) return Unk_165e060Value<0x4c0d>();
        Unk_27fc0a8->field_b8->Unk_17353a0(receivers[i], true);
        ++n;
    }
    if (n == 0) return Unk_165e060Value<0x2c0a>();
    u16 sent = 0;
    for (u16 i = 0; i < n; ++i) {
        result = windows[i]->Unk_1746570(message, size, nullptr);
        if (result.m_Value == 0) ++sent;
    }
    if (sent != 0) return Unk_165e060Value<0>();
    return Unk_165e060Value<0x8c56>();
}
