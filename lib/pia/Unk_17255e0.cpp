// Scope: common
// nn::pia::session::JointSessionJob: the host's station told where the session goes.
#include <pia/common/Unk_16c1200.h>

using nn::pia::Unk_165e060;
using nn::pia::common::Unk_16580b0;
using nn::pia::common::Unk_16580b0_node;
using nn::pia::common::Unk_16c1200;

struct Unk_17255e0_Event {
    explicit Unk_17255e0_Event(u64 event) {
        field_0 = event;
        field_8 = 0;
    }
    u64 field_0;
    u32 field_8;
};
struct Unk_17255e0_Self {
    u8 _0[0x90];
    u32 field_90;
    u8 _94[0x8c];
    u64 field_120;  // when it started
    u8 _128[8];
    u8 field_130;
};
PKMN_OFFSET_ASSERT(Unk_17255e0_Self, field_130, 0x130);
struct Unk_17255e0_Mesh {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19(); virtual void vf20();
    virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual u64 vf30();
};
struct Unk_17255e0_Station {
    Unk_16580b0_node node;
    u64 field_10;
};
struct Unk_17255e0_Session {
    u8 _0[0xb8];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0x14];
    u32 field_d4;
    u8 _d8[0x20];
    u64 field_f8;
    u64 field_100;
    u8 _108[0x5a];
    u8 field_162;  // which of the pairs is used
    u8 _163[5];
    Unk_17255e0_Mesh* field_168[2];
    u8 _178[8];
    u32 field_180[2];
    u8 _188[0x10];
    Unk_16580b0 field_198;
    u8 _1b0[0x30];
    u32 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_17255e0_Session, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_17255e0_Session, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_17255e0_Session, field_1e0, 0x1e0);
struct Unk_17255e0_Stations {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8();
    virtual void* vf9(u32 index);
};
struct Unk_17255e0_Record {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u32 field_4;  // milliseconds
};
struct Unk_17255e0_Records {
    u8 _0[0x304];
    Unk_17255e0_Record field_304;
    Unk_17255e0_Record field_30c;
};
struct Unk_17255e0_Clock {
    u8 _0[0x30];
    u64 field_30;
};
struct Unk_16c16d0_arg0;
struct Unk_16a8390;
struct Unk_16a7a50;
struct Unk_16a8020;
struct Unk_16a7890;
struct Unk_174de50;
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
extern u8 Unk_27fac38;
extern Unk_17255e0_Clock* Unk_27fa890;
Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
u32 Unk_16a7a50_get(const Unk_16a7a50*);
bool Unk_16a8020_get(const Unk_16a8020*);
void* Unk_16a7890_get(const Unk_16a7890*);
Unk_17255e0_Stations* Unk_174de50_get(const Unk_174de50*);
Unk_165e060 Unk_16b00e0(void*, void*);
Unk_16c1200::Data* Unk_16c16d0(Unk_16c16d0_arg0*, u64);
void Unk_16c1b80_update(u64, void*);
void Unk_1735d40_update(u64, void*);
void Unk_1736d70(void*, u32);
void Unk_172c830(void*, u32, u64);
void Unk_172cfd0(void*, bool);
s64* Unk_165c6b0();

static inline Unk_16c1200* Unk_Ids() { return Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8)); }
static inline Unk_17255e0_Session* Unk_Session() { return reinterpret_cast<Unk_17255e0_Session*>(Unk_27fc0a8); }
template <typename T> static inline void* Unk_Temporary(const T& value) { return const_cast<T*>(&value); }

