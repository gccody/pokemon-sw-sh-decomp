// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_59a520;
struct Unk_68da30;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_c6c0d0_Self_408_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_c6c0d0_Self_408_0;
struct Unk_c6c0d0_Self {
    u64 _0[0x81];
    Unk_c6c0d0_Self_408_0** field_408;
    Unk_c6c0d0_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6c0d0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6c0d0_Self, field_410, 0x410);
struct Unk_c6c0d0_Self_408_0 {
    u64 _0[0xc];
    Unk_c6c0d0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6c0d0_Self_408_0, field_60, 0x60);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_68da30_Result {
    u64 _0[0x42];
    f32 field_210;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_210, 0x210);
struct Unk_c6d520_Self_448;
struct Unk_c6d520_Self {
    u64 _0[0x89];
    Unk_c6d520_Self_448* field_448;
    Unk_c6d520_Self_448* field_450;
};
PKMN_OFFSET_ASSERT(Unk_c6d520_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_c6d520_Self, field_450, 0x450);
struct Unk_c6d520_Self_448 {
    u64 field_0;
    u8 _8[0x118];
    void* field_120;
    u8 _128[0x58];
};
PKMN_OFFSET_ASSERT(Unk_c6d520_Self_448, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6d520_Self_448, field_120, 0x120);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
    Unk_23982a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_New, field_0, 0x0);
struct Unk_c6dad0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
void* Unk_59a520_set(Unk_59a520*, bool);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_598de0(u64, u64, u64, u8);
void Unk_c6db90(void*, void*);
bool Unk_c52e00(void*);
void Unk_122b8a0(void*, void*, void*);

// 0x7100c6c0d0
void* Unk_c6c0d0(void* a0, u32 a1) {
    Unk_c6c0d0_Self* self = static_cast<Unk_c6c0d0_Self*>(a0);
    Unk_c6c0d0_Self_408_0** p0 = self->field_408;
    if (p0 != self->field_410) {
        Unk_c6c0d0_Self_408_0* p1 = *p0;
        if (p1 != nullptr) {
            Unk_c6c0d0_Self_408_0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                Unk_239a418_Type* r0 = p2->vf0();
                Unk_239a418_Type* p3 = Unk_23982a8::Unk_GetType();
                Unk_239a418_Type* p4 = r0;
                for (;;) {
                    if (p4 == nullptr) {
                        return p4;
                    }
                    if (p4 == p3) {
                        break;
                    }
                    Unk_239a418_Type* p5 = p4->field_0;
                    p4 = p5;
                }
                return Unk_59a520_set(
                    reinterpret_cast<Unk_59a520*>(reinterpret_cast<u8*>(p2) - 0x50), (a1 & 1) != 0);
            }
            return self;
        }
        return self;
    }
    return self;
}

// 0x7100c6d520
void Unk_c6d520(void* a0, void* a1, f32 a2) {
    Unk_c6d520_Self* self = static_cast<Unk_c6d520_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_c6d520_Self_448* p0 = self->field_448;
    Unk_c6d520_Self_448* p1 = self->field_450;
    if (p0 == p1) {
        return;
    }
    Unk_c6d520_Self_448* p2 = p0;
    do {
        if (p2->field_0 == *p1_) {
            Unk_68da30_Result* r0 = Unk_68da30_call(static_cast<const Unk_68da30*>(p2->field_120));
            if (r0 != nullptr) {
                r0->field_210 = a2;
            }
        }
        p2 = p2 + 1;
    } while (p1 != p2);
}

// 0x7100c6dad0
void Unk_c6dad0(u64 a0, u64 a1, u64 a2) {
    Unk_New l0;
    Unk_23982a8* r0 = (&l0)->Create<Unk_23982a8>(reinterpret_cast<Unk_239a418_Allocator*>(a2));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_c6dad0_Local38_0_48*>(&r0->field_48)->vf2();
    }
    l0.field_0 = r0;
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_23982a8* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c6dad0_Local38_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    l0.field_0 = r0;
    Unk_598de0(reinterpret_cast<u64>(r0), a2, a1, 1);
    Unk_c6db90(reinterpret_cast<void*>(a0), r0);
    if (!Unk_c52e00(r0)) {
        return;
    }
    Unk_122b8a0(reinterpret_cast<void*>(a0), reinterpret_cast<void*>(a2), &l0);
}
