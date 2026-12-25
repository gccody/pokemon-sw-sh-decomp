// Scope: common
// Pia's NEX: the stations of up to four sessions, as NEX's notifications tell
// of them.
inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

#include <string.h>

#include "pia/common/Unk_16cc450.h"

namespace nn {
namespace nex {
class String;
}  // namespace nex
namespace pia {
namespace transport {
class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);
}  // namespace transport

namespace common {
class Unk_1655760 {
public:
    bool Unk_16559c0();  // whether it can't be started
};
}  // namespace common
}  // namespace pia
}  // namespace nn

namespace pead {
template <class T>
class SafeStringBase;

// RTTI N4pead14SafeStringBaseIcEE (lib/nx_middleware/class/pead_SafeStringBase_char.cpp).
template <>
class SafeStringBase<char> {
public:
    SafeStringBase(const char* string) : m_string(string) {}
    virtual ~SafeStringBase() {}

    const char* m_string;
};

bool Unk_171b630(u64* out, const SafeStringBase<char>& string, s32 base);
}  // namespace pead

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::transport::StationLocation;

// A view of a text.
class Unk_2457030 {
public:
    Unk_2457030(void* text);

    u64 field_0[2];
};
struct Unk_165c080_arg0;
u32 Unk_165c080(const Unk_165c080_arg0* self);
size_t Unk_15bca70(const nn::nex::String* self);

// The job a session's mesh runs.
struct Unk_16f0b70_Job : nn::pia::common::Unk_1655760 {
    u8 _0[0xfb];
    bool field_fb;
    u8 _fc[0x4];
    Unk_165e060 field_100;
};
PKMN_OFFSET_ASSERT(Unk_16f0b70_Job, field_100, 0x100);
struct Unk_16f0b70_Mesh {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32 id);
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_16f0b70_Job* vf13();
};
struct Unk_16ee0b0;
struct Unk_16ee0c0;
struct Unk_16f0b70_Object {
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29(bool own);
    virtual void vf30();
    virtual void vf31(u64 station);
};
bool Unk_16ee0b0_get(const Unk_16ee0b0* self);
void Unk_16ee0c0_set(Unk_16ee0c0* self, u32 id, u64 station);

// The two sessions of a joint one.
struct Unk_16f0b70_Joint {
    u8 Unk_Other() const { return field_162 == 0; }

    u8 _0[0x8];
    Unk_16f0b70_Mesh* field_8;
    u8 _10[0xc4];
    u32 field_d4;
    u8 _d8[0x84];
    u8 field_15c;
    u8 _15d[0x5];
    u8 field_162;
    u8 _163[0x5];
    Unk_16f0b70_Object* field_168[2];
    u8 _178[0x8];
    u32 field_180[2];
};
PKMN_OFFSET_ASSERT(Unk_16f0b70_Joint, field_180, 0x180);
static inline Unk_16f0b70_Joint* Unk_Joint() { return reinterpret_cast<Unk_16f0b70_Joint*>(Unk_27fc0a8); }

struct Unk_16c6860;
extern Unk_16c6860* Unk_27fb310;
u64 Unk_16c6860_call(const Unk_16c6860* self);
void Unk_16c8540(void* self, void* location, u32 a2, u32 a3);
void Unk_16c85d0(void* self, u64 station, u32 a2, u32 a3);

struct Unk_16f0b70_Locations {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_165e060 vf6(u64 station, StationLocation* out);
};
struct Unk_174de60;
extern Unk_174de60* Unk_27fc2d8;
Unk_16f0b70_Locations* Unk_174de60_get(const Unk_174de60* self);

struct Unk_172adc0;
void Unk_172adc0_call(const Unk_172adc0* self);
Unk_165e060 Unk_172bba0(void* self, void* text);
void Unk_172c930(u32 a0, u32 a1);
Unk_165e060 Unk_172d0a0(void* self, u32 id);
Unk_165e060 Unk_172d190(void* self, u32 id, u64 station);
Unk_165e060 Unk_172d380(void* self, u32 id, u64 station);
void Unk_16ef600(void* self, u32 id);

struct Unk_165c600;
void Unk_165c600_call(Unk_165c600* out);
s64* Unk_165c6b0();
nn::pia::Unk_165e060 Unk_16ef440(void* self, u32 id);

// The time now, in ticks.
static inline s64 Unk_GetTick() {
    s64 tick = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&tick));
    return tick;
}

// A station of a session.
struct Unk_16f05a0_Station {
    struct Unk_Info {
        u8 field_0;
        s16 m_Count;  // how often it has joined, less how often it has left
        u16 m_State;  // the last notification's kind: 1 joined, 7 and 8 left
        u8 field_6;
    };

