// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_15b6e10(void*);
struct Unk_23a2790 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2790();
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    bool field_70;
    u8 _71[0x7];
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_23a2790, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a2790, field_80, 0x80);
struct Unk_6a82d0_Self_10;
struct Unk_23a27d0_0 {
    virtual ~Unk_23a27d0_0() {}
};
struct Unk_23a27d0 : Unk_23a27d0_0 {
    ~Unk_23a27d0();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x8];
    Unk_6a82d0_Self_10* field_10;
    Unk_6a82d0_Self_10* field_18;
};
PKMN_OFFSET_ASSERT(Unk_23a27d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a27d0, field_18, 0x18);
struct Unk_6a82d0_Self_10 {};
void Unk_15b9390(u64);

// 0x71006a6b50
Unk_23a2790::Unk_23a2790() {
    field_8 = 0;
    field_70 = false;
    field_60 = 0;
    field_68 = 0;
    field_50 = 0;
    field_58 = 0;
    field_40 = 0;
    field_48 = 0;
    field_30 = 0;
    field_38 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    field_78 = 0;
    field_80 = 0;
}

// 0x71006a82d0
Unk_23a27d0::~Unk_23a27d0() {
    Unk_6a82d0_Self_10* p0 = field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_6a82d0_Self_10* p1 = field_18;
    if (p1 != p0) {
        Unk_6a82d0_Self_10* p2 = p1;
        do {
            reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                reinterpret_cast<u8*>(p2) - 0x140))(reinterpret_cast<u8*>(p2) - 0x140);
            p2 = reinterpret_cast<Unk_6a82d0_Self_10*>(reinterpret_cast<u8*>(p2) - 0x140);
        } while (p0 != p2);
    }
    field_18 = p0;
    Unk_15b9390(reinterpret_cast<u64>(field_10));
}
