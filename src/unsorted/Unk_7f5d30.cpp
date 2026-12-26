// Scope: common
#include <types.h>
class Unk_239a418_Handle;
class Unk_23a7be8;
struct Unk_762930;
struct Unk_762940;
struct Unk_7f5d30_Self {
    u64 field_0;
    u8 field_8;
    u8 _9[0x183];
    u32 field_18c;
    u8 field_190;
    u8 field_191;
    u8 field_192;
    u8 field_193;
    bool field_194;
    u8 field_195;
    u8 field_196;
    u8 _197[0x1];
    u32 field_198;
    u32 field_19c;
    u32 field_1a0;
    u32 field_1a4;
    u8 field_1a8;
    u8 _1a9[0x167];
    u8 field_310[0x95];
    u8 field_3a5;
    u8 _3a6[0x6ba];
    u32 field_a60;
    u8 _a64[0x4];
    u32 field_a68;
};
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_18c, 0x18c);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_191, 0x191);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_192, 0x192);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_193, 0x193);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_195, 0x195);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_196, 0x196);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_3a5, 0x3a5);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Self, field_a68, 0xa68);
struct Unk_7f5d30_Arg2 {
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
    virtual void* vf11(u32);
};
struct Unk_23a79a8 {
    Unk_23a79a8();
    ~Unk_23a79a8();
    u64 _0[0x17];
};
struct Unk_7f5d30_Local140 {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u32 field_10;
    u8 field_14;
    u8 _15[0x3];
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7f5d30_Local140, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Local140, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Local140, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Local140, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Local140, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Local140, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Local140, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7f5d30_Local140, field_1c, 0x1c);
extern "C" void* memset(void*, int, unsigned long);
void Unk_7f38a0(void*, void*, void*, void*);
void Unk_e87fe0(u64, void*);
void Unk_7f4000(void*, u64, void*);
void Unk_7f4210(void*, u32, u32, void*);
void Unk_7f5210(u64, u32, u64, void*);
namespace pkmn {
u8 GetVersion();
}
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_762940_call(const Unk_762940*);
void Unk_76c4a0(void*, u32, u16);
void Unk_76ca40(void*, void*, u32);
extern void* Unk_24ba5a8;

// 0x71007f5d30
void Unk_7f5d30(void* a0,
                Unk_239a418_Handle& a1,
                void* a2,
                Unk_23a7be8& a3,
                Unk_23a7be8& a4,
                u32 a5,
                void* a6,
                void* a7) {
    Unk_7f5d30_Self* self = static_cast<Unk_7f5d30_Self*>(a0);
    Unk_7f5d30_Arg2* p2_ = static_cast<Unk_7f5d30_Arg2*>(a2);
    void* p0 = Unk_24ba5a8;
    memset(self, 0, 0xce0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x2f3) = 0xa;
    self->field_a68 = 0x3f800000;
    Unk_7f38a0(self, p0, a6, a7);
    Unk_e87fe0(0xe6f4af6883a855c1, self->field_310);
    Unk_7f4000(self, reinterpret_cast<u64>(&a1), a7);
    Unk_7f4210(self, 1, a5, a7);
    Unk_7f5210(reinterpret_cast<u64>(self), 4, reinterpret_cast<u64>(p2_), a7);
    s32 v0 = pkmn::GetVersion() != 0x2c ? 3 : 2;
    s32 v1 = pkmn::GetVersion() == 0x2c ? 3 : 2;
    Unk_7f5210(reinterpret_cast<u64>(self), v0, reinterpret_cast<u64>(&a3), a7);
    Unk_7f5210(reinterpret_cast<u64>(self), v1, reinterpret_cast<u64>(&a4), a7);
    self->field_0 = 0x200000000;
    self->field_3a5 = 5;
    self->field_8 = 1;
    self->field_1a8 = 3;
    {
        void* r0 = p2_->vf11(0);
        u32 r1 = Unk_762930_call(static_cast<const Unk_762930*>(r0));
        u32 r2 = Unk_762940_call(static_cast<const Unk_762940*>(r0));
        Unk_23a79a8 l0;
        Unk_76c4a0(&l0, r1, r2);
        Unk_7f5d30_Local140 l1;
        Unk_76ca40(&l0, &l1, 1);
        self->field_18c = l1.field_0;
        self->field_190 = l1.field_4;
        self->field_191 = l1.field_5;
        self->field_192 = l1.field_6;
        self->field_193 = l1.field_7;
        self->field_194 = false;
        self->field_195 = l1.field_8;
        self->field_198 = l1.field_c;
        self->field_1a0 = l1.field_10;
        self->field_196 = l1.field_14;
        self->field_19c = l1.field_18;
        self->field_1a4 = l1.field_1c;
    }
    self->field_a60 |= 0x1100;
}