    Unk_16f05a0_Station() : m_Id(0), field_8(0), m_Info(), m_Time(0) {}

    u64 m_Id;
    u64 field_8;  // who told of it
    Unk_Info m_Info;
    s64 m_Time;  // of the last notification
};
PKMN_OFFSET_ASSERT(Unk_16f05a0_Station, m_Time, 0x18);
PKMN_SIZE_ASSERT(Unk_16f05a0_Station, 0x20);

struct Unk_16f05a0_Session {
    typedef Unk_16cf010_Pool<Unk_16f05a0_Station, 32> Pool;

    Pool::Entry* Unk_Begin() { return reinterpret_cast<Pool::Entry*>(m_Stations.m_List.m_Root.next); }
    Pool::Entry* Unk_End() { return reinterpret_cast<Pool::Entry*>(&m_Stations.m_List.m_Root); }
    static Pool::Entry* Unk_Next(Pool::Entry* entry) { return reinterpret_cast<Pool::Entry*>(entry->node.next); }

    // Forgets the stations that left before they joined, half a second later.
    void Unk_Expire() {
        for (Pool::Entry* entry = Unk_Begin(); entry != Unk_End();) {
            Pool::Entry* next = Unk_Next(entry);
            if (Unk_GetTick() - entry->data.m_Time > *Unk_165c6b0() * 500 && entry->data.m_Info.m_Count < 0 &&
                (entry->data.m_Info.m_State == 7 || entry->data.m_Info.m_State == 8)) {
                m_Stations.Unk_Remove(&entry->data);
            }
            entry = next;
        }
    }

    u32 m_Id;
    Pool m_Stations;
};
PKMN_SIZE_ASSERT(Unk_16f05a0_Session, 0x648);

// The last eight sessions that are over.
struct Unk_16f05a0_Ring {
    u32 Unk_At(u32 index) const { return m_Items[(m_First + index) % 8]; }
    bool Unk_Has(u32 id) const {
        for (u32 i = 0; i < m_Count; ++i) {
            if (Unk_At(i) != 0 && Unk_At(i) == id) return true;
        }
        return false;
    }
    void Unk_Add(u32 id) {
        if (Unk_Has(id)) return;
        m_Items[(m_First + m_Count) % 8] = id;
        if (m_Count == 8) {
            m_First = (m_First + 1) % 8;
        } else {
            ++m_Count;
        }
    }
    void Unk_Forget(u32 id) {
        if (!Unk_Has(id)) return;
        for (u32 i = 0; i < m_Count; ++i) {
            u32& item = m_Items[(m_First + i) % 8];
            if (item == id) {
                item = 0;
                return;
            }
        }
    }

    u32 m_Count;
    u32 m_First;
    u32 m_Items[8];
};

// An nn::nex::String.
struct Unk_16f0b70_String {
    u8 _0[0x18];
    char* m_Start;
};

// NEX's notification.
struct Unk_16f0b70_Event {
    u8 _0[0x18];
    u32 m_Type;  // a kind times 1000, and a second one
    u32 field_1c;
    u32 m_Id;
    u64 m_Station;
    Unk_16f0b70_String m_Text;
};
PKMN_OFFSET_ASSERT(Unk_16f0b70_Event, m_Text, 0x30);

class Unk_16f05a0_Sessions {
public:
    void Unk_16f05a0(u32 id, u64 station, u64 from, u8 kind);
    void Unk_16f0870(u32 id, u64 station, u16 state);
    void Unk_16f0b70(const Unk_16f0b70_Event* event);

    Unk_16f05a0_Session* Unk_Find(u32 id) {
        for (int i = 0; i < 4; ++i) {
            if (m_Sessions[i].m_Id == id) return &m_Sessions[i];
        }
        return nullptr;
    }

    u8 _0[0x8];
    bool field_8;
    Unk_16f05a0_Session m_Sessions[4];
    Unk_16f05a0_Ring m_Over;
};
PKMN_OFFSET_ASSERT(Unk_16f05a0_Sessions, m_Over, 0x1930);

