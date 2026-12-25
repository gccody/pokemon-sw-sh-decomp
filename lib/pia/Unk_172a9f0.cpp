// Scope: common
// The object behind Unk_27fc0a8 (nn::pia::session): starting it again, a
// station that leaves, its state and the result it keeps.
#include <string.h>
#include <pia/common/Unk_16c1200.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::common::Unk_16580b0;
using nn::pia::common::Unk_16580b0_node;
using nn::pia::common::Unk_16c1200;

struct Unk_27fc0a8_type;
struct Unk_1730910_arg3;
struct Unk_1655080 {
    void Unk_1655110();
    void Unk_Reset() {
        if (field_30 != 0 && field_0 != 1) {
            Unk_1655110();
            field_30 = 0;
        }
    }
    u32 field_0;
    u8 _4[0x2c];
    u32 field_30;
};
namespace nn { namespace pia { namespace common {
class Unk_1655760 {
public:
    bool Unk_16559c0();
    void Unk_1655850(bool);
};
} } }
class Unk_2460028 : public nn::pia::common::Unk_1655760 {
public:
    Unk_165e060 Unk_1735e80(Unk_1655080*, u32, Unk_1730910_arg3*, void*, bool);
};
struct Unk_172a9f0_Job {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
class Unk_172a9f0_Observer : public nn::pia::common::Unk_1655760 {
public:
#define P(n) virtual void vf##n();
    P(0) P(1) P(2) P(3) P(4) P(5) P(6) P(7) P(8) P(9) P(10) P(11) P(12) P(13) P(14) P(15) P(16) P(17) P(18) P(19) P(20)
    virtual void vf21(u32 state, u64 id);
};
struct Unk_172a9f0_Event {
    explicit Unk_172a9f0_Event(u64 event) {
        field_0 = event;
        field_8 = 0;
    }
    u64 field_0;
    u32 field_8;
};
struct Unk_172a9f0_Member {
    Unk_16580b0_node node;
    u64 field_10;
};
struct Unk_172a9f0_Self {
    void Unk_Forget();
    u32 Unk_State(u32 index) const { return field_180[index]; }
    void Unk_Erase(Unk_16580b0_node* i) {
        field_198.Unk_1658120(i);
        field_1b0.Unk_16580f0(&field_1b0.m_Root, reinterpret_cast<Unk_16580b0_node*>(reinterpret_cast<u8*>(i) + field_1b0.m_Offset));
    }
    void Unk_Remove(u64 id) {
        Unk_16580b0_node* i = field_198.m_Root.next;
        for (; i != &field_198.m_Root; i = i->next) {
            if (reinterpret_cast<Unk_172a9f0_Member*>(i)->field_10 == id) break;
        }
        if (i != &field_198.m_Root) Unk_Erase(i);
    }

    u8 _0[0x68];
    Unk_172a9f0_Job* field_68;
    Unk_172a9f0_Observer* field_70;
    Unk_2460028* field_78;
    u8 _80[0x20];
    void (*field_a0)(u32, u64, void*);
    void* field_a8;
    u8 _b0[8];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0x10];
    u32 field_d0;
    u32 field_d4;
    u32 field_d8;
    Unk_165e060 field_dc;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u8 _108[8];
    Unk_1655080 field_110;
    u8 _144[0xc];
    u32 field_150;
    u32 _154;
    u32 field_158;
    u8 field_15c;
    bool field_15d;
    u16 field_15e[2];
    u8 field_162;
    u8 _163[0x180 - 0x163];
    u32 field_180[2];
    u8 _188[8];
    u64 field_190;
    Unk_16580b0 field_198;
    Unk_16580b0 field_1b0;
    u8 _1c8[0x1e5 - 0x1c8];
    u8 field_1e5[0x20];
    u16 field_206;
    u16 field_208;
    u32 field_20c;
    bool field_210;
    u32 field_214;
    bool field_218;
};
PKMN_OFFSET_ASSERT(Unk_172a9f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_172a9f0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_172a9f0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_172a9f0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_172a9f0_Self, field_1e5, 0x1e5);
PKMN_OFFSET_ASSERT(Unk_172a9f0_Self, field_218, 0x218);

struct Unk_16a8390;
extern void* Unk_27fb2d8;
extern void* Unk_27fc2d8;
Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
void Unk_16c1b80_update(u64, void*);
void Unk_1735d40_update(u64, void*);
void Unk_1734e60(void*);
void Unk_172beb0(void*);
Unk_165e060 Unk_174e1a0(void*, Unk_165e060);