// 0x71017255e0
bool Unk_17255e0(void* a0) {
    auto* self = static_cast<Unk_17255e0_Self*>(a0);
    u32 event;
    switch (self->field_90) {
    case 6: event = 0xc; break;
    case 7: event = 0xe; break;
    case 8: event = 0x10; break;
    case 9: event = 0x12; break;
    case 10: event = 0x14; break;
    default: return false;
    }
    Unk_17255e0_Session* session = Unk_Session();
    const u32 index = Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8));
    void* station = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->vf9(index);
    if (station == nullptr) return false;
    u64 host;
    Unk_165e060 result = Unk_16b00e0(station, &host);
    if (result.m_Value != 0) return false;
    Unk_16c1200::Data data;
    result = Unk_Ids()->Unk_16c1a70(&data, host);
    if (result.m_Value != 0) {
        Unk_16c1b80_update(reinterpret_cast<u64>(Unk_Ids()), Unk_Temporary(Unk_17255e0_Event(0x2000000000000)));
        return false;
    }
    if (self->field_90 == 9 || self->field_90 == 10) {
        session->field_100 = 0;
        session->field_1e0 = 0;
    } else {
        session->field_100 = data.field_0;
        u32 state = 0;
        if (!Unk_Session()->field_b8->Unk_1735a20(data.field_0, &state)) return false;
        if (state == 0) return false;
        session->field_1e0 = state;
        if (session->field_168[session->field_162 == 0]->vf30() != session->field_100) return false;
    }
    const u64 id = session->field_168[session->field_162]->vf30();
    result = Unk_Ids()->Unk_16c1a70(&data, id);
    if (result.m_Value != 0) return false;
    if (session->field_1e0 == session->field_180[session->field_162] && id != session->field_100) return false;
    for (Unk_16580b0_node* i = session->field_198.m_Root.next; i != &session->field_198.m_Root; i = i->next) {
        auto* other = reinterpret_cast<Unk_17255e0_Station*>(i);
        if (!session->field_b8->Unk_1735350(other->field_10)) continue;
        if (!session->field_b8->Unk_1735640(other->field_10)) continue;
        Unk_16c1200::Data* entry = Unk_16c16d0(reinterpret_cast<Unk_16c16d0_arg0*>(Unk_Ids()), other->field_10);
        if (entry == nullptr) return false;
        Unk_Ids()->Unk_16c1690(other->field_10, true);
        if (Unk_16a8020_get(static_cast<const Unk_16a8020*>(Unk_27fb2d8))) {
            Unk_1736d70(Unk_16a7890_get(static_cast<const Unk_16a7890*>(Unk_27fb2d8)), entry->field_8);
        }
    }
    Unk_172cfd0(session, true);
    session->field_d4 = self->field_90 - 6 < 3 ? 4 : 2;
    session->field_b8->Unk_1735840();
    session->field_b8->Unk_1735690();
    Unk_16c1b80_update(reinterpret_cast<u64>(Unk_Ids()), Unk_Temporary(Unk_17255e0_Event(0x2000000000000)));
    Unk_1735d40_update(reinterpret_cast<u64>(session->field_b8), Unk_Temporary(Unk_17255e0_Event(0x2000000000000)));
    if (data.field_0 != session->field_f8) {
        session->field_f8 = data.field_0;
        Unk_172c830(session, 2, data.field_0);
    }
    Unk_172c830(session, event, 0);
    const s64 elapsed = Unk_27fa890->field_30 - self->field_120;
    const s64 time = elapsed / *Unk_165c6b0();
    u8 count = 0;
    Unk_16c1200* ids = Unk_Ids();
    nn::pia::common::Unk_1734ed0* list = session->field_b8;
    for (Unk_16580b0_node* i = ids->m_List.m_Root.next; i != &ids->m_List.m_Root; i = i->next) {
        u32 state;
        if (list->Unk_1735a20(Unk_16c1200::ToEntry(i)->data.field_0, &state) && state == session->field_180[session->field_162]) ++count;
    }
    auto* records = reinterpret_cast<Unk_17255e0_Records*>(&Unk_27fac38);
    if (self->field_90 - 6 < 3) {
        records->field_304.field_4 = time;
        records->field_304.field_1 = self->field_130;
        records->field_304.field_3 = count;
    } else {
        records->field_30c.field_4 = time;
        records->field_30c.field_1 = self->field_130;
        records->field_30c.field_3 = count;
    }
    self->field_90 = 0;
    return true;
}
