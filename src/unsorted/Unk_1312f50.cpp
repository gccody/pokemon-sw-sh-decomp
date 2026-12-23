// Scope: common
// A set of numbered words (Unk_1312f50_Self, constructed by 0x7101312f50):
// each has a string and what a language's grammar needs to know of it. Its
// setters fill a word from a string, from a name (a Pokemon's, a trainer's, an
// item's) or from a line of a message file, loaded if it isn't cached. The
// other functions of the set (0x7101312f50, 0x71013131d0, 0x7101313310, ...)
// are in the generated directories. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_d0c0.h"

class Unk_67be10;
class Unk_67be10_arg1;
void Unk_67be10_call(Unk_67be10* dst, const Unk_67be10_arg1* src);
Unk_23f4660_Name Unk_130b6b0(void* name, u32 arg);
u16 Unk_1312fd0(void* self, void* string, const Unk_23f4660_Name* file, u32 id);

class Unk_67d080;
class Unk_767550;
class Unk_7670a0;
class Unk_762fd0;
class Unk_1305db0;
void Unk_767550_call(const Unk_767550*, void*);
u32 Unk_7670a0_call(const Unk_7670a0*);
u8 Unk_7c2280();
u32 Unk_7c2af0(u8, bool);
u32 Unk_762fd0_call(const Unk_762fd0*);
void Unk_1305c90(void*, void*, u32, u32);
u32 Unk_7c2b60(void*);
Unk_67be10_arg1* Unk_1305db0_getField58(const Unk_1305db0*);
u16 Unk_76bb80(void*, u32);
u16 Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
bool Unk_67bd90(void*, void*);
extern void* Unk_24ba5d8;

void Unk_67bc30(u64, u64);
void Unk_1311cc0(void*, void*);
void Unk_67bfa0(void*);
void Unk_13120e0(void*, void*, void*, bool, bool);
class Unk_67bdb0;
class Unk_67bea0_Buffer;
class Unk_13077f0;
struct Unk_1307060_Result {
    u16 field_0;
    u16 field_2[1];
};
bool Unk_13077f0_check(const Unk_13077f0*, u32);
Unk_1307060_Result* Unk_1307060(void*, u32, u32);
u32 Unk_1307740(void*, u16*);
u16* Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_67bf00(Unk_67bea0_Buffer*, u16);
bool Unk_67c270(const u16*, const u16*);
u16* Unk_67c470(const u16*);
u16 Unk_67c4e0(void*, u32);
u8 Unk_130abb0_call(void*);
u64 Unk_1312d30(void*, u32);
extern void* Unk_24ba698;
extern const u16 Unk_1b16180[2][8] __attribute__((visibility("hidden")));
extern const u16 Unk_1f1ea0c[] __attribute__((visibility("hidden")));
extern const u16 Unk_1f1e8f0[] __attribute__((visibility("hidden")));

// A message file's lines (constructed by 0x710067cbd0).
class Unk_23a0ed0 : public Unk_239a418 {
public:
    explicit Unk_23a0ed0(void* data);

    u8 _60[0x160];
    alignas(16) u8 field_1c0[0x10];
};
static_assert(sizeof(Unk_23a0ed0) == 0x1d0, "Unk_23a0ed0");
extern void* Unk_24ba688;
Unk_23a0ed0* Unk_1318b50(void* cache, void* name);
u16 Unk_67d080(Unk_23a0ed0* messages, u32 id, void* string);

// What is known of a word besides its string: bits 0-1, 2-4, 9, 17 and 18-20
// have a meaning of their own.
struct Unk_1312f50_Attr {
    u64 m_value;

    Unk_1312f50_Attr(u64 value) : m_value(value) {}
    u32 Get_0_2() const { return m_value & 0x3; }
    u32 Get_2_3() const { return m_value >> 2 & 0x7; }
    u32 Get_18_3() const { return m_value >> 18 & 0x7; }
    void Set_0_2(u32 value) { m_value = (m_value & ~0x3UL) | (value & 0x3); }
    void Set_0_16(u32 value) { m_value = (m_value & ~0xffffUL) | (value & 0xffff); }
    void Set_18_3(u32 value) {
        m_value = (m_value & ~0x1c0000UL) | (static_cast<u64>(value) << 18 & 0x1c0000);
    }
};

