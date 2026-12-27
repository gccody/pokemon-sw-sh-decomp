// Scope: common
// Puts back what a sequence changed in the battle scene: each shown Pokemon's
// state, and the settings it had marked. Placeholder names: rename once the
// classes are known.
#include "battle/battle_scene/Unk_ed32d0.h"

struct Unk_952920;
struct Unk_ed29e0;
struct Unk_ed32f0;
struct Unk_ee76c0;

struct Unk_9a7a90_Result {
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
    virtual void vf14(u32 arg1, u32 arg2);
};
struct Unk_9a7a90_Shown : Unk_239a418 {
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
    virtual void vf51(bool arg1);
    virtual void vf52(u32 arg1, u32 arg2);
};
struct Unk_9a7a90_Owner {
    u8 _0[0x920];
    Unk_239a418_Ref<Unk_9a7a90_Shown> field_920;
};
PKMN_OFFSET_ASSERT(Unk_9a7a90_Owner, field_920, 0x920);

struct Unk_9a7a90_Self {
    u64 field_0;
    Unk_23c4ef0_Owner* field_8;
    u8 _10[0x28 - 0x10];
    u32 field_28;
    u8 _2c[0xc1 - 0x2c];
    bool field_c1;
    bool field_c2;
    u8 _c3[0x118 - 0xc3];
    bool field_118;
    bool field_119;
    u8 _11a[0x170 - 0x11a];
    bool field_170;
    u8 _171[0x718 - 0x171];
    bool field_718;
    bool field_719;
    bool field_71a;
};
PKMN_OFFSET_ASSERT(Unk_9a7a90_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9a7a90_Self, field_c1, 0xc1);
PKMN_OFFSET_ASSERT(Unk_9a7a90_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_9a7a90_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_9a7a90_Self, field_718, 0x718);

struct Unk_24ba5a8_Data_0 {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

void Unk_ed32f0_call(const Unk_ed32f0*, bool);
Unk_9a7a90_Result* Unk_ed29e0_get(const Unk_ed29e0*);
void Unk_ed3e60(void*, bool);
void Unk_962ec0(u64, bool, u32);
void Unk_963110(void*, bool, u32);
void Unk_94e880(void*);
void Unk_ee76c0_call(const Unk_ee76c0*);
void Unk_9a7f10(void*);
void Unk_965d30(Unk_23c4ef0_Owner*);
void Unk_952920_call(const Unk_952920*);

// 0x71009a7a90
void Unk_9a7a90(Unk_9a7a90_Self* self, bool keep) {
    self->field_c1 = true;
    self->field_c2 = true;
    if (self->field_71a) {
        const u32 which = self->field_28;
        Unk_23c4ef0_Owner* owner = self->field_8;
        Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, which != 0);
        const u32 second = self->field_28 != 0;
        Unk_ed32f0_call(reinterpret_cast<const Unk_ed32f0*>(env.Get()), true);
        Unk_ed29e0_get(reinterpret_cast<const Unk_ed29e0*>(env.Get()))->vf14(1, 0);
        Unk_ed3e60(env.Get(), true);
        self->field_8->Unk_965790(true, second);
        Unk_962ec0(reinterpret_cast<u64>(self->field_8), true, second);
        Unk_963110(self->field_8, true, second);
        for (u32 i = 0; i < 7; ++i) {
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->field_8->field_548[i];
            if (poke.Get() != nullptr && poke.Get()->vf50())
                reinterpret_cast<Unk_9a7a90_Shown*>(poke.Get())->vf52(1, second);
            Unk_239a418_Ref<Unk_23c4ef0_Poke> other = self->field_8->field_580[i];
            if (other.Get() != nullptr && other.Get()->vf50())
                reinterpret_cast<Unk_9a7a90_Shown*>(other.Get())->vf52(1, second);
        }
    }
    if (self->field_28 == 0 && !keep) {
        if (self->field_118) {
            self->field_118 = false;
            Unk_94e880(self->field_8);
        }
        Unk_239a418_Ref<Unk_9a7a90_Shown> shown =
            reinterpret_cast<Unk_9a7a90_Owner*>(self->field_8)->field_920;
        if (shown.Get() != nullptr)
            shown.Get()->vf51(false);
        if (self->field_119) {
            self->field_119 = false;
            Unk_ed32d0_Settings settings =
                Unk_239a418_Ref2<Unk_ed32d0_Env>(
                    reinterpret_cast<const Unk_239a418_Ref2<Unk_ed32d0_Env>&>(
                        self->field_8->field_3f8))
                    .Get()
                    ->Get();
            settings.field_f6 = false;
            settings.field_108 = 1.0f;
            settings.field_10c = 1.0f;
            settings.field_110 = 0.0f;
            settings.field_114 = 0.0f;
            Unk_239a418_Ref2<Unk_ed32d0_Env>(
                reinterpret_cast<const Unk_239a418_Ref2<Unk_ed32d0_Env>&>(self->field_8->field_3f8))
                .Get()
                ->Set(settings);
        }
        if (self->field_719) {
            self->field_719 = false;
            Unk_ed32d0_Settings settings =
                Unk_239a418_Ref2<Unk_ed32d0_Env>(
                    reinterpret_cast<const Unk_239a418_Ref2<Unk_ed32d0_Env>&>(
                        self->field_8->field_3f8))
                    .Get()
                    ->Get();
            settings.field_94 = false;
            settings.field_95 = false;
            settings.field_98 = 2.0f;
            settings.field_9c = 100.0f;
            Unk_239a418_Ref2<Unk_ed32d0_Env>(
                reinterpret_cast<const Unk_239a418_Ref2<Unk_ed32d0_Env>&>(self->field_8->field_3f8))
                .Get()
                ->Set(settings);
        }
        if (self->field_170) {
            self->field_170 = false;
            Unk_ee76c0_call(reinterpret_cast<const Unk_ee76c0*>(
                Unk_239a418_Ref2<Unk_239a418>(
                    reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418>&>(Unk_24ba5a8->field_88))
                    .Get()));
            Unk_9a7f10(self);
        }
        if (self->field_718) {
            self->field_718 = false;
            Unk_965d30(self->field_8);
        }
        Unk_952920_call(reinterpret_cast<const Unk_952920*>(self->field_8));
    }
}
