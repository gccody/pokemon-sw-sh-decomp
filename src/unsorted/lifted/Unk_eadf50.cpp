// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1361f80;
struct Unk_1362080;
struct Unk_eadcf0;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_eadf50_Local88 {
    u64 field_0;
    u8 _8[0x30];
};
PKMN_OFFSET_ASSERT(Unk_eadf50_Local88, field_0, 0x0);
struct Unk_eadf50_Localc0 {
    u64 field_0;
    u8 _8[0x30];
};
PKMN_OFFSET_ASSERT(Unk_eadf50_Localc0, field_0, 0x0);
struct Unk_eadf50_Locald0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eadf50_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eadf50_Self {
    u64 _0[0xa];
    bool field_50;
    u8 _51[0xaf];
    bool field_100;
};
PKMN_OFFSET_ASSERT(Unk_eadf50_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_eadf50_Self, field_100, 0x100);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_eadf50_Locald0_0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0x40];
    Unk_eadf50_Locald0_0* field_200;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_200, 0x200);
struct Unk_eadf50_Locald0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eadf50_Locald0_0, field_48, 0x48);
struct Unk_eadf50_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eadf50_Arg1_0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
Unk_eadf50_Local88 Unk_eadb10(u64);
u64 Unk_eadcf0_getField50(const Unk_eadcf0*);
bool Unk_1361f80_check(const Unk_1361f80*);
void Unk_135a4b0(void*, u64, u32);
bool Unk_eae2d0(u64, void*, void*, void*, void*);
void Unk_1362160(void*, u32);
void Unk_1362080_check(const Unk_1362080*);
void Unk_eae400(u64, void*, u64, u32, u32);
extern void* Unk_24ba588;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u64 Unk_27e0a78;

// 0x7100eadf50
void Unk_eadf50(void* a0, void* a1, bool a2) {
    Unk_eadf50_Self* self = static_cast<Unk_eadf50_Self*>(a0);
    Unk_eadf50_Arg1_0** p1_ = static_cast<Unk_eadf50_Arg1_0**>(a1);
    Unk_eadf50_Local88 l0 =
        Unk_eadb10(Unk_eadcf0_getField50(static_cast<const Unk_eadcf0*>(Unk_24ba588)));
    Unk_eadf50_Localc0 l1;
    reinterpret_cast<Unk_Vector&>(
        *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&l1) + 0x8)) =
        reinterpret_cast<Unk_Vector&>(
            *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&l0) + 0x8));
    l1.field_0 = l0.field_0;
    reinterpret_cast<Unk_Vector&>(
        *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&l1) + 0x28)) =
        reinterpret_cast<Unk_Vector&>(
            *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&l0) + 0x28));
    reinterpret_cast<Unk_Vector&>(
        *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&l1) + 0x18)) =
        reinterpret_cast<Unk_Vector&>(
            *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&l0) + 0x18));
    Unk_eadf50_Locald0_0* p0 = Unk_24ba4e0->field_200;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eadf50_Locald0_0_48*>(&p0->field_48)->vf2();
    }
    if (Unk_1361f80_check(reinterpret_cast<const Unk_1361f80*>(p0))) {
        if (self->field_100) {
            Unk_eadf50_Arg1_0* p1 = *p1_;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_eadf50_Arg1_0_48*>(&p1->field_48)->vf2();
            }
            Unk_24ba4e0_Data_0_1b8* p2 = Unk_24ba4e0->field_1b8;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf2();
            }
            Unk_135a4b0(p2, Unk_27e0a78, 0);
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf3();
            }
            if (p1 != nullptr) {
                reinterpret_cast<Unk_eadf50_Arg1_0_48*>(&p1->field_48)->vf3();
            }
            self->field_100 = false;
        }
        u64 l3;
        Unk_eadf50_Locald0_0* l2;
        l2 = p0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_eadf50_Locald0_0_48*>(&p0->field_48)->vf2();
        }
        bool r0 = Unk_eae2d0(reinterpret_cast<u64>(self), &l2, &l1, &l0, &l3);
        if (p0 != nullptr) {
            reinterpret_cast<Unk_eadf50_Locald0_0_48*>(&p0->field_48)->vf3();
            l2 = nullptr;
        }
        if (r0) {
            u64 v0 = l3;
            u64 v1 = l0.field_0;
            if (v0 != 0 || v1 == 0) {
                if (v0 != 0) {
                    Unk_1362160(p0, static_cast<u32>(v0));
                    Unk_eadf50_Arg1_0* p3 = *p1_;
                    if (p3 != nullptr) {
                        reinterpret_cast<Unk_eadf50_Arg1_0_48*>(&p3->field_48)->vf2();
                    }
                    if (a2) {
                        Unk_eadf50_Locald0_0* p4 = Unk_24ba4e0->field_200;
                        if (p4 != nullptr) {
                            reinterpret_cast<Unk_eadf50_Locald0_0_48*>(&p4->field_48)->vf2();
                        }
                        Unk_1362080_check(reinterpret_cast<const Unk_1362080*>(p4));
                        if (p4 != nullptr) {
                            reinterpret_cast<Unk_eadf50_Locald0_0_48*>(&p4->field_48)->vf3();
                        }
                    }
                    if (p3 != nullptr) {
                        reinterpret_cast<Unk_eadf50_Arg1_0_48*>(&p3->field_48)->vf3();
                    }
                }
                if (v1 != 0) {
                    Unk_eadf50_Arg1_0* p5 = *p1_;
                    Unk_eadf50_Arg1_0* l4;
                    l4 = p5;
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_eadf50_Arg1_0_48*>(&p5->field_48)->vf2();
                    }
                    Unk_eae400(reinterpret_cast<u64>(self), &l4, v1, 0, a2);
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_eadf50_Arg1_0_48*>(&p5->field_48)->vf3();
                        l4 = nullptr;
                    }
                }
                self->field_50 = false;
            }
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_eadf50_Locald0_0_48*>(&p0->field_48)->vf3();
}
