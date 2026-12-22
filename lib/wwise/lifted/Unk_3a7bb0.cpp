// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2380c68;
struct Unk_3a7bb0_Self {
    u64 field_0;
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a7bb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a7bb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a7bb0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3a7bb0_Self, field_10, 0x10);
struct Unk_3b2490_Result_0;
struct Unk_NodeB {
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
    virtual bool vf15();
    virtual Unk_3b2490_Result_0** vf16();
    Unk_3b2490_Result_0* b_vf12(u32, bool);
};
struct Unk_3b2490_Result_0 {
    u8 _0[0x8];
    u64 field_8;
    Unk_3b2490_Result_0* field_10;
    Unk_NodeB* field_18;
    void* field_20;
    void* field_28;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    bool field_40;
};
PKMN_OFFSET_ASSERT(Unk_3b2490_Result_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3b2490_Result_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3b2490_Result_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3b2490_Result_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3b2490_Result_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3b2490_Result_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3b2490_Result_0, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_3b2490_Result_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3b2490_Result_0, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_3b2490_Result_0, field_40, 0x40);
struct Unk_2383758 {
    virtual void vf0();
    Unk_2383758() {}
};
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
Unk_3b2490_Result_0* Unk_3045e0(s32, u64);
u32 Unk_3b4650(void*, u32, void*);
u32 Unk_3b5280(u64, u32);
void Unk_3b1f90(Unk_2380c68*);
extern void* Unk_24bbbd0;

// 0x71003a7bb0
void Unk_3a7bb0(void* a0) {
    Unk_3a7bb0_Self* self = static_cast<Unk_3a7bb0_Self*>(a0);
    u16 v0 = self->field_c;
    u32 v2;
    if ((v0 & 0x7c) == 4) {
        void* p0 = self->field_10;
        if (p0 != nullptr) {
            Unk_3047c0(Unk_237e820, p0);
            u16 v1 = self->field_c;
            self->field_10 = nullptr;
            v2 = v1;
        } else {
            v2 = v0;
        }
    } else {
        v2 = v0;
    }
    self->field_8 = 0;
    self->field_0 = 0xffffffff00000000;
    self->field_10 = nullptr;
    self->field_c = v2 & 0xf800;
}

// 0x71003b2490
Unk_3b2490_Result_0* Unk_NodeB::b_vf12(u32 a0, bool a1) {
    Unk_3b2490_Result_0* p2;
    if (vf15()) {
        Unk_3b2490_Result_0** r0 = vf16();
        if (r0 != nullptr) {
            Unk_3b2490_Result_0* p0 = *r0;
            Unk_3b2490_Result_0* p1 = p0;
            for (;;) {
                if (p1 == nullptr) {
                    break;
                }
                if (p1->field_38 == a0) {
                    p2 = p1;
                    return p2;
                }
                Unk_3b2490_Result_0* p3 = p1->field_10;
                p1 = p3;
            }
        }
        Unk_3b2490_Result_0* r1 = Unk_3045e0(Unk_237e820, 0x48);
        if (r1 != nullptr) {
            new (r1) Unk_2383758;
            r1->field_8 = 0;
            r1->field_10 = nullptr;
            r1->field_18 = this;
            r1->field_20 = nullptr;
            r1->field_28 = nullptr;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x30) = 0;
            r1->field_38 = a0;
            r1->field_3c = 0;
            r1->field_40 = false;
            if (Unk_3b4650(Unk_24bbbd0, a0, r1) == 1) {
                Unk_3b2490_Result_0** r2 = vf16();
                Unk_3b2490_Result_0* p4 = *r2;
                if (p4 != nullptr) {
                    r1->field_10 = p4;
                    *r2 = r1;
                } else {
                    *r2 = r1;
                    r1->field_10 = nullptr;
                }
                r1->field_3c = Unk_3b5280(reinterpret_cast<u64>(Unk_24bbbd0), a0);
                if (a1 & 1) {
                    Unk_3b1f90(reinterpret_cast<Unk_2380c68*>(this));
                    p2 = r1;
                } else {
                    p2 = r1;
                }
            } else {
                u32 v0 = Unk_237e820;
                void* p5 = r1->field_28;
                new (r1) Unk_2383758;
                if (p5 != nullptr) {
                    r1->field_30 = 0;
                    Unk_3047c0(Unk_237e820, p5);
                    r1->field_28 = nullptr;
                    r1->field_34 = 0;
                }
                void* p6 = r1->field_20;
                if (p6 != nullptr) {
                    Unk_3047c0(Unk_237e820, p6);
                }
                r1->field_20 = nullptr;
                Unk_3047c0(v0, r1);
                p2 = nullptr;
            }
        } else {
            p2 = r1;
        }
    } else {
        p2 = nullptr;
    }
    return p2;
}
