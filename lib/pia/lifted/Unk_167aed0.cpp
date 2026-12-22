// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_245fef0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_245fef0();
    u8 _8[0x8];
};
struct Unk_2458938_10 {
    virtual void vf10_0();
    virtual void vf10_1();
    virtual void vf10_2();
    virtual void vf10_3();
    virtual void vf10_4();
};
struct Unk_2458938 : Unk_245fef0, Unk_2458938_10 {
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void vf0();
    Unk_2458938();
    u8 _18[0x8];
    void* field_20;
    u64 field_28;
    u32 field_30;
    u8 field_34[0x8];
    u32 field_3c;
    u16 field_40;
    u8 _42[0x8];
    u16 field_4a;
    u8 _4c[0x10];
    bool field_5c;
};
PKMN_OFFSET_ASSERT(Unk_2458938, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2458938, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2458938, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2458938, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_2458938, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_2458938, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2458938, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_2458938, field_5c, 0x5c);
struct Unk_2457a88 {
    virtual ~Unk_2457a88();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2457a88() {}
};
struct Unk_167bc10_Local30 {
    Unk_167bc10_Local30() {}
    Unk_167bc10_Local30(const Unk_167bc10_Local30&);
    u64 _0[0x2];
};
struct Unk_167bc10_Local30_ {
    Unk_167bc10_Local30_() {}
    Unk_167bc10_Local30_(const Unk_167bc10_Local30_&);
    u64 _0[0x2];
};
Unk_167bc10_Local30 Unk_167bc70();
void Unk_1652b20(s32);
namespace nn { namespace pia { Unk_167bc10_Local30_ Unk_165dfb0(s32); }}
extern u8 Unk_27fb0a0 __attribute__((visibility("hidden")));
extern u8 Unk_27fb0a1 __attribute__((visibility("hidden")));

// 0x710167aed0
Unk_2458938::Unk_2458938() : Unk_245fef0() {
    new (reinterpret_cast<u8*>(this) + 0x18) Unk_2457a88;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x34) = 0;
    field_3c = 0;
    field_40 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x42) = 0;
    field_20 = field_34;
    field_28 = 0x28;
    field_4a = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x4c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x54) = 0;
    field_5c = false;
    field_30 = 0;
}

// 0x710167bc10
void Unk_167bc10() {
    if (Unk_27fb0a0 != 1) {
        return;
    }
    if (Unk_27fb0a1 == 1) {
        Unk_167bc10_Local30 l0 = Unk_167bc70();
    }
    Unk_1652b20(7);
    Unk_27fb0a0 = 0;
    Unk_167bc10_Local30_ l1 = nn::pia::Unk_165dfb0(7);
}