// 0x71016f05a0: a station has joined.
void Unk_16f05a0_Sessions::Unk_16f05a0(u32 id, u64 stationId, u64 from, u8 kind) {
    Unk_16f05a0_Session* session = Unk_Find(id);
    if (session == nullptr) {
        if (Unk_16ef440(this, id).m_Value != 0) return;
        session = Unk_Find(id);
        if (session == nullptr) return;
    }
    session->Unk_Expire();
    Unk_16f05a0_Session::Pool& stations = session->m_Stations;
    for (Unk_16f05a0_Session::Pool::Entry* entry = session->Unk_Begin(); entry != session->Unk_End();
         entry = Unk_16f05a0_Session::Unk_Next(entry)) {
        if (entry->data.m_Id != stationId) continue;
        entry->data.field_8 = from;
        entry->data.m_Info.field_0 = kind;
        if (entry->data.m_Info.m_State == 7) {
            entry->data.m_Info.m_Count = 1;
            entry->data.m_Info.m_State = 1;
            entry->data.m_Time = Unk_GetTick();
            return;
        }
        ++entry->data.m_Info.m_Count;
        entry->data.m_Info.m_State = 1;
        entry->data.m_Time = Unk_GetTick();
        if (entry->data.m_Info.m_Count == 0) stations.Unk_Remove(&entry->data);
        return;
    }
    if (stations.m_Pool.m_Count == 0) return;
    Unk_16f05a0_Station* station = stations.Unk_Add();
    station->m_Id = stationId;
    station->field_8 = from;
    station->m_Info.field_0 = kind;
    station->m_Info.m_Count = 1;
    station->m_Info.m_State = 1;
    station->m_Info.field_6 = 0;
    station->m_Time = Unk_GetTick();
}

// 0x71016f0870: a station has left.
void Unk_16f05a0_Sessions::Unk_16f0870(u32 id, u64 stationId, u16 state) {
    Unk_16f05a0_Session* session = Unk_Find(id);
    if (session == nullptr) {
        for (u32 i = 0; i < m_Over.m_Count; ++i) {
            if (m_Over.Unk_At(i) != 0 && m_Over.Unk_At(i) == id) return;
        }
        if (Unk_16ef440(this, id).m_Value != 0) return;
        session = Unk_Find(id);
        if (session == nullptr) return;
    }
    session->Unk_Expire();
    Unk_16f05a0_Session::Pool& stations = session->m_Stations;
    for (Unk_16f05a0_Session::Pool::Entry* entry = session->Unk_Begin(); entry != session->Unk_End();
         entry = Unk_16f05a0_Session::Unk_Next(entry)) {
        if (entry->data.m_Id != stationId) continue;
        if (entry->data.m_Info.m_State == 7 && state == 8) {
            entry->data.m_Info.m_State = 8;
            entry->data.m_Time = Unk_GetTick();
            return;
        }
        --entry->data.m_Info.m_Count;
        entry->data.m_Info.m_State = state;
        entry->data.m_Time = Unk_GetTick();
        if (entry->data.m_Info.m_Count == 0) stations.Unk_Remove(&entry->data);
        return;
    }
    if (stations.m_Pool.m_Count == 0) return;
    Unk_16f05a0_Station* station = stations.Unk_Add();
    station->m_Id = stationId;
    station->field_8 = 0;
    station->m_Info.m_Count = -1;
    station->m_Info.m_State = state;
    station->m_Info.field_6 = 0;
    station->m_Time = Unk_GetTick();
}

