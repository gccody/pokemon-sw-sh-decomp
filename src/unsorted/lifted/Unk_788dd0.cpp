// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <kissfft/kiss_fftr.h>
#include <types.h>

struct Unk_788dd0_Self {
    u32 field_0;
    u8 _4[0x4];
    kiss_fftr_cfg field_8;
    kiss_fftr_cfg field_10;
    void* field_18;
    void* field_20;
    void* field_28;
    void* field_30;
    void* field_38;
    void* field_40;
    void* field_48;
    void* field_50;
};
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_50, 0x50);
struct Unk_788dd0_Arg1_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64);
};
struct Unk_788dd0_Arg1 {
    u64 _0[0x1];
    Unk_788dd0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_788dd0_Arg1, field_8, 0x8);
extern "C" void* memset(void*, int, unsigned long);

// 0x7100788dd0
u32 Unk_788dd0(void* a0, void* a1, u32 a2) {
    Unk_788dd0_Self* self = static_cast<Unk_788dd0_Self*>(a0);
    Unk_788dd0_Arg1* p1_ = static_cast<Unk_788dd0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return 2;
    }
    u64 l0;
    l0 = 0;
    kiss_fftr_cfg r0 = kiss_fftr_alloc(a2, 0, nullptr, &l0);
    self->field_8 = r0;
    if (r0 == nullptr) {
        Unk_788dd0_Arg1_8* p0 = p1_->field_8;
        u64 v0;
        void* p1;
        if (p0 != nullptr) {
            v0 = l0;
            void* r1 = p0->vf2(v0);
            p1 = r1;
        } else {
            p1 = nullptr;
        }
        if (p1 == nullptr) {
            self->field_18 = nullptr;
            return 0x34;
        }
        memset(p1, 0, v0 & 0xffffffff);
        self->field_18 = p1;
        self->field_8 = kiss_fftr_alloc(a2, 0, p1, &l0);
    }
    u64 l1;
    l1 = 0;
    self->field_10 = kiss_fftr_alloc(a2, 1, nullptr, &l1);
    if (self->field_20 == nullptr) {
        u64 v1 = l1;
        Unk_788dd0_Arg1_8* p2 = p1_->field_8;
        void* p3;
        if (p2 != nullptr) {
            void* r2 = p2->vf2(v1);
            p3 = r2;
        } else {
            p3 = nullptr;
        }
        if (p3 == nullptr) {
            self->field_20 = nullptr;
            return 0x34;
        }
        memset(p3, 0, v1 & 0xffffffff);
        self->field_20 = p3;
        self->field_10 = kiss_fftr_alloc(a2, 1, p3, &l1);
    }
    Unk_788dd0_Arg1_8* p4 = p1_->field_8;
    void* p5;
    u64 v2;
    if (p4 == nullptr) {
        p5 = nullptr;
    } else {
        v2 = static_cast<u64>(a2) << 2;
        void* r3 = p4->vf2(v2);
        p5 = r3;
    }
    if (p5 == nullptr) {
        self->field_28 = nullptr;
    } else {
        u64 v3 = v2 & 0xfffffffc;
        memset(p5, 0, v3);
        self->field_28 = p5;
        Unk_788dd0_Arg1_8* p6 = p1_->field_8;
        u64 v5;
        void* p7;
        if (p6 != nullptr) {
            u64 v4 = static_cast<u64>(a2 << 1);
            v5 = v4 << 2;
            void* r4 = p6->vf2(v5);
            p7 = r4;
        } else {
            p7 = nullptr;
        }
        if (p7 == nullptr) {
            self->field_30 = nullptr;
        } else {
            memset(p7, 0, v5 & 0xfffffff8);
            self->field_30 = p7;
            Unk_788dd0_Arg1_8* p8 = p1_->field_8;
            void* p9;
            if (p8 != nullptr) {
                void* r5 = p8->vf2(v2);
                p9 = r5;
            } else {
                p9 = nullptr;
            }
            if (p9 != nullptr) {
                memset(p9, 0, v3);
                self->field_38 = p9;
                Unk_788dd0_Arg1_8* p10 = p1_->field_8;
                void* p11;
                if (p10 != nullptr) {
                    void* r6 = p10->vf2(v2);
                    p11 = r6;
                } else {
                    p11 = nullptr;
                }
                if (p11 != nullptr) {
                    memset(p11, 0, v3);
                    self->field_40 = p11;
                    Unk_788dd0_Arg1_8* p12 = p1_->field_8;
                    void* p13;
                    if (p12 != nullptr) {
                        void* r7 = p12->vf2(v2);
                        p13 = r7;
                    } else {
                        p13 = nullptr;
                    }
                    if (p13 != nullptr) {
                        memset(p13, 0, v3);
                        self->field_48 = p13;
                        Unk_788dd0_Arg1_8* p14 = p1_->field_8;
                        void* p15;
                        if (p14 != nullptr) {
                            void* r8 = p14->vf2(v2);
                            p15 = r8;
                        } else {
                            p15 = nullptr;
                        }
                        if (p15 != nullptr) {
                            memset(p15, 0, v3);
                            self->field_50 = p15;
                            self->field_0 = a2;
                            return 1;
                        }
                        self->field_50 = nullptr;
                    } else {
                        self->field_48 = nullptr;
                    }
                } else {
                    self->field_40 = nullptr;
                }
            } else {
                self->field_38 = nullptr;
            }
        }
    }
    return 0x34;
}