static inline Unk_16c1200* Unk_Ids() { return Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8)); }


template <typename T> static inline void* Unk_Temporary(const T& value) { return const_cast<T*>(&value); }

inline void Unk_172a9f0_Self::Unk_Forget() {
    Unk_Ids()->Unk_16c1530();
    Unk_1734e60(field_b8);
}


struct Unk_172d190_Station {
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual void vf3(const Unk_172a9f0_Event& event);
    u8 _8[0x40];
    u32 field_48;
    u8 _4c[0x44];
    bool field_90;
};
struct Unk_172d190_Node {
    Unk_16580b0_node node;
    Unk_172d190_Station* field_10;
};
struct Unk_174de50_Result {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18();
    virtual void vf19(const Unk_172a9f0_Event& event);
    u8 _8[0x10];
    Unk_16580b0_node field_18;
};
struct Unk_174de50;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_165e060 Unk_16b00e0(void*, void*);
static inline Unk_174de50_Result* Unk_Stations() { return Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8)); }

// 0x710172a9f0
void Unk_172a9f0(Unk_27fc0a8_type* a0, u32 keep) {
    auto* self = reinterpret_cast<Unk_172a9f0_Self*>(a0);
    self->field_15d = false;
    if (self->field_f0 != 0) {
        u64 ids[32];
        bool own = false;
        u16 count = 0;
        for (Unk_16580b0_node* i = Unk_Ids()->m_List.m_Root.next; i != &Unk_Ids()->m_List.m_Root; i = i->next) {
            const u64 id = Unk_16c1200::ToEntry(i)->data.field_0;
            if (id == self->field_f0) {
                own = true;
            } else if (id != 0) {
                ids[count] = id;
                ++count;
            }
        }
        if (own) {
            ids[count] = self->field_f0;
            ++count;
        }
        for (u16 i = 0; i < count; ++i) Unk_172abd0(reinterpret_cast<Unk_172c3e0_arg0*>(self), ids[i], 0xfd, nullptr, 0);
        Unk_16c1b80_update(reinterpret_cast<u64>(Unk_Ids()), Unk_Temporary(Unk_172a9f0_Event(0x800000000000)));
        Unk_1735d40_update(reinterpret_cast<u64>(self->field_b8), Unk_Temporary(Unk_172a9f0_Event(0x800000000000)));
        self->Unk_Forget();
    } else {
        self->Unk_Forget();
    }
    self->field_d4 = 0;
    self->field_d8 = 0;
    self->field_dc = Unk_165e060Value<0>();
    if (!(keep & 1)) {
        self->field_f0 = 0;
        self->field_f8 = 0;
        self->field_100 = 0;
    }
    self->field_180[0] = 0;
    self->field_180[1] = 0;
    self->field_15e[0] = 0;
    self->field_15e[1] = 0;
    self->field_190 = 0;
    self->field_206 = 0;
    self->field_208 = 0;
    self->field_210 = false;
    self->field_20c = 0;
    self->field_218 = false;
    self->field_214 = 0;
    memset(self->field_1e5, 0, sizeof(self->field_1e5));
    if (self->field_68 != nullptr) self->field_68->vf3();
}

// 0x710172abd0
bool Unk_172abd0(Unk_172c3e0_arg0* a0, u64 id, u8 index, void* a3, u32) {
    auto* self = reinterpret_cast<Unk_172a9f0_Self*>(a0);
    Unk_165e060 result(0);
    if (a3 != nullptr) {
        Unk_16c1200::Data data;
        result = Unk_Ids()->Unk_16c1a70(&data, reinterpret_cast<u64>(a3));
        if (result.m_Value != 0) return false;
        id = data.field_0;
        if (id == 0) return false;
    } else if (id == 0) {
        if (index == 0xfd) return false;
        Unk_16c1200::Data data;
        result = Unk_Ids()->Unk_16c1910(&data, index);
        if (result.m_Value != 0) return false;
        id = data.field_0;
        if (id == 0) return false;
    }
    if (self->field_15d) {
        self->field_b8->Unk_1735290(id, false);
        return true;
    }
    if (self->field_b8->Unk_1735640(id)) {
        if (self->field_a0 != nullptr) {
            self->field_a0(1, id, self->field_a8);
            self->Unk_Remove(id);
        } else {
            self->Unk_Remove(id);
        }
        Unk_172beb0(self);
    }
    result = Unk_Ids()->Unk_16c17e0(id);
    result = self->field_b8->Unk_1734fd0(id);
    return result.m_Value == 0;
}

