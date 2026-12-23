// Scope: common
#include <types.h>
struct Unk_1062350;
struct Unk_1076130;
struct Unk_1078410;
struct Unk_10784a0;
struct Unk_2417bd8;
struct Unk_e4d480_Local280 {
    u64 _0[0x2];
    bool field_10;
    u8 _11[0x7];
    bool field_18;
    u8 _19[0xf];
    bool field_28;
    u8 _29[0x23];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x2f];
    bool field_90;
    u8 _91[0x7];
    bool field_98;
    u8 _99[0x47];
    bool field_e0;
    u8 _e1[0xaf];
    bool field_190;
    u8 _191[0x4f];
    bool field_1e0;
    u8 _1e1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_e4d480_Local280, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e4d480_Local280, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e4d480_Local280, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e4d480_Local280, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_e4d480_Local280, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e4d480_Local280, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e4d480_Local280, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e4d480_Local280, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e4d480_Local280, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e4d480_Local280, field_1e0, 0x1e0);
struct Unk_1064d50_Result {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1064d50_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1064d50_Result, field_8, 0x8);
struct Unk_1078410_Result {
    u8 field_0;
    u8 _1[0xf];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1078410_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1078410_Result, field_10, 0x10);
bool Unk_10f67c0(Unk_2417bd8*);
Unk_1064d50_Result* Unk_1064d50(void*);
bool Unk_e4dd60(void*, void*);
Unk_e4d480_Local280 Unk_10488c0(void*, u32);
void Unk_e4e150(void*, void*);
void* Unk_1062350_getFielda0(const Unk_1062350*);
void* Unk_1062360(void*);
u32* Unk_10784a0_getField230Ptr(Unk_10784a0*);
Unk_1078410_Result* Unk_1078410_getFielde0Ptr(Unk_1078410*);
bool Unk_1076130_check(const Unk_1076130*);
void Unk_1078630(void*, void*);
extern void* Unk_27e1870;
extern void* Unk_24ba5b8;
extern u8 Unk_1ab83b1 __attribute__((visibility("hidden")));

// 0x7100e4d480
void Unk_e4d480(void* a0) {
    void* p0 = Unk_27e1870;
    if (p0 != nullptr && Unk_10f67c0(static_cast<Unk_2417bd8*>(p0)) && Unk_24ba5b8 != nullptr) {
        Unk_1064d50_Result* r0 = Unk_1064d50(Unk_24ba5b8);
        void* p1 = r0->field_0;
        void* p2 = r0->field_8;
        if (p1 != p2) {
            void* p3 = p1;
            do {
                if (!Unk_e4dd60(a0, p3)) {
                    Unk_e4d480_Local280 l0 = Unk_10488c0(p3, 0);
                    Unk_e4e150(a0, &l0);
                    if (l0.field_1e0) {
                        l0.field_1e0 = false;
                    }
                    if (l0.field_190) {
                        l0.field_190 = false;
                    }
                    if (l0.field_e0) {
                        l0.field_e0 = false;
                    }
                    if (l0.field_90) {
                        if (l0.field_98) {
                            l0.field_98 = false;
                        }
                        l0.field_90 = false;
                    }
                    if (l0.field_60) {
                        l0.field_60 = false;
                    }
                    if (l0.field_4c) {
                        l0.field_4c = false;
                    }
                    if (l0.field_28) {
                        l0.field_28 = false;
                    }
                    if (l0.field_18) {
                        l0.field_18 = false;
                    }
                    if (l0.field_10) {
                        l0.field_10 = false;
                    }
                }
                p3 = static_cast<u8*>(p3) + 0x140;
            } while (p2 != p3);
        }
    }
    void* p4 = Unk_24ba5b8;
    void* r1 = Unk_1062350_getFielda0(static_cast<const Unk_1062350*>(p4));
    void* r2 = Unk_1062360(p4);
    if (r1 == r2) {
        return;
    }
    void* p5 = r1;
    do {
        u32* r3 = Unk_10784a0_getField230Ptr(static_cast<Unk_10784a0*>(p5));
        if (*r3 == 1 && Unk_1078410_getFielde0Ptr(static_cast<Unk_1078410*>(p5))->field_0 != 0 &&
            Unk_1076130_check(reinterpret_cast<const Unk_1076130*>(
                Unk_1078410_getFielde0Ptr(static_cast<Unk_1078410*>(p5))->field_10))) {
            Unk_1078630(p5, &Unk_1ab83b1);
            Unk_e4e150(a0, p5);
        }
        p5 = static_cast<u8*>(p5) + 0x240;
    } while (r2 != p5);
}
