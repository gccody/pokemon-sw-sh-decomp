// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23837d0_Transition;
struct Unk_3c44e0_Ctx;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <typename T>
struct Unk_Iterator {
    T* item;
    Unk_Iterator& operator++() {
        ++item;
        return *this;
    }
};
struct Unk_38ab60_Arg1 {
    u64 _0[0x6];
    u64* field_30;
    u32 field_38;
    u8 _3c[0x4];
    u8 field_40;
    u8 field_41;
};
PKMN_OFFSET_ASSERT(Unk_38ab60_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_38ab60_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_38ab60_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_38ab60_Arg1, field_41, 0x41);
struct Unk_38ab60_Self {
    Unk_38ab60_Arg1** field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_38ab60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38ab60_Self, field_8, 0x8);
struct Unk_38c220_Self {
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
    u8 _8[0x1e0];
    void* field_1e8;
    u8 _1f0[0x2c];
    u32 field_21c;
    u8 _220[0x64];
    u32 field_284;
};
PKMN_OFFSET_ASSERT(Unk_38c220_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_38c220_Self, field_21c, 0x21c);
PKMN_OFFSET_ASSERT(Unk_38c220_Self, field_284, 0x284);
struct Unk_38c220_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_38c220_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38c220_Arg1, field_8, 0x8);
void Unk_389600(void*);
void Unk_389590(void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
void Unk_38c410(void*, bool, u64, u64, u32);
struct Unk_3bd6b0;
void Unk_3be290(void*, Unk_3bd6b0*, u64, f32, u32, u32, u32);
extern void* Unk_24bbbe8;

// 0x710038ab60
u32 Unk_38ab60(void* a0, void* a1, u64 a2) {
    Unk_38ab60_Self* self = static_cast<Unk_38ab60_Self*>(a0);
    Unk_38ab60_Arg1* p1_ = static_cast<Unk_38ab60_Arg1*>(a1);
    u64* p0 = p1_->field_30;
    u64* p1 = &p0[p1_->field_38];
    u32 v0 = p1_->field_38;
    u64* p2 = [&] {
        Unk_Iterator<u64> it = {p0};
        while (it.item != p1) {
            if (*it.item == a2) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    if (p1 == p2) {
        return 0x29;
    }
    if (v0 >= 2) {
        *p2 = p1[-1];
    }
    --p1_->field_38;
    s32 v1 = Unk_Get(p1_->field_41) - 1;
    --p1_->field_41;
    if (static_cast<u8>(p1_->field_40 | v1) != 0) {
        return 1;
    }
    Unk_38ab60_Arg1** p3 = self->field_0;
    u32 v2 = self->field_8;
    Unk_38ab60_Arg1** p4 = &p3[v2];
    Unk_38ab60_Arg1** p5 = [&] {
        Unk_Iterator<Unk_38ab60_Arg1*> it = {p3};
        while (it.item != p4) {
            if (*it.item == p1_) {
                break;
            }
            ++it;
        }
        return it;
    }().item;
    if (p4 == p5) {
        return 0x24;
    }
    Unk_38ab60_Arg1* p6 = *p5;
    if (v2 >= 2) {
        *p5 = p4[-1];
    }
    --self->field_8;
    Unk_389600(p6);
    if (p6 == nullptr) {
        return 1;
    }
    u32 v3 = Unk_237e820;
    Unk_389590(p6);
    Unk_3047c0(v3, p6);
    return 1;
}

// 0x710038c220
void Unk_38c220(Unk_3c44e0_Ctx* a0, Unk_23837d0_Transition* a1, bool a2) {
    Unk_38c220_Self* self = reinterpret_cast<Unk_38c220_Self*>(a0);
    Unk_38c220_Arg1* p1_ = reinterpret_cast<Unk_38c220_Arg1*>(a1);
    if (!a2) {
        u32 v0 = self->field_284;
        if (v0 <= 1) {
            self->field_284 = 0;
            self->vf20();
            if (p1_->field_0 != 0) {
                Unk_38c410(self, false, 0x8000000, *reinterpret_cast<u64*>(p1_), p1_->field_8);
                return;
            }
            void* p0 = self->field_1e8;
            if (p0 != nullptr) {
                Unk_3be290(Unk_24bbbe8, static_cast<Unk_3bd6b0*>(p0), 0x8000000, 1.0f, 0, 4, 0);
                return;
            }
            self->field_21c = 0x3f800000;
            self->vf13();
            return;
        }
        self->field_284 = v0 - 1;
        return;
    }
    self->field_284 = 0;
    self->vf20();
    if (p1_->field_0 != 0) {
        Unk_38c410(self, false, 0x8000000, *reinterpret_cast<u64*>(p1_), p1_->field_8);
        return;
    }
    void* p1 = self->field_1e8;
    if (p1 != nullptr) {
        Unk_3be290(Unk_24bbbe8, static_cast<Unk_3bd6b0*>(p1), 0x8000000, 1.0f, 0, 4, 0);
        return;
    }
    self->field_21c = 0x3f800000;
    self->vf13();
}
