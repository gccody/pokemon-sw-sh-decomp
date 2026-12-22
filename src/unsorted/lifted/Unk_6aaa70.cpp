// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_15b6e10(void*);
struct Unk_23a2b00 {
    virtual ~Unk_23a2b00();
    Unk_23a2b00();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    bool field_28;
    u8 _29[0x7];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23a2b00, field_b0, 0xb0);
struct Unk_6ab9f0_Self_28;
struct Unk_23a2b60_0 {
    virtual ~Unk_23a2b60_0() {}
};
struct Unk_23a2b60 : Unk_23a2b60_0 {
    ~Unk_23a2b60();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x20];
    Unk_6ab9f0_Self_28* field_28;
    Unk_6ab9f0_Self_28* field_30;
};
PKMN_OFFSET_ASSERT(Unk_23a2b60, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a2b60, field_30, 0x30);
struct Unk_6ab9f0_Self_28 {};
void Unk_15b9390(u64);

// 0x71006aaa70
Unk_23a2b00::Unk_23a2b00() {
    field_28 = false;
    field_18 = 0;
    field_20 = 0;
    field_8 = 0;
    field_10 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_30 = 0;
    field_98 = 0;
    field_a0 = 0;
    field_88 = 0;
    field_90 = 0;
    field_78 = 0;
    field_80 = 0;
    field_68 = 0;
    field_70 = 0;
    field_58 = 0;
    field_60 = 0;
    field_48 = 0;
    field_50 = 0;
    field_38 = 0;
    field_40 = 0;
}

// 0x71006ab9f0
Unk_23a2b60::~Unk_23a2b60() {
    Unk_6ab9f0_Self_28* p0 = field_28;
    if (p0 == nullptr) {
        return;
    }
    Unk_6ab9f0_Self_28* p1 = field_30;
    if (p1 != p0) {
        Unk_6ab9f0_Self_28* p2 = p1;
        do {
            reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                reinterpret_cast<u8*>(p2) - 0x60))(reinterpret_cast<u8*>(p2) - 0x60);
            p2 = reinterpret_cast<Unk_6ab9f0_Self_28*>(reinterpret_cast<u8*>(p2) - 0x60);
        } while (p0 != p2);
    }
    field_30 = p0;
    Unk_15b9390(reinterpret_cast<u64>(field_28));
}
