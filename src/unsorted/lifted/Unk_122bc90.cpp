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
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
struct Unk_239a418_Type;
struct Unk_122bc90_Self_0_68_60 {
    virtual Unk_239a418_Type* vf0();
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
struct Unk_122bc90_Self_0;
struct Unk_122bc90_Self_10_0;
struct Unk_122bc90_Self {
    Unk_122bc90_Self_0* field_0;
    u64 field_8;
    Unk_122bc90_Self_10_0** field_10;
    void* field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_122bc90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_122bc90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_122bc90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_122bc90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_122bc90_Self, field_20, 0x20);
struct Unk_122bc90_Self_0_68 {
    u64 _0[0xc];
    Unk_122bc90_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122bc90_Self_0_68, field_60, 0x60);
struct Unk_122bc90_Self_0 {
    u64 _0[0xd];
    Unk_122bc90_Self_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_122bc90_Self_0, field_68, 0x68);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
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
    static Unk_239a418_Type* Unk_GetType();
};
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
void* Unk_1108730_getField58(const Unk_1108730*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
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
    Unk_122bc90_S0 l0;
    void* r0 =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
    if (r0 != nullptr) {
        u64 v0 = self->field_8;
        Unk_Invoke<void>(reinterpret_cast<void*>(v0),
                         Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                             *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0)))));
        Unk_1108a70_call(static_cast<const Unk_1108a70*>(
                             *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0))),
                         0);
        void** r1 = Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0));
        Unk_122bc90_Self_10_0** p2 = self->field_10;
        void* p3 = *r1;
        s32 r2 = Unk_117aee0(*p2);
        s32 v1 = r2 < 0xff ? r2 : 0xff;
        Unk_1108830(p3, v1 & ~(v1 >> 0x1f));
        if (Unk_117af10(*self->field_10)) {
            Unk_1108a00(*Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0)),
                        static_cast<u32*>(self->field_18)[(*self->field_10)->field_144]);
        }
        if (Unk_764b40(
                static_cast<Unk_239a418*>(Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                    *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0)))))) <= 0x63) {
            void** r3 = Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0));
            Unk_122bc90_Self_0_68_60* p4 = p1->field_68->field_60;
            void* p5 = *r3;
            Unk_239a418_Type* r4 = p4->vf0();
            Unk_239a418_Type* r5 = Unk_241cb78::Unk_GetType();
            Unk_239a418_Type* p6 = r4;
            for (;;) {
                if (p6 == r5) {
                    break;
                }
                Unk_239a418_Type* p7 = p6->field_0;
                p6 = p7;
            }
            u32 v2 = p4->field_190;
            void* p8 = self->field_20;
            u32 r6 = Unk_764b40(
                static_cast<Unk_239a418*>(Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                    *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0))))));
            if (r6 >= 0x64) {
                abort();
            }
            Unk_110ca50(p5,
                        *reinterpret_cast<u32*>(
                            static_cast<u8*>(p8) +
                            (static_cast<u64>(static_cast<u8>(r6)) * 0xcccccccd >> 0x21 & 0x7c)) *
                            v2);
        }
    }
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_122bc90_Arg1_0_48*>(&p0->field_48)->vf3();
    return false;
}
