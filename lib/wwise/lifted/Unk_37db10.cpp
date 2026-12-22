// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_NodeB;
struct Unk_37db10_S0 {
    u8 _0[0x1];
    bool field_1;
};
PKMN_OFFSET_ASSERT(Unk_37db10_S0, field_1, 0x1);
struct Unk_24bce80_Data_10 {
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
    virtual bool vf12();
    Unk_24bce80_Data_10* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bce80_Data_10, field_10, 0x10);
struct Unk_24bce80_Data {
    u64 _0[0x2];
    Unk_24bce80_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bce80_Data, field_10, 0x10);
struct Unk_237ff98 {
    bool Unk_356720(u32, void*);
};
struct Unk_387210_Self {
    u64 _0[0x3];
    u8 field_18[0x60];
    Unk_387210_Self* field_78;
    Unk_237ff98* field_80;
};
PKMN_OFFSET_ASSERT(Unk_387210_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_387210_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_387210_Self, field_80, 0x80);
extern "C" unsigned long strlen(const char*);
void* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_37af60(void*, u64);
extern void* Unk_24bcc68;
extern u8 Unk_2381ce9;
extern u32 Unk_237e820;
extern u32 Unk_24bcc70;
extern Unk_24bce80_Data Unk_24bce80;
bool Unk_3b36d0(Unk_NodeB*, u32, void*);

// 0x710037db10
void Unk_37db10(void* a0) {
    if (Unk_24bcc68 != nullptr || Unk_2381ce9 != 0) {
        return;
    }
    u64 r0 = strlen(static_cast<const char*>(a0));
    if (r0 == 0) {
        return;
    }
    void* r1 = Unk_3045e0(Unk_237e820, r0 + 2);
    Unk_24bcc68 = r1;
    if (r1 == nullptr) {
        return;
    }
    memcpy(r1, static_cast<const void*>(a0), r0);
    u32 v0 = static_cast<u32>(r0) - 1;
    Unk_24bcc70 = v0;
    u32 v1;
    if (static_cast<u32>(r0) == 1) {
        v1 = v0;
    } else {
        u32 v2 = v0;
        do {
            if (static_cast<u8*>(a0)[v2] == 0x2e) {
                v1 = v2;
                break;
            }
            u32 v3 = v2 - 1;
            Unk_24bcc70 = v3;
            v1 = 0;
            v2 = v3;
        } while (v2 != 0);
    }
    memcpy(reinterpret_cast<void*>(reinterpret_cast<u64>(static_cast<u8*>(Unk_24bcc68) + static_cast<u64>(v1)) + 1), reinterpret_cast<const void*>(static_cast<u8*>(a0) + static_cast<u64>(v1)), r0 - static_cast<u64>(v1));
    reinterpret_cast<Unk_37db10_S0*>(static_cast<u8*>(Unk_24bcc68) + r0)->field_1 = false;
    static_cast<u8*>(Unk_24bcc68)[Unk_24bcc70] = 0x30;
    Unk_24bce80_Data_10* p0 = Unk_24bce80.field_10;
    Unk_24bce80_Data_10* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        u64 v4 = p1->field_10;
        Unk_24bce80_Data_10** p2 = &Unk_24bce80.field_10;
        Unk_24bce80_Data_10* p3;
        do {
            p3 = *p2;
            p2 = &p3->field_8;
        } while (!p3->vf12());
        if (v4 == p3->field_10) {
            Unk_37af60(p1, reinterpret_cast<u64>(a0));
            Unk_24bce80_Data_10* p4 = p1->field_8;
            p1 = p4;
        } else {
            void* p5 = Unk_24bcc68;
            u32 v5 = Unk_24bcc70;
            static_cast<u8*>(p5)[v5] = static_cast<u8*>(p5)[v5] + 1;
            Unk_37af60(p1, reinterpret_cast<u64>(Unk_24bcc68));
            Unk_24bce80_Data_10* p6 = p1->field_8;
            p1 = p6;
        }
    }
}

// 0x7100387210
bool Unk_387210(void* a0, u32 a1, void* a2, bool a3) {
    Unk_387210_Self* self = static_cast<Unk_387210_Self*>(a0);
    void* p0;
    u32 v0;
    u32 v1;
    Unk_387210_Self* p1;
    bool v2;
    Unk_237ff98* p2;
    Unk_387210_Self* p3;
    label0:;
    p0 = self->field_18;
    v0 = a1;
    v1 = a3;
    p1 = self;
    for (;;) {
        label1:;
        if (Unk_3b36d0(static_cast<Unk_NodeB*>(p0), v0, a2)) {
            label2:;
            label3:;
            return true;
        }
        label4:;
        if (v1 & 1) {
            label5:;
            v2 = true;
        } else {
            label6:;
            p2 = p1->field_80;
            if (p2 != nullptr) {
                label7:;
                if (p2->Unk_356720(a1, a2)) {
                    label8:;
                    return true;
                }
                label9:;
                v2 = true;
            } else {
                label10:;
                v2 = false;
            }
        }
        label11:;
        p3 = p1->field_78;
        if (p3 == nullptr) {
            break;
        }
        label12:;
        p0 = p3->field_18;
        v0 = a1;
        v1 = v2;
        p1 = p3;
    }
    label13:;
    label14:;
    return false;
}