// 0x710172b840
Unk_165e060 Unk_172b840(void* a0, u32 a1, void* a2, void* a3, bool a4) {
    auto* self = static_cast<Unk_172a9f0_Self*>(a0);
    if (self->field_110.field_0 != 1 && self->field_d0 == 1 && !self->field_78->Unk_16559c0()) {
        Unk_1655080* context = &self->field_110;
        context->Unk_Reset();
        if (self->field_78 != nullptr) {
            Unk_165e060 result = self->field_78->Unk_1735e80(context, a1, static_cast<Unk_1730910_arg3*>(a2), a3, a4);
            if (result.m_Value == 0) self->field_78->Unk_1655850(false);
            return result;
        }
    }
    return Unk_165e060Value<0x10c08>();
}

// 0x710172c670
void Unk_172c670(Unk_27fc0a8_type* a0, u32 state, u32 value, Unk_165e060 reason) {
    auto* self = reinterpret_cast<Unk_172a9f0_Self*>(a0);
    u32 newValue = self->field_158;
    Unk_165e060 result = self->field_dc;
    if (self->field_158 == 2) return;
    switch (state) {
    case 0:
        if (self->field_d8 != 0) {
            result = reason;
            newValue = value;
        }
        break;
    case 1:
        result = reason;
        newValue = value;
        break;
    case 2:
        if (self->field_d8 >= 3 && self->field_d8 < 8) return;
        if (self->field_d8 == 0) return;
        if (self->field_158 == 0 || (value != 0 && value != 5)) {
            result = reason;
            newValue = value;
        }
        break;
    case 3:
        result = Unk_165e060Value<0xc406>();
        newValue = 8;
        break;
    case 4:
        result = Unk_165e060Value<0xa471>();
        newValue = 8;
        break;
    case 5:
        result = Unk_165e060Value<0xc420>();
        newValue = 8;
        break;
    case 6:
        result = Unk_165e060Value<0xc421>();
        newValue = 8;
        break;
    case 7:
        if (reason == Unk_165e060Value<0xa46e>()) result = reason;
        else result = Unk_165e060Value<0xc406>();
        newValue = 8;
        break;
    default:
        newValue = 8;
        break;
    }
    if (self->field_d8 == state && self->field_158 == newValue && self->field_dc == result) return;
    self->field_d8 = state;
    self->field_158 = newValue;
    self->field_dc = result;
}

// 0x710172cf50
bool Unk_172cf50(void* a0, u8 index) {
    auto* self = static_cast<Unk_172a9f0_Self*>(a0);
    if (index > 0x1f) return false;
    u32 bit = 1;
    for (u32 i = 0; i < index; ++i) bit <<= 1;
    self->field_150 &= ~bit;
    return true;
}

// 0x710172cfd0
void Unk_172cfd0(void*, bool a1) {
    if (a1) Unk_174e1a0(Unk_27fc2d8, Unk_165e060Value<0>());
    else Unk_174e1a0(Unk_27fc2d8, Unk_165e060Value<0x4c11>());
}

// 0x710172d190
Unk_165e060 Unk_172d190(void* a0, u32 state, u64 id) {
    auto* self = static_cast<Unk_172a9f0_Self*>(a0);
    switch (self->field_d8) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        return Unk_165e060Value<0x2c18>();
    case 2:
        return Unk_165e060Value<0x2c18>();
    default:
        break;
    }
    if (self->field_70 != nullptr && self->field_70->Unk_16559c0()) self->field_70->vf21(state, id);
    if ((self->Unk_State(self->field_162 == 0) == state || self->Unk_State(self->field_162) == state) && (self->field_d4 != 0 || self->field_f0 == id)) {
        bool found = false;
        Unk_16580b0_node* root = &Unk_Stations()->field_18;
        for (Unk_16580b0_node* i = root->next; i != root; i = i->next) {
            auto* node = reinterpret_cast<Unk_172d190_Node*>(i);
            u64 other;
            Unk_165e060 result = Unk_16b00e0(node->field_10, &other);
            if (result.m_Value == 0 && other == id) {
                node->field_10->vf3(Unk_172a9f0_Event(0x800000000000));
                found = true;
                if (node->field_10->field_48 == 5) node->field_10->field_90 = true;
                else node->field_10->field_48 = 6;
            }
        }
        if (!found) {
            Unk_Stations()->vf19(Unk_172a9f0_Event(0x800000000000));
            return Unk_165e060Value<0x2c0a>();
        }
    }
    return Unk_165e060Value<0>();
}
