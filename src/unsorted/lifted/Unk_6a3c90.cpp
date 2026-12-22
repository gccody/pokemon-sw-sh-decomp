// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239f910;
struct Unk_6a3c90_Self_80;
struct Unk_2778d20_Data_0 {
    u64 _0[0x1];
    Unk_239f910* field_8;
    Unk_6a3c90_Self_80* field_10;
    Unk_239f910* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2778d20_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2778d20_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2778d20_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2778d20_Data_0, field_20, 0x20);
struct Unk_6a3c90_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f910* vf2(u64, u64);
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
    virtual void vf22();
    virtual void vf23();
};
struct Unk_239f910 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u64);
    virtual void vf3(u64, u64, u64);
    Unk_239f910(void*, u64, void*);
    u8 _8[0xb0];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239f910, field_b8, 0xb8);
struct Unk_244d108;
struct Unk_6a3c90_Self_128;
struct Unk_6a3c90_Self_130;
struct Unk_6a3c90_Self {
    u64 _0[0xf];
    Unk_239f910* field_78;
    Unk_6a3c90_Self_80* field_80;
    u64 field_88;
    u8 field_90;
    u8 _91[0x1f];
    Unk_244d108* field_b0;
    u8 _b8[0x70];
    Unk_6a3c90_Self_128* field_128;
    Unk_6a3c90_Self_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_6a3c90_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6a3c90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6a3c90_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_6a3c90_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6a3c90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6a3c90_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_6a3c90_Self, field_130, 0x130);
struct Unk_6a3c90_Self_128 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a3c90_Self_128, field_54, 0x54);
struct Unk_6a3c90_Self_130 {
    virtual void vf0();
};
struct Unk_244d108 {
    Unk_244d108();
};
void Unk_6a3e50(u64) __attribute__((visibility("hidden")));
void Unk_6a3f10(u64) __attribute__((visibility("hidden")));
void Unk_15bfdb0();
void Unk_15b9950(bool);
Unk_244d108* Unk_15b9340(u64);
extern Unk_2778d20_Data_0* Unk_2778d20;
extern u64 Unk_27f2a70;
extern u64 Unk_27f2a78;
extern u32 Unk_27f3740;

// 0x71006a3c90
bool Unk_6a3c90(void* a0, u32 a1) {
    Unk_6a3c90_Self* self = static_cast<Unk_6a3c90_Self*>(a0);
    if (self->field_90 != 0) {
        return true;
    }
    Unk_6a3c90_Self_80* p0 = self->field_80;
    Unk_2778d20_Data_0* p1 = Unk_2778d20;
    p1->field_10 = p0;
    p1->field_20 = 0x219000;
    Unk_239f910* r0 = p0->vf2(0x219000, 8);
    p1->field_18 = r0;
    if (r0 == nullptr) {
        p1->field_10->vf23();
    }
    Unk_239f910* p2 = p1->field_18;
    new (p2) Unk_239f910(p2->field_b8, 0x218f48, nullptr);
    p1->field_8 = p2;
    self->field_78 = p2;
    if (p2 == nullptr) {
        return false;
    }
    Unk_27f2a70 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6a3e50));
    Unk_27f2a78 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6a3f10));
    if (self->field_88 == 0) {
        u64 r1 = p2->vf2(0x19000, 8);
        u64 v0;
        if (r1 != 0) {
            v0 = r1;
        } else {
            u64 v1 = self->field_88;
            if (v1 != 0) {
                self->field_78->vf3(v1, 0, 8);
                self->field_88 = 0;
            }
            u64 r2 = self->field_78->vf2(0x19000, 8);
            Unk_6a3c90_Self_128* p3 = self->field_128;
            if (p3 != nullptr) {
                if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_6a3c90_Self_130* p4 = self->field_130;
                    if (p4 != nullptr) {
                        p4->vf0();
                        v0 = r2;
                    } else {
                        v0 = r2;
                    }
                } else {
                    v0 = r2;
                }
            } else {
                v0 = r2;
            }
        }
        self->field_88 = v0;
    }
    Unk_15bfdb0();
    Unk_15b9950(false);
    Unk_27f3740 = a1;
    Unk_244d108* r3 = Unk_15b9340(0x2a8);
    if (r3 != nullptr) {
        new (r3) Unk_244d108();
    }
    self->field_b0 = r3;
    self->field_90 = 1;
    return true;
}
