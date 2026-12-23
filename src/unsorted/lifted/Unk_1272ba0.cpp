// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1272ba0_Local40_0;
struct Unk_1272ba0_Local40 {
    Unk_1272ba0_Local40_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_1272ba0_Local40, field_0, 0x0);
struct Unk_1272ba0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1272ba0_Local40_;
struct Unk_5cfad0_Literal {
    Unk_1272ba0_Local40_ Unk_5cfad0() const;
};
struct Unk_1272ba0_Local40__18;
struct Unk_1272ba0_Local40_ {
    u64 _0[0x3];
    Unk_1272ba0_Local40__18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1272ba0_Local40_, field_18, 0x18);
struct Unk_1272ba0_Local40__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1272ba0_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1272ba0_Local40_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1272ba0_Local40_0, field_60, 0x60);
struct Unk_1272ba0_Local40__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1272ba0_Local40__18, field_48, 0x48);
struct Unk_1272ba0_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    u32 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_1272ba0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1272ba0_Self, field_5e0, 0x5e0);
Unk_1272ba0_Local40 Unk_12729d0(void*, void*);
void Unk_e836a0(void*, void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_1128e40(void*);
extern u8 Unk_2428c78 __attribute__((visibility("hidden")));
extern u8 Unk_2428e28 __attribute__((visibility("hidden")));
extern void* Unk_236d888;
extern u8 Unk_2428e40 __attribute__((visibility("hidden")));

// 0x7101272ba0
u64 Unk_1272ba0(void* a0) {
    Unk_1272ba0_Self* self = static_cast<Unk_1272ba0_Self*>(a0);
    void* p0 = self->field_100;
    {
        Unk_1272ba0_Local40 l0 = Unk_12729d0(&Unk_2428c78, &Unk_2428e28);
        Unk_1272ba0_Local40_0* p1 = l0.field_0;
        void* p2 = *(p1 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p1->field_60));
        Unk_e836a0(p0, p2);
        Unk_1272ba0_Local40_0* p3 = l0.field_0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1272ba0_Local40_0_48*>(&p3->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
    u32 v0 = self->field_5e0;
    Unk_1272ba0_Local40_ l1 =
        reinterpret_cast<Unk_5cfad0_Literal*>(
            reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x30>*>(&Unk_2428e40) + v0) + 0x18)
            ->Unk_5cfad0();
    Unk_1128e40(&l1);
    Unk_1272ba0_Local40__18* p4 = l1.field_18;
    if (p4 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1272ba0_Local40__18_48*>(&p4->field_48)->vf3();
    l1.field_18 = nullptr;
    return r0;
}
