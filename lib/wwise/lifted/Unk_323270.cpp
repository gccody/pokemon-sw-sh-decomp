// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_328940;
struct Unk_328940_arg1;
struct Unk_32ac10;
struct Unk_32ac10_arg1;
struct Unk_32b100;
struct Unk_32b100_arg1;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_323270_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_323270_Self_140;
struct Unk_323270_Self {
    virtual void vf0();
    u8 field_8[0x18];
    u8 field_20[0x18];
    u8 field_38[0x18];
    u8 field_50[0x18];
    void* field_68;
    u8 _70[0x48];
    u8 field_b8[0x18];
    u8 field_d0[0x18];
    u8 field_e8[0x18];
    u8 field_100[0x28];
    u32 field_128;
    u32 field_12c;
    u8 _130[0x8];
    u8 field_138;
    u8 _139[0x7];
    Unk_323270_Self_140* field_140;
    u64 field_148;
    void* field_150;
};
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_323270_Self, field_150, 0x150);
struct Unk_323270_Self_140 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_323270_Self_140, field_90, 0x90);
struct Unk_323470_Self_140;
struct Unk_323470_Self_158;
struct Unk_323470_Self {
    u64 _0[0x1];
    u8 field_8[0x18];
    u8 field_20[0x18];
    u8 field_38[0x18];
    u8 field_50[0x18];
    void* field_68;
    u64 field_70;
    u8 _78[0x10];
    u64 field_88;
    u8 _90[0x10];
    u64 field_a0;
    u8 _a8[0x10];
    u8 field_b8[0x18];
    u8 field_d0[0x18];
    u8 field_e8[0x18];
    u8 field_100[0x28];
    u32 field_128;
    u32 field_12c;
    u8 _130[0x4];
    u8 field_134;
    u8 _135[0xb];
    Unk_323470_Self_140* field_140;
    u64 field_148;
    void* field_150;
    Unk_323470_Self_158* field_158;
};
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_323470_Self, field_158, 0x158);
struct Unk_323470_S0 {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x10];
};
PKMN_OFFSET_ASSERT(Unk_323470_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_323470_S0, field_a8, 0xa8);
struct Unk_323470_Self_158 {
    u64 _0[0x13];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_323470_Self_158, field_98, 0x98);
struct Unk_323470_Self_140 {
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_323470_Self_140, field_90, 0x90);
void Unk_32b100_set(Unk_32b100*, Unk_32b100_arg1*);
void Unk_328940_set(Unk_328940*, Unk_328940_arg1*);
void Unk_329120(void*, void*);
void Unk_32ac10_set(Unk_32ac10*, Unk_32ac10_arg1*);
void Unk_32b140(void*);
void Unk_328980(void*);
void Unk_329170(void*);
void Unk_32ac50(void*);

