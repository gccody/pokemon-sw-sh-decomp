// Scope: common
//
// Which of a battle scene object's models are shown. Placeholder names: rename once the classes are
// known.
#include <atomic>

#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_b99000_Call.h"

struct Unk_b33500_Self;
void Unk_b33870(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> owner, void* f);
void Unk_12f2d90(void* self, bool shown, u32 a2);
void Unk_97d9a0(void* self, u64 name, f32 value, u32 index);

// Lambdas that show an object's two parts, each if its flag is set.
class __attribute__((visibility("hidden"))) Unk_23c2040 {
public:
    Unk_23c2040(bool* first, bool* second) : field_8(first), field_10(second) {}
    virtual ~Unk_23c2040();
    virtual Unk_23c2040* vf2();
    virtual void vf3(Unk_23c2040* p);
    virtual void vf4();
    virtual void vf5();

    bool* field_8;
    bool* field_10;
};
PKMN_SIZE_ASSERT(Unk_23c2040, 0x18);
class __attribute__((visibility("hidden"))) Unk_23c2088 {
public:
    Unk_23c2088(bool* first, bool* second) : field_8(first), field_10(second) {}
    virtual ~Unk_23c2088();
    virtual Unk_23c2088* vf2();
    virtual void vf3(Unk_23c2088* p);
    virtual void vf4();
    virtual void vf5();

    bool* field_8;
    bool* field_10;
};
PKMN_SIZE_ASSERT(Unk_23c2088, 0x18);
class __attribute__((visibility("hidden"))) Unk_23c20d0 {
public:
    Unk_23c20d0(bool* first, bool* second) : field_8(first), field_10(second) {}
    virtual ~Unk_23c20d0();
    virtual Unk_23c20d0* vf2();
    virtual void vf3(Unk_23c20d0* p);
    virtual void vf4();
    virtual void vf5();

    bool* field_8;
    bool* field_10;
};
PKMN_SIZE_ASSERT(Unk_23c20d0, 0x18);
class __attribute__((visibility("hidden"))) Unk_23c2118 {
public:
    Unk_23c2118(bool* first, bool* second) : field_8(first), field_10(second) {}
    virtual ~Unk_23c2118();
    virtual Unk_23c2118* vf2();
    virtual void vf3(Unk_23c2118* p);
    virtual void vf4();
    virtual void vf5();

    bool* field_8;
    bool* field_10;
};
PKMN_SIZE_ASSERT(Unk_23c2118, 0x18);

struct Unk_97e8d0_Scene {
    u8 _0[0x528];
    Unk_239a418_Ref<Unk_239a418> field_528;
};
PKMN_OFFSET_ASSERT(Unk_97e8d0_Scene, field_528, 0x528);

class Unk_97e8d0_Self {
public:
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
    virtual bool vf50();
    virtual void vf51();
    virtual void vf52(bool shown, u32 kind);
    virtual void vf53();
    virtual bool vf54(u32 kind);
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual bool vf63(u32 kind);
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();

    u8 _8[0x3b0 - 0x8];
    Unk_97e8d0_Scene* field_3b0;
    u8 _3b8[0x4a8 - 0x3b8];
    bool field_4a8;
    bool field_4a9;
    bool field_4aa;
    u32 field_4ac;
    u8 _4b0[0x4c0 - 0x4b0];
    s32 field_4c0;
    u8 _4c4[0x4d1 - 0x4c4];
    bool field_4d1;
    u8 _4d2[0x4fe - 0x4d2];
    bool field_4fe;
    Unk_239a418_Ref<Unk_239a418> field_500;
    Unk_239a418_Ref<Unk_239a418> field_508;
    u8 _510[0x548 - 0x510];
    Unk_97e8d0_Self* field_548;
    void* field_550;
    u8 _558[0x560 - 0x558];
    bool field_560[2];
    u8 _562[0x588 - 0x562];
    Unk_239a418_Ref<Unk_239a418> field_588;
};
PKMN_OFFSET_ASSERT(Unk_97e8d0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_97e8d0_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_97e8d0_Self, field_4ac, 0x4ac);
PKMN_OFFSET_ASSERT(Unk_97e8d0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_97e8d0_Self, field_4d1, 0x4d1);
PKMN_OFFSET_ASSERT(Unk_97e8d0_Self, field_4fe, 0x4fe);
PKMN_OFFSET_ASSERT(Unk_97e8d0_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_97e8d0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_97e8d0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_97e8d0_Self, field_588, 0x588);