struct Unk_1312f50_Word {
    Unk_67be10* field_0;
    union {
        u64 field_8;
        u32 field_8_low;
    };
    u16 field_10;
    u16 field_12_0 : 1;
    u16 field_12_1 : 15;

    void Copy(const Unk_1312f50_Word& other) {
        Unk_67bc30(reinterpret_cast<u64>(field_0), reinterpret_cast<u64>(other.field_0));
        field_8_low = other.field_8_low;
        field_10 = other.field_10;
        field_12_0 = other.field_12_0;
    }
};
struct Unk_1312f50_Item {
    u32 field_0;
    u32 field_4;
};
struct Unk_1312f50_Self {
    u8 _0[0x60];
    Unk_236d3d8 field_60;
    Unk_67be10_arg1* field_170;
    void* field_178;
    Unk_67be10_arg1* field_180;
    u8 _188[0x8];
    void* field_190;
    u32 field_198;
    Unk_1312f50_Word* field_1a0;
    u8 _1a8[0x18];
    Unk_1312f50_Word* field_1c0;
    u8 _1c8[0x38];
    Unk_1312f50_Item* field_200;
    u8 _208[0x18];
    Unk_239a418_Allocator* field_220;
    u8 _228[0x4];
    u32 field_22c;
    u16 field_230;
    u32 field_234;
    u8 _238[4];
    u32 field_23c;

    void SetWord(u32 index, const Unk_67be10_arg1* string, u64 attr) {
        if (index < field_198) {
            field_1a0[index].field_8 = attr;
            Unk_67be10_call(field_1a0[index].field_0, string);
            field_1a0[index].field_10 = 0;
            field_1a0[index].field_12_0 = 0;
        }
    }
    const Unk_67be10_arg1* GetName(void* string, u32 kind) {
        u32 type = Unk_7c2b60(Unk_24ba5d8);
        Unk_1305c90(field_190, string, kind, type);
        return Unk_1305db0_getField58(static_cast<const Unk_1305db0*>(field_190));
    }
    void SetWord(u32 index, Unk_23f4660_Name file, u32 id, bool plural) {
        u16 attr = Unk_1312fd0(this, field_170, &file, id);
        SetWord(index, field_170, (plural ? 0x60000 : 0x20000) | static_cast<u64>(attr));
    }
    void Compose();
    const Unk_67be10_arg1* GetName(u32 kind) {
        u32 type = Unk_7c2b60(Unk_24ba5d8);
        Unk_1305c90(field_190, field_170, kind, type);
        return Unk_1305db0_getField58(static_cast<const Unk_1305db0*>(field_190));
    }
    u64 GetAttr(void* string, u64 attr) {
        u16 other = Unk_76bb80(field_178, 0x37b);
        switch (Unk_7c2280()) {
            case 2:
            case 3:
            case 4:
            case 5:
            case 7:
                if (Unk_67bd90(string, field_178))
                    attr = (attr & ~0x1fUL) | (other & 0x1f);
                else
                    attr |= 0x200;
                break;
        }
        return attr;
    }
    void SetWord(u32 index, Unk_23f4660_Name file, u32 id) {
        u16 attr = Unk_1312fd0(this, field_170, &file, id);
        SetWord(index, field_170, 0x20000 | static_cast<u64>(attr));
    }
};
PKMN_OFFSET_ASSERT(Unk_1312f50_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1312f50_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1312f50_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_1312f50_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1312f50_Self, field_23c, 0x23c);

template <class T>
inline T* Unk_AddressOf(T&& x) {
    return &x;
}

inline void Unk_1312f50_Self::Compose() {
    void* p3 = field_178;
    void* p4 = field_180;
    field_22c = 0;
    field_230 = 0;
    field_234 = 0;
    field_23c = 0;
    Unk_1311cc0(this, p3);
    Unk_67bfa0(p4);
    Unk_13120e0(this, p4, p3, false, false);
}

