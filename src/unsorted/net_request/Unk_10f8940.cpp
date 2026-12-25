// Scope: common
// Two listeners' slots that hand the packets they're given to the net
// session (Unk_24ba5b8), and the assign of NEX's byte vector that they and
// other users of the game's byte ranges share. Placeholder names (classes
// after their vtables).
#include "unsorted/net_request/Unk_b07bb0.h"

// 0x7100b07bb0
template std::enable_if<true, void>::type Unk_NexVector<u8>::assign(Unk_b07bb0_Iterator first,
                                                                    Unk_b07bb0_Iterator last);

class Unk_240ca28;
extern Unk_240ca28* Unk_24ba5b8;

// src/unsorted/virtual/Unk_10f8e00.cpp's: a packet's bytes, handed on by
// pointer.
class Unk_2417d10 {
public:
    explicit Unk_2417d10(const u8* value) : field_8(value) {}
    virtual ~Unk_2417d10() {}
    virtual u64 vf2();

    const u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_2417d10, field_8, 0x8);

bool Unk_1062cc0(void* value);
void Unk_1062ad0(Unk_240ca28* self, const Unk_2417d10* value);

// The bytes of a packet: a range.
struct Unk_10f8940_Range {
    Unk_b07bb0_Iterator begin() const { return Unk_b07bb0_Iterator(m_begin); }
    Unk_b07bb0_Iterator end() const { return Unk_b07bb0_Iterator(m_end); }

    const u8* m_begin;
    const u8* m_end;
};

struct Unk_10f8940_Item {
    u8 _0[0x30];
    Unk_10f8940_Range field_30;
    u8 _40[0x10];
};
PKMN_SIZE_ASSERT(Unk_10f8940_Item, 0x50);

struct Unk_10f8a00_Item {
    u8 _0[0x30];
    Unk_10f8940_Range field_30;
    u8 _40[0x11];
    bool field_51;
    u8 _52[0x6];
};
PKMN_OFFSET_ASSERT(Unk_10f8a00_Item, field_51, 0x51);
PKMN_SIZE_ASSERT(Unk_10f8a00_Item, 0x58);

template <class T>
struct Unk_10f8940_Items {
    const T* begin() const { return m_begin; }
    const T* end() const { return m_end; }

    const T* m_begin;
    const T* m_end;
};

inline void Unk_10f8940_Assign(nn::nex::qVector<u8>& bytes, const Unk_10f8940_Range& range) {
    bytes.clear();
    bytes.assign(range.begin(), range.end());
}
inline void Unk_10f8940_Send(const Unk_10f8940_Range& range) {
    nn::nex::qVector<u8> bytes;
    Unk_10f8940_Assign(bytes, range);
    Unk_2417d10 value(bytes.data());
    if (Unk_1062cc0(&value) && Unk_24ba5b8 != nullptr)
        Unk_1062ad0(Unk_24ba5b8, &value);
}

// 0x71010f8940
void Unk_10f8940(void* self, bool ok, const Unk_10f8940_Items<Unk_10f8940_Item>& items) {
    if (!ok)
        return;
    for (const Unk_10f8940_Item& item : items)
        Unk_10f8940_Send(item.field_30);
}

// 0x71010f8a00
void Unk_10f8a00(void* self, bool ok, const Unk_10f8940_Items<Unk_10f8a00_Item>& items) {
    if (!ok)
        return;
    for (const Unk_10f8a00_Item& item : items) {
        if (item.field_51)
            Unk_10f8940_Send(item.field_30);
    }
}
