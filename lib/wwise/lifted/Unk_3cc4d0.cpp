// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2383f80;
struct Unk_2384080;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_3cc4d0_Self_18;
struct Unk_3cc4d0_Self_58;
struct Unk_3cc4d0_Self {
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
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual u32 vf30(u64);
    u8 _8[0x10];
    Unk_3cc4d0_Self_18* field_18;
    u8 field_20;
    u8 _21[0x7];
    u32 field_28;
    u8 _2c[0x4];
    u32 field_30;
    u8 _34[0x24];
    Unk_3cc4d0_Self_58* field_58;
    u64 field_60;
    u32 field_68;
    u32 field_6c;
    u8 _70[0x4];
    u32 field_74;
    u8 _78[0xa];
    u8 field_82;
};
PKMN_OFFSET_ASSERT(Unk_3cc4d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3cc4d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3cc4d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3cc4d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3cc4d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3cc4d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3cc4d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3cc4d0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_3cc4d0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_3cc4d0_Self, field_82, 0x82);
struct Unk_3cc4d0_Self_58 {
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
    virtual u64 vf14(u64);
    virtual void vf15();
    virtual u32 vf16(void*, void*, u32);
    virtual void vf17();
};
struct Unk_3cc4d0_Self_18 {
    u32 _0[0x99];
    u32 field_264;
    u8 _268[0x3];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 22, field_26b_22 : 3, : 15; }; };
};
PKMN_OFFSET_ASSERT(Unk_3cc4d0_Self_18, field_264, 0x264);
struct Unk_3cce10_Self_18;
struct Unk_3cce10_Self_58;
struct Unk_3cce10_Self {
    u64 _0[0x3];
    Unk_3cce10_Self_18* field_18;
    u8 field_20;
    u8 _21[0x7];
    u32 field_28;
    u8 _2c[0x28];
    u16 field_54;
    u8 _56[0x2];
    Unk_3cce10_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_3cce10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3cce10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3cce10_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3cce10_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_3cce10_Self, field_58, 0x58);
struct Unk_3cce10_Self_18 {
    u32 _0[0x99];
    u32 field_264;
    u16 field_268;
    u8 _26a[0x1];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 22, field_26b_22 : 3, : 15; }; };
};
PKMN_OFFSET_ASSERT(Unk_3cce10_Self_18, field_264, 0x264);
PKMN_OFFSET_ASSERT(Unk_3cce10_Self_18, field_268, 0x268);
struct Unk_3cce10_Self_58 {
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
    virtual u32 vf12();
};
u32 Unk_3cc970(void*, u64, bool);
u32 Unk_3cc0e0(Unk_2383f80*);
u32 Unk_3ccf50(Unk_2384080*, u32, u32*);

// 0x71003cc4d0
u32 Unk_3cc4d0(Unk_2384080* a0) {
    Unk_3cc4d0_Self* self = reinterpret_cast<Unk_3cc4d0_Self*>(a0);
    u32 v0 = static_cast<u32>(self->field_18->field_26b) >> 0x14 & 2;
    self->field_20 = v0 | self->field_20 & -3;
    u64 l0;
    for (;;) {
        u32 r0 = self->field_58->vf16(&l0, &self->field_68, 0);
        if (r0 != 0x11 && r0 != 0x2d) {
            if (r0 == 0x2e) {
                return 0x3f;
            }
            return 2;
        }
        u32 r1 = self->vf30(l0);
        if (r1 == 1) {
            break;
        }
        if (r1 != 0x3f) {
            return r1;
        }
    }
    u32 v4;
    if (!(!(static_cast<u32>(self->field_18->field_26b) & 0x400000))) {
        u32 r4 = Unk_3cc0e0(reinterpret_cast<Unk_2383f80*>(self));
        u32 v5;
        if (Unk_3ccf50(reinterpret_cast<Unk_2384080*>(self), r4, &self->field_28) == 1) {
            Unk_3cc4d0_Self_18* p0 = self->field_18;
            p0->field_264 = r4 - self->field_28;
            p0->field_26b_22 = 0;
            v5 = 1;
        } else {
            v5 = 2;
        }
        if (self->field_68 == 0) {
            v4 = v5;
        } else {
            u8 v6 = self->field_82;
            if (!(v6 & 2)) {
                self->field_58->vf17();
            } else {
                self->field_82 = v6 & -3;
            }
            self->field_68 = 0;
            v4 = v5;
        }
    } else {
        u64 r2 = self->field_58->vf14(0);
        u32 v1 = self->field_74;
        u32 r3 = Unk_3cc970(self, l0, false);
        u32 v2 = self->field_30 - (v1 + static_cast<u32>(r2));
        u64 v3 = static_cast<u64>(v2);
        self->field_60 += v3;
        self->field_68 = Unk_Get(self->field_68) - v2;
        self->field_6c += v2;
        v4 = r3;
    }
    self->field_82 |= 4;
    return v4;
}

// 0x71003cce10
u32 Unk_3cce10(void* a0, u32 a1, bool a2) {
    Unk_3cce10_Self* self = static_cast<Unk_3cce10_Self*>(a0);
    if (a1 != 0) {
        if (a1 == 1) {
            if (a2) {
                u32 r0 = Unk_3cc0e0(reinterpret_cast<Unk_2383f80*>(self));
                if (Unk_3ccf50(reinterpret_cast<Unk_2384080*>(self), r0, &self->field_28) != 1) {
                    return 2;
                }
                Unk_3cce10_Self_18* p0 = self->field_18;
                p0->field_264 = r0 - self->field_28;
                p0->field_26b_22 = 0;
            } else {
                if (Unk_3ccf50(reinterpret_cast<Unk_2384080*>(self), self->field_28, &self->field_28) != 1) {
                    u32 r1 = Unk_3ccf50(reinterpret_cast<Unk_2384080*>(self), 0, &self->field_28);
                    if (r1 != 1) {
                        return r1;
                    }
                }
            }
        } else {
            if (a1 == 2) {
                self->field_20 = static_cast<u32>(self->field_18->field_26b) >> 0x14 & 2 | self->field_20 & -3;
            }
        }
        return self->field_58->vf12();
    }
    self->field_28 = 0;
    Unk_3cce10_Self_18* p1 = self->field_18;
    u32 v1;
    if (p1 != nullptr) {
        u16 v0 = p1->field_268;
        v1 = v0;
    } else {
        v1 = 1;
    }
    self->field_54 = v1;
    u32 r2 = Unk_3ccf50(reinterpret_cast<Unk_2384080*>(self), 0, &self->field_28);
    if (r2 == 1) {
        return self->field_58->vf12();
    }
    return r2;
}