static u64 Unk_AttrOf(u32 kind) {
    switch (kind) {
        case 0:
            return 0;
        case 1:
            return 1;
        default:
            return static_cast<u64>(Unk_7c2280() == 5) << 1;
    }
}

template <u64 N>
static void Unk_SetItem(Unk_1312f50_Self* self,
                        u32 index,
                        const char (&path)[N],
                        u32 id,
                        bool plural) {
    self->SetWord(index, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name(path)), 10), id, plural);
}

// 0x71013128d0
void Unk_13128d0(void* self, void* buffer, void* tag) {
    u8 r0 = Unk_130abb0_call(tag);
    u32 index = Unk_67c4e0(tag, 0);
    u16 r1 = Unk_67c4e0(tag, 1);
    Unk_1312f50_Attr attr(Unk_1312d30(self, index));
    u32 number = attr.Get_18_3();
    u32 gender = attr.Get_0_2();
    u32 initial = attr.Get_2_3();
    u32 kind = 0;
    switch (Unk_7c2280()) {
        case 2:
            kind = initial + number * 2;
            break;
        case 3:
            kind = initial + gender * 2 + number * 4;
            break;
        case 4:
            kind = initial + number * 10 + gender * 5;
            break;
        case 5:
            kind = number * 3 + gender;
            break;
        case 7:
            kind = initial + number * 6 + gender * 3;
            break;
    }
    if (r1 != 0 || !(attr.m_value & 0x200)) {
        const u16* p = &Unk_1307060(Unk_24ba698, r0, kind)->field_0;
        while (*p != 0)
            Unk_67bf00(static_cast<Unk_67bea0_Buffer*>(buffer), *p++);
    }
    Unk_67c470(static_cast<const u16*>(tag));
}

// 0x7101312b90
u32 Unk_1312b90(void* arg0, u32 kind, u32 index) {
    Unk_1312f50_Self* self = static_cast<Unk_1312f50_Self*>(arg0);
    Unk_1312f50_Attr attr(Unk_1312d30(self, index));
    u32 number = attr.Get_18_3();
    if (number == 2)
        number = 0;
    u32 gender = attr.Get_0_2();
    switch (kind) {
        case 0:
            return gender;
        case 1:
            return number;
        case 2:
            return gender + number * 2;
        case 3:
            return number == 1 ? 3 : gender;
        case 4:
            return Unk_1307740(Unk_24ba698,
                               Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(
                                   self->field_1a0[index].field_0)));
        case 5:
            return attr.m_value & 0x200000 ? 2 : number;
        case 6: {
            const u16* p = Unk_67bdb0_getField58(
                reinterpret_cast<const Unk_67bdb0*>(self->field_1a0[index].field_0));
            while (*p != 0) {
                if (Unk_67c270(p, Unk_1f1ea0c) || Unk_67c270(p, Unk_1f1e8f0))
                    return 0;
                if (*p != 0x30)
                    return 1;
                ++p;
            }
            return 1;
        }
    }
    return 0;
}

// 0x7101312fd0
u16 Unk_1312fd0(void* arg0, void* string, const Unk_23f4660_Name* name, u32 id) {
    Unk_1312f50_Self* self = static_cast<Unk_1312f50_Self*>(arg0);
    Unk_23a0ed0* cached = Unk_1318b50(Unk_24ba688, const_cast<Unk_23f4660_Name*>(name));
    if (cached != nullptr)
        return Unk_67d080(cached, id, string);
    Unk_5dd790_Load(self->field_60, *name, self->field_220);
    Unk_239a418_Ref<Unk_23a0ed0> messages(Unk_New().Create<Unk_23a0ed0>(
        self->field_220, const_cast<void*>(Unk_5dd790_FileOf(self->field_60)->field_190)));
    return Unk_67d080(messages.m_ptr, id, string);
}

