// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fc5140_Self_80;
struct Unk_fc5140_Self_d80;
struct Unk_fc5140_Self_d98;
struct Unk_fc5140_Self_da8;
struct Unk_fc5140_Self_ee8;
struct Unk_fc5140_Self_ef0;
struct Unk_fc5140_Self_f00;
struct Unk_fc5140_Self_f18;
struct Unk_fc5140_Self_f70;
struct Unk_fc5140_Self_f88;
struct Unk_24030a0_0 {
    virtual ~Unk_24030a0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_24030a0_48 {
    virtual ~Unk_24030a0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24030a0 : Unk_24030a0_0, Unk_24030a0_48 {
    ~Unk_24030a0();
    static void operator delete(void*) {}
    u8 _50[0x30];
    Unk_fc5140_Self_80* field_80;
    u8 _88[0x18];
    u8 field_a0[0xce0];
    Unk_fc5140_Self_d80* field_d80;
    u8 field_d88;
    u8 _d89[0xf];
    Unk_fc5140_Self_d98* field_d98;
    u8 _da0[0x8];
    Unk_fc5140_Self_da8* field_da8;
    u8 _db0[0x138];
    Unk_fc5140_Self_ee8* field_ee8;
    Unk_fc5140_Self_ef0* field_ef0;
    u8 field_ef8;
    u8 _ef9[0x7];
    Unk_fc5140_Self_f00* field_f00;
    Unk_fc5140_Self_f00* field_f08;
    u64 field_f10;
    Unk_fc5140_Self_f18* field_f18;
    u8 _f20[0x10];
    u8 field_f30;
    u8 _f31[0x27];
    u64 field_f58;
    u64 field_f60;
    u64 field_f68;
    Unk_fc5140_Self_f70* field_f70;
    u8 _f78[0x10];
    Unk_fc5140_Self_f88* field_f88;
};
PKMN_OFFSET_ASSERT(Unk_24030a0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_d80, 0xd80);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_d88, 0xd88);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_d98, 0xd98);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_da8, 0xda8);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_ee8, 0xee8);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_ef0, 0xef0);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_ef8, 0xef8);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_f00, 0xf00);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_f08, 0xf08);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_f10, 0xf10);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_f18, 0xf18);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_f30, 0xf30);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_f58, 0xf58);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_f60, 0xf60);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_f68, 0xf68);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_f70, 0xf70);
PKMN_OFFSET_ASSERT(Unk_24030a0, field_f88, 0xf88);
struct Unk_fc5140_Self_f88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc5140_Self_f70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_fc5140_Self_f00_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc5140_Self_f00_0;
struct Unk_fc5140_Self_f00_8;
struct Unk_fc5140_Self_f00_10;
struct Unk_fc5140_Self_f00 {
    Unk_fc5140_Self_f00_0* field_0;
    Unk_fc5140_Self_f00_8* field_8;
    Unk_fc5140_Self_f00_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_f00, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_f00, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_f00, field_10, 0x10);
struct Unk_fc5140_Self_f00_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc5140_Self_f00_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc5140_Self_f18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_fc5140_Self_ef0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc5140_Self_ee8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc5140_Self_da8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc5140_Self_d98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc5140_Self_d80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc5140_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc5140_Self_f88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_f88, field_48, 0x48);
struct Unk_fc5140_Self_f00_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_f00_10, field_48, 0x48);
struct Unk_fc5140_Self_f00_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_f00_8, field_48, 0x48);
struct Unk_fc5140_Self_f00_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_f00_0, field_48, 0x48);
struct Unk_fc5140_Self_ef0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_ef0, field_48, 0x48);
struct Unk_fc5140_Self_ee8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_ee8, field_48, 0x48);
struct Unk_fc5140_Self_da8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_da8, field_48, 0x48);
struct Unk_fc5140_Self_d98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_d98, field_48, 0x48);
struct Unk_fc5140_Self_d80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_d80, field_48, 0x48);
struct Unk_fc5140_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc5140_Self_80, field_48, 0x48);
void Unk_7f4580(void*);
struct Unk_24ba6f8_Queue {
    ~Unk_24ba6f8_Queue();
};

// 0x7100fc5140
Unk_24030a0::~Unk_24030a0() {
    Unk_7f4580(field_a0);
    Unk_fc5140_Self_f88* p0 = field_f88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fc5140_Self_f88_48*>(&p0->field_48)->vf3();
        field_f88 = nullptr;
    }
    u64 v0 = field_f58;
    if (v0 != 0) {
        field_f60 = v0;
        u64 v1 = field_f68;
        field_f70->vf3(v0, v1 - v0, 8);
    }
    if (field_f30 != 0) {
        field_f30 = 0;
    }
    if (field_ef8 != 0) {
        Unk_fc5140_Self_f00* p1 = field_f00;
        if (p1 != nullptr) {
            Unk_fc5140_Self_f00* p2 = field_f08;
            if (p2 != p1) {
                Unk_fc5140_Self_f00* p3 = p2;
                do {
                    Unk_fc5140_Self_f00* p4 =
                        reinterpret_cast<Unk_fc5140_Self_f00*>(reinterpret_cast<u8*>(p3) - 0x18);
                    Unk_fc5140_Self_f00_10* p5 = p4->field_10;
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_fc5140_Self_f00_10_48*>(&p5->field_48)->vf3();
                        p4->field_10 = nullptr;
                    }
                    Unk_fc5140_Self_f00_8* p6 = p4->field_8;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_fc5140_Self_f00_8_48*>(&p6->field_48)->vf3();
                        p4->field_8 = nullptr;
                    }
                    Unk_fc5140_Self_f00_0* p7 = p4->field_0;
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_fc5140_Self_f00_0_48*>(&p7->field_48)->vf3();
                        p4->field_0 = nullptr;
                    }
                    p3 = p4;
                } while (p1 != p3);
            }
            void* p8 = field_f00;
            field_f08 = p1;
            u64 v2 = field_f10;
            field_f18->vf3(p8, v2 - reinterpret_cast<u64>(p8), 8);
        }
        field_ef8 = 0;
    }
    Unk_fc5140_Self_ef0* p9 = field_ef0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_fc5140_Self_ef0_48*>(&p9->field_48)->vf3();
        field_ef0 = nullptr;
    }
    Unk_fc5140_Self_ee8* p10 = field_ee8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_fc5140_Self_ee8_48*>(&p10->field_48)->vf3();
        field_ee8 = nullptr;
    }
    if (field_d88 != 0) {
        Unk_fc5140_Self_da8* p11 = field_da8;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_fc5140_Self_da8_48*>(&p11->field_48)->vf3();
            field_da8 = nullptr;
        }
        Unk_fc5140_Self_d98* p12 = field_d98;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_fc5140_Self_d98_48*>(&p12->field_48)->vf3();
            field_d98 = nullptr;
        }
        field_d88 = 0;
    }
    Unk_fc5140_Self_d80* p13 = field_d80;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_fc5140_Self_d80_48*>(&p13->field_48)->vf3();
        field_d80 = nullptr;
    }
    reinterpret_cast<Unk_24ba6f8_Queue*>(field_a0)->~Unk_24ba6f8_Queue();
    Unk_fc5140_Self_80* p14 = field_80;
    if (p14 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_fc5140_Self_80_48*>(&p14->field_48)->vf3();
    field_80 = nullptr;
}
