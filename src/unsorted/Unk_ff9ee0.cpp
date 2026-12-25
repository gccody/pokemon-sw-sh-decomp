// Scope: common
#include <types.h>
#include <new>

// A value that may be there: a flag, then the value.
template <class T>
class Unk_1050090_Optional {
public:
    Unk_1050090_Optional() : m_has(false) {}
    Unk_1050090_Optional(const Unk_1050090_Optional& other) : m_has(false) {
        if (other.m_has)
            Unk_Construct(other.m_value);
    }
    ~Unk_1050090_Optional() { Unk_Reset(); }
    Unk_1050090_Optional& operator=(const Unk_1050090_Optional& other) {
        if (m_has) {
            if (other.m_has)
                m_value = other.m_value;
            else
                Unk_Reset();
        } else if (other.m_has) {
            Unk_Construct(other.m_value);
        }
        return *this;
    }

    void Unk_Construct(const T& value) {
        ::new (static_cast<void*>(&m_value)) T(value);
        m_has = true;
    }
    void Unk_Reset() {
        if (m_has) {
            m_value.~T();
            m_has = false;
        }
    }

    bool m_has;
    union {
        T m_value;
    };
};

struct Unk_1050090_Pair {
    u32 field_0;
    u32 field_4;
};
struct Unk_1050090_Entry {
    u32 field_0;
    Unk_1050090_Optional<Unk_1050090_Pair> field_4;
};
PKMN_SIZE_ASSERT(Unk_1050090_Entry, 0x10);
struct Unk_1050090_Words {
    u32 field_0;
    u32 field_4;
    u16 field_8;
    u32 field_c;
};
struct Unk_1050090_Settings {
    Unk_1050090_Settings(u32 count, u16 id) : field_0{count, count, id, 8} {}

    Unk_1050090_Words field_0;
    Unk_1050090_Optional<Unk_1050090_Entry> field_10[6];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1050090_Settings, field_88, 0x88);

struct Unk_1050090_Self;
bool Unk_1050090(Unk_1050090_Self*,
                 const Unk_1050090_Settings&,
                 const u64&,
                 const void* const&,
                 u64,
                 u64);
extern Unk_1050090_Self* Unk_27f0358;
struct Unk_ff9ee0_Self {
    u8 _0[0x74];
    u32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_ff9ee0_Self, field_74, 0x74);
// Two words of which only the first is given.
struct Unk_ff9ee0_Words {
    Unk_ff9ee0_Words() : field_0(0) {}
    u64 field_0;
    u64 field_8;
};

inline Unk_1050090_Settings Unk_ff9ee0_Settings(const Unk_ff9ee0_Self* self, u32 mode) {
    u16 id;
    u32 count = 2;
    switch (mode) {
        case 1:
            id = 0xea75;
            break;
        case 2:
            id = 0;
            break;
        case 3:
            id = 0x2710;
            break;
        case 4:
            id = 0x4e20;
            break;
        case 5:
            id = 0x7530;
            count = 4;
            break;
        default:
            id = 0x9c40;
            break;
    }
    Unk_1050090_Settings settings(count, id);
    settings.field_88 = self->field_74;
    return settings;
}
// 0x7100ff9ee0
bool Unk_ff9ee0(Unk_ff9ee0_Self* self, u32 mode) {
    if (mode == 0)
        return false;
    Unk_1050090_Settings settings = Unk_ff9ee0_Settings(self, mode);
    Unk_ff9ee0_Words words;
    return Unk_1050090(Unk_27f0358, settings, 0, nullptr, words.field_0, words.field_8);
}
