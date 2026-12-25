// Scope: common
// Bits of a uniform block's four words of flags: 0x20 of them in each.
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_77eb90_Data {
    u8 _0[0x2c];
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u8 _40[0x10];
};
PKMN_SIZE_ASSERT(Unk_77eb90_Data, 0x50);
PKMN_OFFSET_ASSERT(Unk_77eb90_Data, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_77eb90_Data, field_3c, 0x3c);

struct Unk_1f0c2e0_Entry {
    u8 field_0;
    u8 _1[0x3];
};

struct Unk_77eb90_Block {
    u32 field_0;
    u16 field_4;
    u16 field_6;  // the data's checksum
    Unk_77eb90_Data field_8[4];
};
PKMN_OFFSET_ASSERT(Unk_77eb90_Block, field_8, 0x8);

void Unk_770b80(void*, u32, u32);
u16 Unk_770a50(const void*, u32);
void Unk_770af0(void*, u32, u32);

// Which of the block's data its kind uses.
extern Unk_1f0c2e0_Entry Unk_1f0c2e0[] __attribute__((visibility("hidden")));
// What a block that failed its check is read from and written to.
extern Unk_77eb90_Data Unk_2779ee8;
extern Unk_77eb90_Data Unk_277a038;

struct Unk_77eb90_Self {
    // Decodes the block, if it's encoded.
    void Open() {
        if (field_18) {
            Unk_770b80(field_10->field_8, 0x140, field_10->field_0);
            if (field_8 != nullptr)
                Unk_770b80(field_8, 0x10, field_10->field_0);
            field_18 = false;
            if (field_10->field_6 != Unk_770a50(field_10->field_8, 0x140))
                field_10->field_4 |= 4;
        }
    }
    // Encodes it again.
    void Close() {
        if (!field_18 && !field_19) {
            if (field_10 != nullptr) {
                field_10->field_6 = Unk_770a50(field_10->field_8, 0x140);
                Unk_770af0(field_10->field_8, 0x140, field_10->field_0);
            }
            if (field_8 != nullptr && field_10 != nullptr)
                Unk_770af0(field_8, 0x10, field_10->field_0);
            field_18 = true;
        }
    }
    template <Unk_77eb90_Data& Failed>
    Unk_77eb90_Data& Get() {
        if (!(field_10->field_4 & 4)) {
            const u64 kind = static_cast<u64>(field_10->field_0) >> 13 & 0x1f;
            return field_10->field_8[Unk_1f0c2e0[kind].field_0];
        }
        return Failed;
    }

    u8 _0[0x8];
    void* field_8;
    Unk_77eb90_Block* field_10;
    bool field_18;
    bool field_19;
};
PKMN_OFFSET_ASSERT(Unk_77eb90_Self, field_19, 0x19);

struct Unk_77eb90_Scope {
    explicit Unk_77eb90_Scope(Unk_77eb90_Self* self) : m_self(self) { m_self->Open(); }
    ~Unk_77eb90_Scope() { m_self->Close(); }

    Unk_77eb90_Self* m_self;
};

inline bool Unk_77eb90_Test(const u32& flags, u32 bit) {
    return (flags & (1ull << bit)) != 0;
}

inline void Unk_77eb90_Set(u32& flags, u32 bit) {
    flags |= 1ull << bit;
}

// 0x710077eb90
bool Unk_77eb90(void* a0, u32 bit) {
    Unk_77eb90_Self* self = static_cast<Unk_77eb90_Self*>(a0);
    Unk_77eb90_Scope scope(self);
    if (bit < 0x20)
        return Unk_77eb90_Test(self->Get<Unk_2779ee8>().field_2c, bit);
    if (bit < 0x40) {
        bit -= 0x20;
        return Unk_77eb90_Test(self->Get<Unk_2779ee8>().field_30, bit);
    }
    if (bit < 0x60) {
        bit -= 0x40;
        return Unk_77eb90_Test(self->Get<Unk_2779ee8>().field_38, bit);
    }
    if (bit < 0x80) {
        bit -= 0x60;
        return Unk_77eb90_Test(self->Get<Unk_2779ee8>().field_3c, bit);
    }
    return false;
}

// 0x710077edf0
void Unk_77edf0(void* a0, u32 bit) {
    Unk_77eb90_Self* self = static_cast<Unk_77eb90_Self*>(a0);
    Unk_77eb90_Scope scope(self);
    if (bit < 0x20) {
        Unk_77eb90_Set(self->Get<Unk_277a038>().field_2c, bit);
    } else if (bit < 0x40) {
        bit -= 0x20;
        Unk_77eb90_Set(self->Get<Unk_277a038>().field_30, bit);
    } else if (bit < 0x60) {
        bit -= 0x40;
        Unk_77eb90_Set(self->Get<Unk_277a038>().field_38, bit);
    } else if (bit < 0x80) {
        bit -= 0x60;
        Unk_77eb90_Set(self->Get<Unk_277a038>().field_3c, bit);
    }
}