// 0x7101313270
void Unk_1313270(void* arg0, u32 index, void* a2, void* a3, u32 a4) {
    Unk_1312f50_Self* self = static_cast<Unk_1312f50_Self*>(arg0);
    u16 attr = Unk_67d450(static_cast<Unk_239a418*>(a2), static_cast<u64*>(a3),
                          reinterpret_cast<Unk_239a418*>(self->field_170));
    Unk_1312f50_Attr word(0x20000);
    word.Set_0_16(attr);
    word.Set_18_3(a4);
    self->SetWord(index, self->field_170, word.m_value);
}

// 0x71013133a0
void Unk_13133a0(void* arg0, u32 index, void* a2, u32 a3, u32 a4) {
    Unk_1312f50_Attr word(0);
    word.Set_18_3(a4);
    word.Set_0_2(a3);
    static_cast<Unk_1312f50_Self*>(arg0)->SetWord(index, static_cast<const Unk_67be10_arg1*>(a2),
                                                  word.m_value);
}

// 0x7101313430
void Unk_1313430(Unk_239a418* arg0, u32 index, u64 a2, u32 a3, u32 a4, u32 a5) {
    Unk_1312f50_Self* self = reinterpret_cast<Unk_1312f50_Self*>(arg0);
    const Unk_67be10_arg1* name = self->GetName(reinterpret_cast<void*>(a2), a3);
    Unk_1312f50_Attr word(0);
    word.Set_18_3(a5);
    word.Set_0_2(a4);
    self->SetWord(index, name, word.m_value);
}

// 0x7101313580
void Unk_1313580(void* arg0, u32 index, void* a2) {
    Unk_1312f50_Self* self = static_cast<Unk_1312f50_Self*>(arg0);
    Unk_767550_call(static_cast<const Unk_767550*>(a2), self->field_170);
    u64 attr = Unk_AttrOf(Unk_7670a0_call(static_cast<const Unk_7670a0*>(a2)));
    u32 kind = Unk_7c2af0(Unk_762fd0_call(static_cast<const Unk_762fd0*>(a2)), false);
    const Unk_67be10_arg1* name = self->GetName(kind);
    Unk_239a418_Ref<Unk_239a418> string(
        reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(self->field_170));
    attr = self->GetAttr(string.m_ptr, attr);
    self->SetWord(index, name, attr);
}

