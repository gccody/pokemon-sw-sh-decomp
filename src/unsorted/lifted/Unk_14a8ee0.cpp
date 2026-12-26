// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_67be10;
struct Unk_67be10_arg1;
struct Unk_685250;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_14a8ee0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(void*);
};
struct Unk_14a8ee0_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0xc];
    void* field_88;
    void* field_90;
    u8 _98[0x8];
    Unk_14a8ee0_Self_a0* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_14a8ee0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14a8ee0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14a8ee0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14a8ee0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14a8ee0_Self, field_a8, 0xa8);
struct Unk_14a92d0_Self {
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
    u8 _8[0xb8];
    void* field_c0;
    u8 _c8[0x14];
    u32 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_14a92d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14a92d0_Self, field_dc, 0xdc);
struct Unk_685250_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_685250_Result, field_58, 0x58);
void Unk_67be10_call(Unk_67be10*, const Unk_67be10_arg1*);
struct Unk_239a418;
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);

// 0x71014a8ee0
void Unk_14a8ee0(void* a0, void* a1) {
    Unk_14a8ee0_Self* self = static_cast<Unk_14a8ee0_Self*>(a0);
    Unk_67be10_call(static_cast<Unk_67be10*>(self->field_88),
                    static_cast<const Unk_67be10_arg1*>(a1));
    void* p0 = self->field_a8;
    if (p0 != nullptr) {
        Unk_1311c60_call(static_cast<Unk_1311c60*>(p0), self->field_90,
                         *reinterpret_cast<Unk_239a418*>(self->field_88));
        self->field_a0->vf9(self->field_90);
    } else {
        self->field_a0->vf9(self->field_88);
    }
    if (self->field_78 != 6) {
        return;
    }
    self->field_78 = 4;
}

// 0x71014a92d0
void Unk_14a92d0(void* a0, bool a1, bool a2) {
    Unk_14a92d0_Self* self = static_cast<Unk_14a92d0_Self*>(a0);
    self->field_dc = a1 ? (!a2 ? 3 : 2) : !a2;
    Unk_685250_Result* r0 = Unk_685250_call(static_cast<const Unk_685250*>(self->field_c0),
                                            reinterpret_cast<u64>("L_cursor_00"));
    if (r0 == nullptr) {
        return;
    }
    if (a2) {
        u8 v0 = Unk_Get(r0->field_58);
        if (v0 & 1) {
            return;
        }
        r0->field_58 = v0 | 1;
        self->vf20();
        return;
    }
    r0->field_58_0 = false;
}
