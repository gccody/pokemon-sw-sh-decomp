// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5c6930;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_d0a120_Localb0;
struct Unk_2399140 {
    virtual ~Unk_2399140();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_d0a120_Localb0 Unk_5c68f0() const;
    Unk_2399140() {}
    struct {
        u8 field_8[0x30];
    };
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399140, field_8, 0x8);
struct Unk_d0a120_Self {
    u64 _0[0x49];
    struct {
        u8 field_248[0x30];
    };
    u8 _278[0x8a0];
    u32 field_b18;
    u32 field_b1c;
    u8 _b20[0x40];
    u64 field_b60;
};
PKMN_OFFSET_ASSERT(Unk_d0a120_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_d0a120_Self, field_b18, 0xb18);
PKMN_OFFSET_ASSERT(Unk_d0a120_Self, field_b1c, 0xb1c);
PKMN_OFFSET_ASSERT(Unk_d0a120_Self, field_b60, 0xb60);
struct Unk_d0a120_Localb0 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x10];
};
PKMN_OFFSET_ASSERT(Unk_d0a120_Localb0, field_20, 0x20);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_7b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_7b8;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x768];
    Unk_24ba5a8_Data_0_90_7b8* field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_7b8, 0x7b8);
struct Unk_24ba5a8_Data_0_90_7b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_7b8, field_48, 0x48);
bool Unk_5c6930_getField8(const Unk_5c6930*);
void* Unk_ce0300(void*, void*);
u32 Unk_ce0400(u64, void*);
s32 Unk_ce0480(u64, void*);
extern const u32 Unk_1f24ec0[] __attribute__((visibility("hidden")));
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d0a120
void Unk_d0a120(void* a0) {
    Unk_d0a120_Self* self = static_cast<Unk_d0a120_Self*>(a0);
    Unk_2399140 l0;
    new (&l0) Unk_2399140;
    *reinterpret_cast<Unk_Block<0x30>*>(l0.field_8) =
        *reinterpret_cast<Unk_Block<0x30>*>(self->field_248);
    if (Unk_5c6930_getField8(reinterpret_cast<const Unk_5c6930*>(&l0))) {
        u64 l2;
        Unk_d0a120_Localb0 l1 = (&l0)->Unk_5c68f0();
        l2 = l1.field_20;
        Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_90_7b8* p1 = p0->field_7b8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_7b8_48*>(&p1->field_48)->vf2();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
        void* r0 = Unk_ce0300(p1, &l2);
        u32 v0;
        if (r0 != nullptr) {
            u32 r1 = Unk_ce0400(reinterpret_cast<u64>(p1), r0);
            v0 = r1 != 2 ? r1 == 1 : r1;
        } else {
            v0 = 0;
        }
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_7b8_48*>(&p1->field_48)->vf3();
        }
        self->field_b1c = v0;
        Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_90_7b8* p3 = p2->field_7b8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_7b8_48*>(&p3->field_48)->vf2();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
        void* r2 = Unk_ce0300(p3, &l2);
        u32 v2;
        if (r2 != nullptr) {
            s32 r3 = Unk_ce0480(reinterpret_cast<u64>(p3), r2);
            if (static_cast<u32>(r3) <= 5) {
                u32 v1 = Unk_1f24ec0[r3];
                v2 = v1;
            } else {
                v2 = 6;
            }
        } else {
            v2 = 0;
        }
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_7b8_48*>(&p3->field_48)->vf3();
        }
        self->field_b18 = v2;
        self->field_b60 = l2;
    } else {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xb18) = 0;
    }
}