inline bool Unk_97e8d0_Alive(const Unk_239a418_Ref<Unk_239a418>& weak) {
    return weak.m_ptr != nullptr && reinterpret_cast<Unk_239a418_Handle*>(weak.m_ptr)
                                            ->field_54.load(std::memory_order_acquire) != 0;
}
inline const Unk_b33500_Self* Unk_97e8d0_System(const Unk_239a418_Ref<Unk_239a418>& system) {
    return reinterpret_cast<const Unk_b33500_Self*>(system.m_ptr);
}
template <class Callable>
inline void* Unk_97e8d0_Call(const Unk_b99000_Holder<Callable>& call) {
    return const_cast<Unk_b99000_Holder<Callable>*>(&call);
}
// Which of the three models one of the two kinds shows.
inline void Unk_97e8d0_Look(Unk_97e8d0_Self* self,
                            u32 kind,
                            bool& first,
                            bool& second,
                            bool& third) {
    if (self->vf54(kind) && self->field_4a8 && self->vf63(kind)) {
        if (self->field_4a9) {
            second = true;
        } else {
            first = true;
            if (self->field_560[kind])
                third = true;
        }
    }
}

// 0x710097e8d0
void Unk_97e8d0(void* a0) {
    Unk_97e8d0_Self* self = static_cast<Unk_97e8d0_Self*>(a0);
    if (!self->vf50())
        return;
    bool first = false;
    bool second = false;
    bool third = false;
    Unk_97e8d0_Look(self, 0, first, second, third);
    bool first1 = false;
    bool second1 = false;
    bool third1 = false;
    Unk_97e8d0_Look(self, 1, first1, second1, third1);
    Unk_b33870(Unk_97e8d0_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
               self->field_500, Unk_97e8d0_Call(Unk_b99000_Holder<Unk_23c2040>(&first, &first1)));
    if (Unk_97e8d0_Alive(self->field_508) && self->field_4d1)
        Unk_b33870(Unk_97e8d0_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                   self->field_508,
                   Unk_97e8d0_Call(Unk_b99000_Holder<Unk_23c2088>(&second, &second1)));
    if (Unk_97e8d0_Alive(self->field_588))
        Unk_b33870(Unk_97e8d0_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                   self->field_588,
                   Unk_97e8d0_Call(Unk_b99000_Holder<Unk_23c20d0>(&third, &third1)));
    else
        Unk_b33870(Unk_97e8d0_System(Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528)),
                   self->field_500,
                   Unk_97e8d0_Call(Unk_b99000_Holder<Unk_23c2118>(&third, &third1)));
    if (self->field_548 != nullptr) {
        if (second || !self->field_4aa) {
            self->field_548->vf52(false, 2);
        } else {
            self->field_548->vf52(first, 0);
            self->field_548->vf52(first, 1);
        }
    }
    if (self->field_550 != nullptr)
        Unk_12f2d90(self->field_550, first, self->field_4ac);
    if (self->field_4c0 == 2) {
        bool shown = false;
        if (self->vf54(0) && self->field_4a8) {
            if (self->field_4a9)
                second = true;
            else
                shown = true;
        }
        f32 value;
        if (shown && !self->field_4fe) {
            self->field_4fe = true;
            value = 1.0f;
        } else if (!shown && self->field_4fe) {
            self->field_4fe = false;
            value = 0.0f;
        } else {
            return;
        }
        Unk_97d9a0(self,
                   reinterpret_cast<u64>(
                       &static_cast<const Unk_5cfaf0_Name&>(Unk_5cfaf0_Name("PM_Visible"))),
                   value, 0);
    }
}