// 0x7100323270
bool Unk_323270(void* a0, void* a1) {
    Unk_323270_Self* self = static_cast<Unk_323270_Self*>(a0);
    Unk_323270_Arg1* p1_ = static_cast<Unk_323270_Arg1*>(a1);
    Unk_32b100_set(reinterpret_cast<Unk_32b100*>(self->field_b8), reinterpret_cast<Unk_32b100_arg1*>(p1_));
    Unk_32b100_set(reinterpret_cast<Unk_32b100*>(self->field_d0), reinterpret_cast<Unk_32b100_arg1*>(p1_));
    Unk_32b100_set(reinterpret_cast<Unk_32b100*>(self->field_e8), reinterpret_cast<Unk_32b100_arg1*>(p1_));
    Unk_32b100_set(reinterpret_cast<Unk_32b100*>(self->field_100), reinterpret_cast<Unk_32b100_arg1*>(p1_));
    if (self->field_138 != 0) {
        void* p0 = self->field_150;
        if (p0 != nullptr) {
            Unk_328940_set(static_cast<Unk_328940*>(p0), reinterpret_cast<Unk_328940_arg1*>(p1_));
            void* p1 = self->field_150;
            if (p1 != nullptr) {
                p1_->vf3(p1);
            }
            self->field_150 = nullptr;
        }
    }
    u64 v0 = self->field_148;
    if (v0 != 0) {
        p1_->vf3(reinterpret_cast<void*>(v0));
        self->field_148 = 0;
    }
    Unk_323270_Self_140* p2 = self->field_140;
    if (p2 != nullptr) {
        Unk_323270_Self_140* p4;
        if (self->field_128 != 0) {
            Unk_329120(p2, p1_);
            Unk_32b100_set(reinterpret_cast<Unk_32b100*>(self->field_140->field_90), reinterpret_cast<Unk_32b100_arg1*>(p1_));
            if (self->field_128 >= 2) {
                u64 v1 = 1;
                do {
                    Unk_329120(reinterpret_cast<Unk_Stride<0xa8>*>(self->field_140) + v1, p1_);
                    Unk_32b100_set(reinterpret_cast<Unk_32b100*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0xa8>*>(self->field_140) + v1) + 0x90), reinterpret_cast<Unk_32b100_arg1*>(p1_));
                    v1 = v1 + 1;
                } while (v1 < static_cast<u64>(self->field_128));
            }
            Unk_323270_Self_140* p3 = self->field_140;
            p4 = p3;
        } else {
            p4 = p2;
        }
        p1_->vf3(p4);
        self->field_140 = nullptr;
    }
    Unk_32ac10_set(reinterpret_cast<Unk_32ac10*>(self->field_8), reinterpret_cast<Unk_32ac10_arg1*>(p1_));
    Unk_32ac10_set(reinterpret_cast<Unk_32ac10*>(self->field_20), reinterpret_cast<Unk_32ac10_arg1*>(p1_));
    Unk_32ac10_set(reinterpret_cast<Unk_32ac10*>(self->field_38), reinterpret_cast<Unk_32ac10_arg1*>(p1_));
    Unk_32ac10_set(reinterpret_cast<Unk_32ac10*>(self->field_50), reinterpret_cast<Unk_32ac10_arg1*>(p1_));
    void* p5 = self->field_68;
    if (p5 != nullptr) {
        void* p7;
        if (self->field_12c != 0) {
            Unk_32ac10_set(static_cast<Unk_32ac10*>(p5), reinterpret_cast<Unk_32ac10_arg1*>(p1_));
            if (self->field_12c >= 2) {
                u64 v2 = 1;
                do {
                    Unk_32ac10_set(reinterpret_cast<Unk_32ac10*>(static_cast<Unk_Stride<0x18>*>(self->field_68) + v2), reinterpret_cast<Unk_32ac10_arg1*>(p1_));
                    v2 = v2 + 1;
                } while (v2 < static_cast<u64>(self->field_12c));
            }
            void* p6 = self->field_68;
            p7 = p6;
        } else {
            p7 = p5;
        }
        p1_->vf3(p7);
        self->field_68 = nullptr;
        self->field_12c = 0;
    }
    self->vf0();
    p1_->vf3(self);
    return true;
}

// 0x7100323470
bool Unk_323470(void* a0) {
    Unk_323470_Self* self = static_cast<Unk_323470_Self*>(a0);
    Unk_32b140(self->field_b8);
    Unk_32b140(self->field_d0);
    Unk_32b140(self->field_e8);
    Unk_32b140(self->field_100);
    void* p0 = self->field_150;
    if (p0 != nullptr) {
        Unk_328980(p0);
    }
    self->field_70 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 0;
    self->field_88 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x94) = 0;
    self->field_a0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xac) = 0;
    if (self->field_158->field_98 != 0 && self->field_134 != 0) {
        u64 v0 = 0;
        do {
            Unk_323470_S0* p1 = &static_cast<Unk_323470_S0*>(reinterpret_cast<void*>(self->field_148))[v0];
            u64 v1 = v0 + 1;
            p1->field_a0 = 0;
            p1->field_a8 = 0;
            v0 = v1;
        } while (v0 < static_cast<u64>(self->field_134));
    }
    Unk_323470_Self_140* p2 = self->field_140;
    if (p2 != nullptr && self->field_128 != 0) {
        Unk_329170(p2);
        Unk_32b140(self->field_140->field_90);
        if (self->field_128 >= 2) {
            u64 v2 = 1;
            do {
                Unk_329170(reinterpret_cast<Unk_Stride<0xa8>*>(self->field_140) + v2);
                Unk_32b140(reinterpret_cast<void*>(reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0xa8>*>(self->field_140) + v2) + 0x90));
                v2 = v2 + 1;
            } while (v2 < static_cast<u64>(self->field_128));
        }
    }
    Unk_32ac50(self->field_8);
    Unk_32ac50(self->field_20);
    Unk_32ac50(self->field_38);
    Unk_32ac50(self->field_50);
    void* p3 = self->field_68;
    if (p3 == nullptr) {
        return true;
    }
    if (self->field_12c == 0) {
        return true;
    }
    Unk_32ac50(p3);
    if (self->field_12c < 2) {
        return true;
    }
    u64 v3 = 1;
    do {
        Unk_32ac50(static_cast<Unk_Stride<0x18>*>(self->field_68) + v3);
        v3 = v3 + 1;
    } while (v3 < static_cast<u64>(self->field_12c));
    return true;
}
