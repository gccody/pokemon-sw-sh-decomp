// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24bb990_Data_8_60;
struct Unk_24bb990_Data_8 {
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
    virtual void* vf22();
    u8 _8[0x58];
    Unk_24bb990_Data_8_60* field_60;
    u8 _68[0x8];
    Unk_24bb990_Data_8* field_70;
};
PKMN_OFFSET_ASSERT(Unk_24bb990_Data_8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24bb990_Data_8, field_70, 0x70);
struct Unk_24bb990_Data {
    u64 _0[0x1];
    Unk_24bb990_Data_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_24bb990_Data, field_8, 0x8);
struct Unk_24bb990_Data_8_60 {
    u32 _0[0xb];
    u32 field_2c;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_24bb990_Data_8_60, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_24bb990_Data_8_60, field_30, 0x30);
void Unk_309390(void*, void*);
extern Unk_24bb990_Data Unk_24bb990;
void Unk_309480(void*, void*, bool);

// 0x7100306340
void Unk_306340(u64 a0, u64 a1, u64 a2, void* a3, u32 a4) {
    Unk_24bb990_Data_8* p0 = Unk_24bb990.field_8;
    if (p0 == nullptr) {
        return;
    }
    if (a2 != 0) {
        if (a4 != 0) {
            Unk_24bb990_Data_8* p1 = p0;
            do {
                if (p1->vf22() == reinterpret_cast<void*>(a1)) {
                    Unk_24bb990_Data_8_60* p2 = p1->field_60;
                    if (p2->field_30 == reinterpret_cast<void*>(a2) && p2->field_2c == a4) {
                        Unk_309390(p1, a3);
                    }
                }
                Unk_24bb990_Data_8* p3 = p1->field_70;
                p1 = p3;
            } while (p1 != nullptr);
            return;
        }
        Unk_24bb990_Data_8* p4 = p0;
        do {
            if (p4->vf22() == reinterpret_cast<void*>(a1) && p4->field_60->field_30 == reinterpret_cast<void*>(a2)) {
                Unk_309390(p4, a3);
            }
            Unk_24bb990_Data_8* p5 = p4->field_70;
            p4 = p5;
        } while (p4 != nullptr);
        return;
    }
    if (a4 != 0) {
        Unk_24bb990_Data_8* p6 = p0;
        do {
            if (p6->vf22() == reinterpret_cast<void*>(a1) && p6->field_60->field_2c == a4) {
                Unk_309390(p6, a3);
            }
            Unk_24bb990_Data_8* p7 = p6->field_70;
            p6 = p7;
        } while (p6 != nullptr);
        return;
    }
    Unk_24bb990_Data_8* p8 = p0;
    do {
        if (p8->vf22() == reinterpret_cast<void*>(a1)) {
            Unk_309390(p8, a3);
        }
        Unk_24bb990_Data_8* p9 = p8->field_70;
        p8 = p9;
    } while (p8 != nullptr);
}

// 0x71003064b0
void Unk_3064b0(u64 a0, u64 a1, u64 a2, void* a3, u32 a4, u32 a5) {
    Unk_24bb990_Data_8* p0 = Unk_24bb990.field_8;
    if (p0 == nullptr) {
        return;
    }
    if (a2 != 0) {
        if (a5 != 0) {
            Unk_24bb990_Data_8* p1 = p0;
            do {
                if (p1->vf22() == reinterpret_cast<void*>(a1)) {
                    Unk_24bb990_Data_8_60* p2 = p1->field_60;
                    if (p2->field_30 == reinterpret_cast<void*>(a2) && p2->field_2c == a5) {
                        Unk_309480(p1, a3, (a4 & 1) != 0);
                    }
                }
                Unk_24bb990_Data_8* p3 = p1->field_70;
                p1 = p3;
            } while (p1 != nullptr);
            return;
        }
        Unk_24bb990_Data_8* p4 = p0;
        do {
            if (p4->vf22() == reinterpret_cast<void*>(a1) && p4->field_60->field_30 == reinterpret_cast<void*>(a2)) {
                Unk_309480(p4, a3, (a4 & 1) != 0);
            }
            Unk_24bb990_Data_8* p5 = p4->field_70;
            p4 = p5;
        } while (p4 != nullptr);
        return;
    }
    if (a5 != 0) {
        Unk_24bb990_Data_8* p6 = p0;
        do {
            if (p6->vf22() == reinterpret_cast<void*>(a1) && p6->field_60->field_2c == a5) {
                Unk_309480(p6, a3, (a4 & 1) != 0);
            }
            Unk_24bb990_Data_8* p7 = p6->field_70;
            p6 = p7;
        } while (p6 != nullptr);
        return;
    }
    Unk_24bb990_Data_8* p8 = p0;
    do {
        if (p8->vf22() == reinterpret_cast<void*>(a1)) {
            Unk_309480(p8, a3, (a4 & 1) != 0);
        }
        Unk_24bb990_Data_8* p9 = p8->field_70;
        p8 = p9;
    } while (p8 != nullptr);
}
