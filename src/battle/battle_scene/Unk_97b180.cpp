// Scope: common
// Two objects of the battle scene each ask gflib3's system for an object by a
// pair of names, placed where the global's object is, and keep what comes back.
// Placeholder names: rename once the classes are known.
#include <nn/os.h>
#include <types.h>
#include <cstdlib>

#include "unsorted/Unk_b334e0.h"
#include "unsorted/Unk_c0caf0_System.h"

void Unk_974630(void* self, bool arg1);
void Unk_ea0fd0(u64 from, void* to);
void Unk_97ad40(void* self, void* arg1, u32 arg2);
u32 Unk_987e20(u64 arg0);

struct Unk_97b180_Global {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_97b180_Global, field_60, 0x60);

struct Unk_97b180_Entry {
    u8 _0[0x18];
    Unk_239a418_Allocator* field_18;
};

struct Unk_97b180_Scene {
    u8 _0[0xa0];
    Unk_97b180_Entry field_a0[16];
    u8 _2a0[0x3d0 - 0x2a0];
    u8 field_3d0[0x528 - 0x3d0];
    Unk_239a418_Ref<Unk_b33500> field_528;
};
PKMN_OFFSET_ASSERT(Unk_97b180_Scene, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_97b180_Scene, field_528, 0x528);

inline u64 Unk_97b180_Value(Unk_239a418_Ref<Unk_b33500> system) {
    return *Unk_b334c0(system.m_ptr, 0x19);
}

inline void Unk_97b180_Place(const Unk_97b180_Global* global, Unk_b334e0_Pair& place) {
    Unk_239a418_Ref<Unk_239a418> object(global->field_60);
    Unk_ea0fd0(reinterpret_cast<u64>(object.m_ptr), &place);
}

class Unk_23c4ef0_Poke : public Unk_239a418 {
public:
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
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    u8 _60[0x3b0 - 0x60];
    Unk_97b180_Scene* field_3b0;
    u32 field_3b8;
    u8 _3bc[0x4c0 - 0x3bc];
    u32 field_4c0;
    u8 _4c4[0x500 - 0x4c4];
    Unk_239a418_Ref<Unk_239a418> field_500;
    u8 _508[0x590 - 0x508];
    u32 field_590;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Poke, field_590, 0x590);

// 0x710097b180
void Unk_97b180(Unk_23c4ef0_Poke* self, u32 arg1, u64 name) {
    self->vf47();
    const u32 at = self->field_590 = Unk_987e20(reinterpret_cast<u64>(self->field_3b0->field_3d0));
    if (at == 16)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (at >= 16)
        std::abort();
    Unk_239a418_Allocator* allocator = self->field_3b0->field_a0[at].field_18;
    Unk_974630(self, false);
    self->field_3b8 = arg1;
    const u64 value = Unk_97b180_Value(self->field_3b0->field_528);
    const Unk_97b180_Global* global = reinterpret_cast<const Unk_97b180_Global*>(Unk_24ba5a8);
    Unk_b334e0_Pair place = {0, 0};
    Unk_97b180_Place(global, place);
    const Unk_b334e0_Names names = {0xac6b1274261ea10, name, Unk_1f23098, Unk_1f23098};
    self->field_500 = Unk_b334e0_Ask(
        Unk_239a418_Ref<Unk_b33500>(self->field_3b0->field_528).m_ptr, 1,
        Unk_b334e0_Arg(allocator, names, value, 1, Unk_23d8db0_TakeRef(self->vf2()), place, 0));
    self->field_4c0 = 1;
    Unk_97ad40(self, allocator, 1);
}

class Unk_9ae7e0_Self : public Unk_239a418 {
public:
    u8 _60[0x3b0 - 0x60];
    Unk_97b180_Scene* field_3b0;
    u8 _3b8[0x4b0 - 0x3b8];
    Unk_239a418_Ref<Unk_239a418> field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_9ae7e0_Self, field_4b0, 0x4b0);

// 0x71009ae7e0
void Unk_9ae7e0(Unk_9ae7e0_Self* self, Unk_239a418_Allocator* allocator) {
    Unk_974630(self, false);
    const u64 value = Unk_97b180_Value(self->field_3b0->field_528);
    const Unk_97b180_Global* global = reinterpret_cast<const Unk_97b180_Global*>(Unk_24ba5a8);
    Unk_b334e0_Pair place = {0, 0};
    Unk_97b180_Place(global, place);
    const Unk_b334e0_Names names = {0x68c3754f4bf8081a, 0xf844f9ca817f2711, Unk_1f23098,
                                    Unk_1f23098};
    self->field_4b0 = Unk_b334e0_Ask(
        Unk_239a418_Ref<Unk_b33500>(self->field_3b0->field_528).m_ptr, 1,
        Unk_b334e0_Arg(allocator, names, value, 1, Unk_23d8db0_TakeRef(self->vf2()), place, 0));
}
