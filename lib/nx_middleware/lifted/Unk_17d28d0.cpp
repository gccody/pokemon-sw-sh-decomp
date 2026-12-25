// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <string.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_17e5ca0;
struct Unk_17d28d0_Self {
    u16 field_0;
    u16 field_2;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17d28d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17d28d0_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_17d28d0_Self, field_4, 0x4);
struct Unk_24942d0_Data {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_24942d0_Data, field_0, 0x0);
struct Unk_27fdb30_Data_0;
struct Unk_17e5d70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_27fdb30_Data_0* vf2(u32, u32);
};
struct Unk_17e5d70_Arg1;
struct Unk_27fdb30_Data_0 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    Unk_17e5d70_Arg1* field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_27fdb30_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fdb30_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fdb30_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27fdb30_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fdb30_Data_0, field_28, 0x28);
struct Unk_17e5d70_Arg1 {
    u64 _0[0x1d7];
    u64 field_eb8;
    u64 field_ec0;
    u8 field_ec8[0x10];
    u64 field_ed8;
    u64 field_ee0;
    u64 field_ee8;
    u8 field_ef0[0x18];
    u64 field_f08;
};
PKMN_OFFSET_ASSERT(Unk_17e5d70_Arg1, field_eb8, 0xeb8);
PKMN_OFFSET_ASSERT(Unk_17e5d70_Arg1, field_ec0, 0xec0);
PKMN_OFFSET_ASSERT(Unk_17e5d70_Arg1, field_ec8, 0xec8);
PKMN_OFFSET_ASSERT(Unk_17e5d70_Arg1, field_ed8, 0xed8);
PKMN_OFFSET_ASSERT(Unk_17e5d70_Arg1, field_ee0, 0xee0);
PKMN_OFFSET_ASSERT(Unk_17e5d70_Arg1, field_ee8, 0xee8);
PKMN_OFFSET_ASSERT(Unk_17e5d70_Arg1, field_ef0, 0xef0);
PKMN_OFFSET_ASSERT(Unk_17e5d70_Arg1, field_f08, 0xf08);
struct Unk_24947c8 {
    virtual ~Unk_24947c8();
    Unk_24947c8() {}
};
extern u8 Unk_27fdb18;
extern Unk_24942d0_Data Unk_24942d0;
void Unk_17ccae0(void*, ...);
void Unk_17e5ac0(void*);
void Unk_17e5c40(void*);
void Unk_17e5ca0_call(const Unk_17e5ca0*);
void Unk_17e5cf0(void*);
void Unk_17d6d30_get();
void Unk_17ccc10(const char*, ...);
extern Unk_27fdb30_Data_0* Unk_27fdb30;
extern u8 Unk_1aa8a66 __attribute__((visibility("hidden")));

// 0x71017d28d0
void Unk_17d28d0(Unk_17d28d0_Self* a0, u32 a1) {
    if (Unk_27fdb18 != 0) {
        a0->field_0 = Unk_24942d0.field_0;
        a0->field_2 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&Unk_24942d0) + 0x2);
        a0->field_4 = Unk_24942d0.field_0;
        return;
    }
    a0->field_0 = a1;
    a0->field_4 = a1;
    a0->field_2 = a1 >> 0x10;
}

// 0x71017e5d70
void Unk_17e5d70(void* a0, void* a1, u32 a2) {
    Unk_17e5d70_Self* self = static_cast<Unk_17e5d70_Self*>(a0);
    Unk_17e5d70_Arg1* p1_ = static_cast<Unk_17e5d70_Arg1*>(a1);
    if (Unk_27fdb30 != nullptr) {
        Unk_17ccae0(&Unk_1aa8a66);
    }
    Unk_27fdb30_Data_0* r0 = self->vf2(0x30, 0x80);
    if (r0 != nullptr) {
        new (r0) Unk_24947c8;
        r0->field_20 = a2;
        r0->field_28 = 0;
        r0->field_10 = 0x3f8000003f800000;
        r0->field_18 = p1_;
        r0->field_8 = 0x3f8000003f800000;
        p1_->field_eb8 = 0;
        p1_->field_ec0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17e5ac0));
        memset(p1_->field_ec8, 0, 0x10);
        p1_->field_ed8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17e5c40));
        p1_->field_ee0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17e5ca0_call));
        p1_->field_ee8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17e5cf0));
        memset(p1_->field_ef0, 0, 0x18);
        p1_->field_f08 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17d6d30_get));
        Unk_27fdb30 = r0;
        return;
    }
    Unk_17ccc10("[ConnectedStripe] Memory Allocate Error!! : %d\n", 0x30);
}
