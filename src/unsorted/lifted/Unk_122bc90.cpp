// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_1108730;
struct Unk_1108a70;
struct Unk_1134fa0;
struct Unk_239a418;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
struct Unk_122bc90_Result6;
struct Unk_122bc90_Self_0_68_60 {
    virtual Unk_122bc90_Result6* vf0();
    u8 _8[0x188];
    u32 field_190;
};
PKMN_OFFSET_ASSERT(Unk_122bc90_Self_0_68_60, field_190, 0x190);
struct Unk_122bc90_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122bc90_Self_8 {
    u64 field_0;
    u8 _8[0x18];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_122bc90_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122bc90_Self_8, field_20, 0x20);
struct Unk_122bc90_Self_0_68 {
    u64 _0[0xc];
    Unk_122bc90_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122bc90_Self_0_68, field_60, 0x60);
struct Unk_122bc90_Self_0;
struct Unk_122bc90_Self_10_0;
struct Unk_122bc90_Self {
    Unk_122bc90_Self_0* field_0;
    Unk_122bc90_Self_8* field_8;
    Unk_122bc90_Self_10_0** field_10;
    void* field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_122bc90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122bc90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122bc90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_122bc90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_122bc90_Self, field_20, 0x20);
struct Unk_122bc90_Self_0 {
    u64 _0[0xd];
    Unk_122bc90_Self_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_122bc90_Self_0, field_68, 0x68);
struct Unk_122bc90_Result6 {
    Unk_122bc90_Result6* field_0;
};
PKMN_OFFSET_ASSERT(Unk_122bc90_Result6, field_0, 0x0);
struct Unk_122bc90_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122bc90_Arg1_0, field_48, 0x48);
struct Unk_122bc90_Self_10_0 {
    u32 _0[0x51];
    u32 field_144;
};
PKMN_OFFSET_ASSERT(Unk_122bc90_Self_10_0, field_144, 0x144);
struct Unk_122bc90_S0 {
    u64 _0[0x1];
};
struct Unk_241cb78 {
    static Unk_122bc90_Result6* Unk_GetType();
};
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
void* Unk_1108730_getField58(const Unk_1108730*);
void Unk_1108a70_call(const Unk_1108a70*, u32);
s32 Unk_117aee0(void*);
void Unk_1108830(void*, u32);
bool Unk_117af10(void*);
void Unk_1108a00(void*, u32);
u32 Unk_764b40(Unk_239a418*);
void Unk_110ca50(void*, u32);

// 0x710122bc90
bool Unk_122bc90(void* a0, void* a1) {
    Unk_122bc90_Self* self = static_cast<Unk_122bc90_Self*>(a0);
    Unk_122bc90_Arg1_0** p1_ = static_cast<Unk_122bc90_Arg1_0**>(a1);
    Unk_122bc90_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_122bc90_Self_0* p1 = self->field_0;
    void* l1;
    Unk_122bc90_S0 l0;
    void* r0 =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
    if (r0 != nullptr) {
        Unk_122bc90_Self_8* p2 = self->field_8;
        void** r1 = Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0));
        void* p3 = *r1;
        void* r2 = Unk_1108730_getField58(static_cast<const Unk_1108730*>(p3));
        l1 = r2;
        u64 v0 = p2->field_0;
        reinterpret_cast<void (*)(void*, void*)>(v0)(p2->field_20, &l1);
        void** r3 = Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0));
        void* p4 = *r3;
        Unk_1108a70_call(static_cast<const Unk_1108a70*>(p4), 0);
        void** r4 = Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0));
        Unk_122bc90_Self_10_0** p5 = self->field_10;
        void* p6 = *r4;
        Unk_122bc90_Self_10_0* p7 = *p5;
        s32 r5 = Unk_117aee0(p7);
        s32 v1 = r5 < 0xff ? r5 : 0xff;
        Unk_1108830(p6, v1 & ~(v1 >> 0x1f));
        Unk_122bc90_Self_10_0** p8 = self->field_10;
        Unk_122bc90_Self_10_0* p9 = *p8;
        bool r6 = Unk_117af10(p9);
        if (r6) {
            void** r7 = Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0));
            Unk_122bc90_Self_10_0** p10 = self->field_10;
            void* p11 = self->field_18;
            Unk_122bc90_Self_10_0* p12 = *p10;
            u32 v2 = p12->field_144;
            void* p13 = *r7;
            u32 v3 = static_cast<u32*>(p11)[v2];
            Unk_1108a00(p13, v3);
        }
        void** r8 = Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0));
        void* p14 = *r8;
        void* r9 = Unk_1108730_getField58(static_cast<const Unk_1108730*>(p14));
        u32 r10 = Unk_764b40(static_cast<Unk_239a418*>(r9));
        if (r10 <= 0x63) {
            void** r11 = Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0));
            Unk_122bc90_Self_0_68* p15 = p1->field_68;
            Unk_122bc90_Self_0_68_60* p16 = p15->field_60;
            void* p17 = *r11;
            Unk_122bc90_Result6* r12 = p16->vf0();
            Unk_122bc90_Result6* r13 = Unk_241cb78::Unk_GetType();
            Unk_122bc90_Result6* p18 = r12;
            for (;;) {
                if (p18 == r13) {
                    break;
                }
                Unk_122bc90_Result6* p19 = p18->field_0;
                p18 = p19;
            }
            u32 v4 = p16->field_190;
            void* p20 = self->field_20;
            void** r14 = Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0));
            void* p21 = *r14;
            void* r15 = Unk_1108730_getField58(static_cast<const Unk_1108730*>(p21));
            u32 r16 = Unk_764b40(static_cast<Unk_239a418*>(r15));
            if (r16 >= 0x64) {
                abort();
            }
            u32 v5 = *reinterpret_cast<u32*>(
                static_cast<u8*>(p20) +
                (static_cast<u64>(static_cast<u8>(r16)) * 0xcccccccd >> 0x21 & 0x7c));
            Unk_110ca50(p17, v5 * v4);
        }
    }
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_122bc90_Arg1_0_48*>(&p0->field_48)->vf3();
    return false;
}