// 0x7101313730
void Unk_1313730(void* arg0, u32 index, u32 id, void* a3) {
    Unk_1312f50_Self* self = static_cast<Unk_1312f50_Self*>(arg0);
    if (id >= 0x62) {
        Unk_1313580(self, index, a3);
        return;
    }
    self->field_1c0->Copy(self->field_1a0[0]);
    Unk_1313580(self, 0, a3);
    Unk_1312fd0(
        self, self->field_178,
        Unk_AddressOf(Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/another_name.dat")), 10)),
        id);
    self->Compose();
    Unk_1312f50_Word* word = self->field_1c0;
    self->field_1a0[0].Copy(*word);
    self->SetWord(index, self->field_180, 0);
}

// 0x7101313970
void Unk_1313970(void* arg0, u32 index, u32 id, u32 a3) {
    Unk_1312f50_Self* self = static_cast<Unk_1312f50_Self*>(arg0);
    if (id >= 0x62) {
        Unk_1312f50_Attr word0(0x20000);
        word0.Set_0_16(Unk_76bb80(self->field_170, a3));
        self->SetWord(index, self->field_170, word0.m_value);
    } else {
        self->field_1c0->Copy(self->field_1a0[0]);
        Unk_1312f50_Attr word0(0x20000);
        word0.Set_0_16(Unk_76bb80(self->field_170, a3));
        self->SetWord(0, self->field_170, word0.m_value);
        Unk_1312fd0(self, self->field_178,
                    Unk_AddressOf(
                        Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/another_name.dat")), 10)),
                    id);
        self->Compose();
        Unk_1312f50_Word* word = self->field_1c0;
        self->field_1a0[0].Copy(*word);
        self->SetWord(index, self->field_180, 0);
    }
}

// 0x7101313ca0
void Unk_1313ca0(void* arg0, u32 index, void* a2, u32 a3, u8 a4) {
    Unk_1312f50_Self* self = static_cast<Unk_1312f50_Self*>(arg0);
    Unk_67be10_call(reinterpret_cast<Unk_67be10*>(self->field_170),
                    static_cast<const Unk_67be10_arg1*>(a2));
    u64 attr = Unk_AttrOf(a3);
    u32 kind = Unk_7c2af0(a4, false);
    const Unk_67be10_arg1* name = self->GetName(kind);
    Unk_239a418_Ref<Unk_239a418> string(
        reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(self->field_170));
    attr = self->GetAttr(string.m_ptr, attr);
    self->SetWord(index, name, attr);
}

// 0x7101314160
void Unk_1314160(void* self, u32 index, u16 id) {
    static_cast<Unk_1312f50_Self*>(self)->SetWord(
        index, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/trtype.dat")), 10), id);
}

// 0x71013142b0
void Unk_13142b0(void* self, u32 index, u32 id) {
    static_cast<Unk_1312f50_Self*>(self)->SetWord(
        index, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/trname.dat")), 10), id);
}

// 0x7101314be0
void Unk_1314be0(void* self, u32 index, u32 id) {
    static_cast<Unk_1312f50_Self*>(self)->SetWord(
        index, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/typename.dat")), 10), id);
}

// 0x7101314d30
void Unk_1314d30(void* self, u32 index, u32 id) {
    static_cast<Unk_1312f50_Self*>(self)->SetWord(
        index, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/tokusei.dat")), 10), id);
}

// 0x7101314e80
void Unk_1314e80(void* self, u32 index, u32 id) {
    static_cast<Unk_1312f50_Self*>(self)->SetWord(
        index, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/seikaku.dat")), 10), id);
}

// 0x7101314fd0
void Unk_1314fd0(void* self, u32 index, u32 id) {
    static_cast<Unk_1312f50_Self*>(self)->SetWord(
        index, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/wazaname.dat")), 10), id);
}

// 0x7101315120
void Unk_1315120(void* self, u32 index, u32 id) {
    static_cast<Unk_1312f50_Self*>(self)->SetWord(
        index, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/gwazaname.dat")), 10), id);
}

// 0x7101315310
void Unk_1315310(void* arg0, u32 index, u32 id, u32 a3, u32 a4) {
    Unk_1312f50_Self* self = static_cast<Unk_1312f50_Self*>(arg0);
    switch (a3 + a4 * 2) {
        default:
            Unk_SetItem(self, index, "common/itemname.dat", id, false);
            break;
        case 1:
        case 5:
            Unk_SetItem(self, index, "common/itemname_plural.dat", id, true);
            break;
        case 2:
            Unk_SetItem(self, index, "common/itemname_classified.dat", id, false);
            break;
        case 3:
        case 7:
            Unk_SetItem(self, index, "common/itemname_plural_classified.dat", id, true);
            break;
        case 4:
            Unk_SetItem(self, index, "common/itemname_acc.dat", id, false);
            break;
        case 6:
            Unk_SetItem(self, index, "common/itemname_acc_classified.dat", id, false);
            break;
    }
}

// 0x7101315590
void Unk_1315590(void* self, u32 index, u16 id) {
    if (id > 8)
        return;
    static_cast<Unk_1312f50_Self*>(self)->SetWord(
        index, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/bag_pocket.dat")), 10), id);
}

// 0x71013156f0
void Unk_13156f0(void* arg0, u32 index, u32 id) {
    Unk_1312f50_Self* self = static_cast<Unk_1312f50_Self*>(arg0);
    self->field_200[index].field_0 = id;
    self->field_200[index].field_4 = 1;
    self->SetWord(index, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("script/place_name.dat")), 10),
                  id);
    self->field_1a0[index].field_12_0 = 1;
}

// 0x7101315a40
void Unk_1315a40(void* self, u32 index, u32 id) {
    static_cast<Unk_1312f50_Self*>(self)->SetWord(
        index, Unk_130b6b0(Unk_AddressOf(Unk_5cfaf0_Name("common/ribbon.dat")), 10), id);
}
