// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_131ed40_Local58__0;
struct Unk_131ed40_Local58_ {
    Unk_131ed40_Local58_() {}
    Unk_131ed40_Local58_(const Unk_131ed40_Local58_&);
    Unk_131ed40_Local58__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_131ed40_Local58_, field_0, 0x0);
struct Unk_131ed40_Local58__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131ed40_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131ed40_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131ed40_Self_2b0_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131ed40_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_131ed40_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_131ed40_Self_60, field_b0, 0xb0);
struct Unk_131ed40_Local58__0_60;
struct Unk_131ed40_Local58__0 {
    u64 _0[0xc];
    Unk_131ed40_Local58__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_131ed40_Local58__0, field_60, 0x60);
struct Unk_131ed40_Self_2b0;
struct Unk_131ed40_Self {
    u64 _0[0xc];
    Unk_131ed40_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_131ed40_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_131ed40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_131ed40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_131ed40_Self, field_2b0, 0x2b0);
struct Unk_131ed40_Self_2b0_2e0;
struct Unk_131ed40_Self_2b0_2e8;
struct Unk_131ed40_Self_2b0_2f0;
struct Unk_131ed40_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_131ed40_Self_2b0_2e0* field_2e0;
    Unk_131ed40_Self_2b0_2e8* field_2e8;
    Unk_131ed40_Self_2b0_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_131ed40_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_131ed40_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_131ed40_Self_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_131ed40_Self_2b0, field_2f0, 0x2f0);
struct Unk_131ed40_S0 {
    u32 _0[0xb];
    u8 field_2c;
    u8 _2d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_131ed40_S0, field_2c, 0x2c);
struct Unk_131ed40_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x18];
};
PKMN_OFFSET_ASSERT(Unk_131ed40_S1, field_10, 0x10);
struct Unk_131ed40_Local58__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131ed40_Local58__0_60, field_48, 0x48);
struct Unk_131ed40_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131ed40_Self_2b0_2e0, field_48, 0x48);
struct Unk_131ed40_Self_2b0_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131ed40_Self_2b0_2f0, field_48, 0x48);
struct Unk_131ed40_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_131ed40_Self_2b0_2e8, field_48, 0x48);
Unk_131ed40_Local58_ Unk_e7eb10(u64, u32);
void* Unk_e84250(void*, void*);
u32 Unk_14eebd0_get(const Unk_14eebd0*);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
void Unk_1313270(void*, u32, void*, void*, u8);
struct Unk_23a0e68;
void Unk_13133a0(void*, u32, Unk_23a0e68&, u32, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern u8 Unk_1f338a0 __attribute__((visibility("hidden")));

// 0x710131ed40
void Unk_131ed40(void* a0, u32 a1) {
    Unk_131ed40_Self* self = static_cast<Unk_131ed40_Self*>(a0);
    u64 l1;
    Unk_131ed40_Local58__0_60* p0;
    Unk_131ed40_Self_2b0* p1;
    Unk_131ed40_Self_2b0_2e0* p2;
    Unk_131ed40_Self_2b0_2f0* p3;
    Unk_131ed40_Self_2b0_2e8* p4;
    void* p5;
    void* r0;
    u32 r1;
    u32 v0;
label0:;
    {
        Unk_131ed40_Local58_ l0 = Unk_e7eb10(self->field_60->field_b0, 0);
        p0 = l0.field_0->field_60;
        if (p0 != nullptr) {
        label1:;
            reinterpret_cast<Unk_131ed40_Local58__0_60_48*>(&p0->field_48)->vf2();
        }
    label2:;
        Unk_Release(l0.field_0);
    }
    p1 = self->field_2b0;
    if (p1 != nullptr) {
    label3:;
        reinterpret_cast<Unk_131ed40_Self_2b0_48*>(&p1->field_48)->vf2();
    }
label4:;
    p2 = p1->field_2e0;
    if (p2 != nullptr) {
    label5:;
        reinterpret_cast<Unk_131ed40_Self_2b0_2e0_48*>(&p2->field_48)->vf2();
    }
label6:;
    p3 = p1->field_2f0;
    if (p3 != nullptr) {
    label7:;
        reinterpret_cast<Unk_131ed40_Self_2b0_2f0_48*>(&p3->field_48)->vf2();
    }
label8:;
    p4 = p1->field_2e8;
    if (p4 != nullptr) {
    label9:;
        reinterpret_cast<Unk_131ed40_Self_2b0_2e8_48*>(&p4->field_48)->vf2();
    }
label10:;
    if (a1 == 1) {
    label11:;
        p5 = self->field_100;
        l1 = 0x6aeb7356315d2e51;
        r0 = Unk_e84250(p5, &l1);
        r1 = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(r0));
        v0 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(r0)) + r1;
        if (reinterpret_cast<Unk_ItemsAt<Unk_131ed40_S0, 0x5d0>*>(self)->Unk_At(v0).field_2c != 0) {
        label12:;
            Unk_1313270(
                p2, 0, p0,
                reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x30>*>(self) + v0) + 0x5d8, 0);
        } else {
        label13:;
            Unk_13133a0(p2, 0,
                        *reinterpret_cast<Unk_23a0e68*>(
                            reinterpret_cast<Unk_ItemsAt<Unk_131ed40_S1, 0x5d0>*>(self)
                                ->Unk_At(v0)
                                .field_10),
                        0, 0);
        }
    }
label14:;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0),
               reinterpret_cast<u64*>(reinterpret_cast<Unk_Stride<0x8>*>(&Unk_1f338a0) +
                                      static_cast<s32>(a1)),
               reinterpret_cast<Unk_239a418*>(p4));
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p2), p3, *reinterpret_cast<Unk_239a418*>(p4));
    reinterpret_cast<Unk_131ed40_Self_2b0_2e8_48*>(&p4->field_48)->vf3();
    if (p3 != nullptr) {
    label15:;
        reinterpret_cast<Unk_131ed40_Self_2b0_2f0_48*>(&p3->field_48)->vf3();
    }
label16:;
    if (p2 != nullptr) {
    label17:;
        reinterpret_cast<Unk_131ed40_Self_2b0_2e0_48*>(&p2->field_48)->vf3();
    }
label18:;
    reinterpret_cast<Unk_131ed40_Self_2b0_48*>(&p1->field_48)->vf3();
    if (p0 != nullptr) {
    label19:;
        reinterpret_cast<Unk_131ed40_Local58__0_60_48*>(&p0->field_48)->vf3();
    label20:;
        return;
    }
label21:;
}
