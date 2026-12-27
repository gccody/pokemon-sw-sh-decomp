// Scope: common
//
// The start of the camp's state that shows its menu. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "contents/common/framework.h"
#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1127d00.h"

struct Unk_125a100_Self;
struct Unk_1179ec0;

class Unk_242b360;
struct Unk_1295990;
struct Unk_1295990_arg1;
struct Unk_12959a0;
struct Unk_12959a0_arg1;
// What a choice of the menu does, and what goes with it (their addresses are the file's own in the
// original).
[[gnu::visibility("hidden")]] void Unk_1295970(unsigned long, unsigned long, unsigned long);
[[gnu::visibility("hidden")]] void Unk_1295980_update();
[[gnu::visibility("hidden")]] void Unk_1295990_set(const Unk_1295990* from, Unk_1295990_arg1* to);
[[gnu::visibility("hidden")]] void Unk_12959a0_set(const Unk_12959a0* from, Unk_12959a0_arg1* to);

// The four functions of a callable that holds a number.
void Unk_126cb10(void* captures, void* out);
void Unk_126cb20_update();
struct Unk_126cb30;
struct Unk_126cb30_arg1;
void Unk_126cb30_set(const Unk_126cb30* from, Unk_126cb30_arg1* to);
struct Unk_126cb40;
struct Unk_126cb40_arg1;
void Unk_126cb40_set(const Unk_126cb40* from, Unk_126cb40_arg1* to);

// What is called for a choice of the menu, 0x80 bytes: its four functions and what it captures.
class Unk_12938b0_OnChoice {
public:
    struct Ops {
        void (*field_0)(unsigned long storage, unsigned long view, unsigned long choice);
        void (*field_8)();
        void (*field_10)(const Unk_1295990* from, Unk_1295990_arg1* to);
        void (*field_18)(const Unk_12959a0* from, Unk_12959a0_arg1* to);
    };

    explicit Unk_12938b0_OnChoice(Unk_242b360* state) {
        field_0.field_0 = &Unk_1295970;
        field_0.field_8 = &Unk_1295980_update;
        field_0.field_10 = &Unk_1295990_set;
        field_0.field_18 = &Unk_12959a0_set;
        *reinterpret_cast<Unk_242b360**>(&field_20) = state;
    }
    ~Unk_12938b0_OnChoice() { Unk_Reset(); }

    // Copies `other`, whose storage is `storage`.
    void Unk_Assign(const Unk_12938b0_OnChoice& other, const void* storage) {
        Unk_Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(static_cast<const Unk_1295990*>(storage),
                                   reinterpret_cast<Unk_1295990_arg1*>(field_20));
            field_0 = other.field_0;
        }
    }
    void Unk_Reset() {
        if (void (*dispose)() = field_0.field_8) {
            field_0 = Ops();
            reinterpret_cast<void (*)(void*)>(dispose)(field_20);
        }
    }

    Ops field_0 = {};
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_12938b0_OnChoice, 0x80);
PKMN_OFFSET_ASSERT(Unk_12938b0_OnChoice, field_20, 0x20);

// The menu.
class Unk_2428850 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_2428850_Fields {
    u8 _0[0x5d0];
    Unk_12938b0_OnChoice field_5d0;

    void Unk_SetOnChoice(Unk_12938b0_OnChoice callable) {
        field_5d0.Unk_Assign(callable, callable.field_20);
    }
};
PKMN_OFFSET_ASSERT(Unk_2428850_Fields, field_5d0, 0x5d0);

// The notice.
class Unk_2427e68 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_2427e68_Fields {
    u8 _0[0x5cc];
    bool field_5cc;  // whether it is shown
};
PKMN_OFFSET_ASSERT(Unk_2427e68_Fields, field_5cc, 0x5cc);

// The camp.
class Unk_2427960 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1127d00_Owner* field_60;
    u8 _68[0x14];
    bool field_7c;
};
PKMN_OFFSET_ASSERT(Unk_2427960, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2427960, field_7c, 0x7c);

void Unk_12626f0(void* notice);
void Unk_125b350(Unk_125a100_Self* camp, u32 kind);
void Unk_126ef00(void* menu);
void Unk_1293e20(void* state, u32);
Unk_239a418_Ref<Unk_239a418> Unk_125b840(void* camp);
bool Unk_1179ec0_getField58(const Unk_1179ec0* self);
void Unk_126f190(Unk_f498d0_Self* menu, bool);

// Holds `value`: what it holds goes in first, then its functions.
class Unk_126cb10_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_126cb10_Callable(u32 value) {
        *reinterpret_cast<u32*>(field_20) = value;
        field_0 = reinterpret_cast<u64>(&Unk_126cb10);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_126cb20_update);
        field_10 = reinterpret_cast<u64>(&Unk_126cb30_set);
        field_18 = reinterpret_cast<u64>(&Unk_126cb40_set);
    }
};

inline void Unk_12938b0_Keep(Unk_1127d00_Owner* owner, u64 hash, u32 value, bool arg) {
    owner->field_60.Lock();
    {
        Unk_126cb10_Callable callable(value);
        owner->Unk_1127d00(hash, callable, arg);
    }
    owner->field_60.Unlock();
}

class Unk_242b360 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    // The camp, checked.
    Unk_125a100_Self* Unk_FindCamp() const {
        return reinterpret_cast<Unk_125a100_Self*>(
            Unk_DynamicCast<Unk_2427960>(Unk_HandleObject(field_68)));
    }
    // The camp, which has to be there.
    Unk_2427960& Unk_GetCamp() const {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(
            reinterpret_cast<Unk_239a418_Handle*>(field_68.m_ptr)->field_60);
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* wanted = Unk_2427960::Unk_GetType();
        while (type != wanted)
            type = type->field_0;
        return static_cast<Unk_2427960&>(static_cast<Unk_239a418&>(*object));
    }

    u32 field_78;
    Unk_2428850* field_80;
    Unk_2427e68* field_88;
    u32 field_90;
    u32 field_94;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_242b360, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_242b360, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_242b360, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_242b360, field_98, 0x98);

// 0x71012938b0
// NON_MATCHING: the original stores the captured state together with the callable's fourth
// function, and takes the storage's address after that; here the state is stored first, on its own.
void Unk_242b360::vf7() {
    field_94 = 0;
    field_98 = 0;
    field_80 = Unk_StateView<Unk_2428850>(this, "menu");
    field_88 = Unk_StateView<Unk_2427e68>(this, "notice");
    if (field_88 != nullptr && reinterpret_cast<Unk_2427e68_Fields*>(field_88)->field_5cc)
        Unk_12626f0(field_88);
    reinterpret_cast<Unk_2428850_Fields*>(field_80)->Unk_SetOnChoice(Unk_12938b0_OnChoice(this));
    Unk_125b350(Unk_FindCamp(), 0);
    if (Unk_GetCamp().field_7c) {
        Unk_126ef00(field_80);
        field_78 = 1;
        Unk_125b350(Unk_FindCamp(), 1);
        Unk_12938b0_Keep(Unk_GetCamp().field_60, 0x235cabb6df3dbe20, 1, true);
        Unk_GetCamp().field_7c = false;
    } else {
        Unk_1293e20(this, 0);
    }
    const bool flag =
        Unk_1179ec0_getField58(reinterpret_cast<Unk_1179ec0*>(Unk_125b840(Unk_FindCamp()).m_ptr));
    if (flag)
        Unk_126f190(reinterpret_cast<Unk_f498d0_Self*>(field_80), true);
    else
        Unk_126f190(reinterpret_cast<Unk_f498d0_Self*>(field_80), false);
}