// 0x71016f0b70: a notification from NEX.
// NON_MATCHING: under 109 the other session's index is worked out before other
// is tested, and the block that starts the joint session stands before the long
// text's; the station then keeps one register.
void Unk_16f05a0_Sessions::Unk_16f0b70(const Unk_16f0b70_Event* event) {
    switch (event->m_Type / 1000) {
        case 3:
        case 4:
        case 109:
        case 110:
        case 120:
        case 121:
        case 122:
            break;
        default:
            return;
    }
    Unk_16f0b70_Joint* sessions = Unk_Joint();
    Unk_16f0b70_Object* current = sessions->field_168[sessions->field_162];
    Unk_16f0b70_Object* other = sessions->field_168[sessions->Unk_Other()];
    Unk_165e060 result(0);
    u16 kind = event->m_Type / 1000;
    u16 what = event->m_Type % 1000;
    u32 id = event->m_Id;
    u64 station = event->m_Station;
    u64 own = Unk_16c6860_call(Unk_27fb310);
    if (m_Over.Unk_Has(id)) {
        if (station != own) return;
        bool joined = kind == 3 && what == 1;
        bool again = kind == 122 || joined;
        if (!again) return;
        m_Over.Unk_Forget(id);
    } else {
        result = Unk_16ef440(this, id);
    }
    switch (kind) {
        case 3:
            switch (what) {
                case 1: {
                const char* text = event->m_Text.m_Start;
                s32 length = Unk_15bca70(reinterpret_cast<const nn::nex::String*>(&event->m_Text));
                if (length == 0) {
                    Unk_16f05a0(id, station, station, 1);
                    return;
                }
                if (length <= 0x42) {
                u8 kindOf = 1;
                if (text[0] >= '0' && text[0] <= '9') {
                    u8 digit = text[0] - '0';
                    kindOf = digit >= 1 && digit <= 4 ? digit : 1;
                }
                    Unk_16f05a0(id, station, station, kindOf);
                    return;
                }
                u8 kindOf = 1;
                if (text[0] >= '0' && text[0] <= '9') {
                    u8 digit = text[0] - '0';
                    kindOf = digit >= 1 && digit <= 4 ? digit : 1;
                }
                u64 value;
                char number[17];
                memcpy(number, text + 2, 16);
                number[16] = 0;
                pead::Unk_171b630(&value, number, 16);
                u64 from = value;
                memcpy(number, text + 0x13, 16);
                number[16] = 0;
                pead::Unk_171b630(&value, number, 16);
                memcpy(number, text + 0x24, 16);
                number[16] = 0;
                pead::Unk_171b630(&value, number, 16);
                if (length >= 0x45) {
                    memcpy(number, text + 0x35, 16);
                    number[16] = 0;
                    pead::Unk_171b630(&value, number, 16);
                }
                Unk_16f05a0(id, station, from, station == from ? kindOf : 1);
                    return;
                }
                case 7:
                    Unk_16f0870(id, station, what);
                    result = Unk_172d190(sessions, id, station);
                    break;
                default: {
                    bool quiet = sessions->field_15c;
                    Unk_16f0870(id, station, what);
                    result = Unk_172d190(sessions, id, station);
                    if (quiet) goto over;
                    break;
                }
            }
            if (result == Unk_165e060Value<0x2c0a>()) {
                Unk_16c85d0(Unk_27fb310, station, 1, 1);
            } else {
                Unk_16f0b70_Locations* locations = Unk_174de60_get(Unk_27fc2d8);
                StationLocation location;
                if (locations->vf6(station, &location).m_Value == 0) {
                    Unk_16c8540(Unk_27fb310, &location, 1, 1);
                }
            }
        over:
            if (own == station) {
                Unk_16ef600(this, id);
                m_Over.Unk_Add(id);
            }
            break;
        case 4:
            if (sessions->field_180[sessions->field_162] == id) {
                current->vf29(station == own);
                current->vf31(station);
            } else if (sessions->field_180[sessions->Unk_Other()] == id) {
                if (other != nullptr) {
                    other->vf29(station == own);
                    other->vf31(station);
                }
            } else if (Unk_16ee0b0_get(reinterpret_cast<const Unk_16ee0b0*>(current))) {
                Unk_16ee0c0_set(reinterpret_cast<Unk_16ee0c0*>(current), id, station);
            } else if (Unk_16ee0b0_get(reinterpret_cast<const Unk_16ee0b0*>(other))) {
                Unk_16ee0c0_set(reinterpret_cast<Unk_16ee0c0*>(other), id, station);
            }
            Unk_172d380(sessions, id, station);
            break;
        case 109:
            if (sessions->field_180[sessions->field_162] == id) field_8 = true;
            {
                u8 index = sessions->Unk_Other();
                if (other != nullptr && sessions->field_180[index] == id) field_8 = true;
            }
            Unk_16ef600(this, id);
            m_Over.Unk_Add(id);
            Unk_172d0a0(sessions, id);
            break;
        case 120:
            if (sessions->field_180[sessions->field_162] == id || sessions->field_180[sessions->Unk_Other()] == id) {
                const Unk_16f0b70_String& string = event->m_Text;
                Unk_2457030 text(string.m_Start);
                Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(&text));
                Unk_15bca70(reinterpret_cast<const nn::nex::String*>(&string));
                Unk_172bba0(sessions, &text);
                Unk_172c930(0x16, 0xfd);
            }
            break;
        case 121:
            if (sessions->field_180[sessions->field_162] == id || sessions->field_180[sessions->Unk_Other()] == id) {
                Unk_172adc0_call(reinterpret_cast<const Unk_172adc0*>(sessions));
                Unk_172c930(0x17, 0xfd);
            }
            break;
        case 122:
            if (station == own) {
                result = Unk_16ef440(this, id);
                if (other != nullptr && sessions->field_180[sessions->field_162] != id && sessions->field_d4 == 3) {
                    u32 joint = sessions->field_180[sessions->Unk_Other()];
                    if (joint == 0 || joint == id) {
                        Unk_Joint()->field_8->vf8(id);
                    } else if (sessions->field_8->vf13() != nullptr && sessions->field_8->vf13()->Unk_16559c0()) {
                        Unk_16f0b70_Job* job = sessions->field_8->vf13();
                        Unk_165e060Value<0x6c59> failed;
                        job->field_fb = true;
                        job->field_100 = failed;
                    }
                }
            }
            break;
    }
}
