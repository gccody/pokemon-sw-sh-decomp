// Scope: common
// The rest of HaxeFieldFunc's functions (fromcpp.Field: the player's state tests,
// the weather and the random numbers), and the resource of
// bin/field/param/symbol_encount_mons_param/symbol_encount_mons_param.bin
// (Unk_23f1178, on Unk_23f5d00): its constructor, vf5 and a lookup in its table.
// Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "field/content/HaxeFieldFunc.h"
#include "field/content/Unk_e3b230.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_13630d0.h"

// 0x71013ed240
template <class T>
bool Unk_61a530(Unk_239a498* object);

// A field object: the manager's list holds them (as in Unk_e36370.cpp). Placeholder
// names.
class Unk_e36820_Object : public Unk_239a418 {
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
    virtual bool vf17();

    // The object as a T, or null when it isn't one: through its +0x50 interface.
    template <class T>
    T* Unk_Cast() {
        Unk_239a498* object = this;
        return Unk_61a530<T>(object) ? static_cast<T*>(object) : nullptr;
    }

    // The same, walking the types here (for a T whose type getter is out of line).
    template <class T>
    T* Unk_CastByType() {
        Unk_239a498* object = this;
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* kind = T::Unk_GetType();
        for (; type != nullptr; type = type->field_0)
            if (type == kind)
                return static_cast<T*>(object);
        return nullptr;
    }

    u8 _60[0x1a0 - 0x60];
    u64 field_1a0;  // the name's hash
    u8 _1a8[0x37a - 0x1a8];
    u8 field_37a;  // flags
};
PKMN_OFFSET_ASSERT(Unk_e36820_Object, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_e36820_Object, field_37a, 0x37a);

// The player's object (type 0x71027f0000).
class Unk_23ea168 : public Unk_e36820_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_e36820_Manager {
    u8 _0[0xb0];
    std::vector<Unk_e36820_Object*> field_b0;
};
static_assert(__builtin_offsetof(Unk_e36820_Manager, field_b0) == 0xb0, "field_b0");

extern Unk_e36820_Manager* Unk_27d6158;

// 0x7100d05ee0: the region's type. Its name says it takes a void*, which it never
// reads: the original calls it with x0 left as it was.
const Unk_239a418_Type* Unk_d05ee0();

// A region of the field (its type getter is vtable 0x71023e7178's vf6): whether the
// player is in it.
class Unk_e36ac0_Region : public Unk_e36820_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_d05ee0(); }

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
    virtual bool vf47();
};

// The player's state tests (on the player's object). Placeholders.
bool Unk_d469a0(void* player);
bool Unk_d46b10(void* player);
bool Unk_d46b80(void* player);
bool Unk_d42e80_call(void* player);
bool Unk_d465d0(void* player, int type);

// 0x7100d63270
int Unk_d63270();

// What holds the random number generator.
struct Unk_e36970_Owner {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_e36970_Owner, field_98, 0x98);

extern Unk_e36970_Owner* Unk_24ba5a8;

// 0x7100ead150: a float from 0 up to `max`.
f32 Unk_ead150(Unk_ead0f0_Random* self, f32 max);

// The resource of symbol_encount_mons_param.bin.
class Unk_23f1178 : public Unk_23f5d00 {
public:
    Unk_23f1178();
    ~Unk_23f1178() override;
    u8* vf5() override;
    Unk_23f5d00_Member<void> field_180;
};
PKMN_OFFSET_ASSERT(Unk_23f1178, field_180, 0x180);

extern Unk_e3b230_Name Unk_27dfd88 __attribute__((visibility("hidden")));

// The 64-bit FNV-1a hash of a string.
static u64 HashName(const char* name) {
    u64 hash = 0xcbf29ce484222645;
    for (; *name != '\0'; name++)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}

namespace field {
namespace content {

// The first player object still in play.
static Unk_23ea168* FindPlayer() {
    for (auto& object : Unk_27d6158->field_b0) {
        Unk_23ea168* player = object->Unk_Cast<Unk_23ea168>();
        if (player != nullptr && !object->vf17())
            return player;
    }
    return nullptr;
}

// 0x7100e36970
bool HaxeFieldFunc::IsPlayerFingerWhistle() {
    return Unk_d469a0(FindPlayer());
}

// 0x7100e36a10
bool HaxeFieldFunc::IsPlayerSquat() {
    Unk_23ea168* player = FindPlayer();
    return Unk_d46b10(player) || Unk_d46b80(player);
}

// NON_MATCHING: matches once 0x7100d05ee0 is renamed _Z10Unk_d05ee0v (it takes no
// parameter). The flag is a byte, not a bool: the original tests all of it.
// 0x7100e36ac0
bool HaxeFieldFunc::IsPlayerRegionIn(const char* name) {
    u64 hash = HashName(name);
    u8 in = false;
    for (auto& object : Unk_27d6158->field_b0) {
        if (!(object->field_37a & 2) || object->vf17())
            continue;
        Unk_e36ac0_Region* region = object->Unk_CastByType<Unk_e36ac0_Region>();
        if (region != nullptr && !in) {
            if (hash == region->field_1a0)
                in = region->vf47();
            else
                in = false;
        }
    }
    return in;
}

// 0x7100e36c00
int HaxeFieldFunc::GetWeather() {
    return Unk_d63270();
}

// 0x7100e36c10
int HaxeFieldFunc::GetRandomInt(int max) {
    return std::uniform_int_distribution<u32>(0, max - 1)(*Unk_24ba5a8->field_98);
}

// 0x7100e36ce0
float HaxeFieldFunc::GetRandomFloat(float max) {
    return Unk_ead150(Unk_24ba5a8->field_98, max);
}

// 0x7100e36d00
bool HaxeFieldFunc::IsPlayerRideBicycle() {
    Unk_23ea168* player = FindPlayer();
    return player != nullptr && Unk_d42e80_call(player);
}

// 0x7100e36d90
bool HaxeFieldFunc::IsPlayerRideBicycleType(int type) {
    Unk_23ea168* player = FindPlayer();
    return player != nullptr && Unk_d465d0(player, type);
}

// 0x7100e36e20
bool HaxeFieldFunc::IsPlayerRideAndFingerWhistle() {
    Unk_23ea168* player = FindPlayer();
    return player != nullptr && Unk_d42e80_call(player) && Unk_d469a0(player);
}

}  // namespace content
}  // namespace field

// 0x7100e36ec0
Unk_23f1178::Unk_23f1178() {}

// 0x7100e36fa0
u8* Unk_23f1178::vf5() {
    return reinterpret_cast<u8*>(&Unk_27dfd88);
}

// What Unk_e36fb0 reads the loaded file through. Placeholder.
struct Unk_e36fb0_File {
    u8 _0[0x190];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e36fb0_File, field_190, 0x190);

struct Unk_e36fb0_Self {
    u8 _0[0x68];
    Unk_e36fb0_File* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e36fb0_Self, field_68, 0x68);

// 0x7100e36fb0: the entry of the root's first field whose u32 fields 0x1e and 0x18
// are the keys.
const Unk_Table* Unk_e36fb0(const Unk_e36fb0_Self* self, u32 key, u16 subkey) {
    const u8* buffer = self->field_68->field_190;
    const Unk_e3b230_Tables* tables =
        Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(buffer), 4);
    Unk_e3b230_Tables::Iterator it = tables->begin();
    Unk_e3b230_Tables::Iterator end = tables->end();
    for (; it != end; ++it) {
        if ((*it)->Get<u32>(0x1e, 0) == key && (*it)->Get<u32>(0x18, 0) == subkey) {
            break;
        }
    }
    if (it == end) {
        return nullptr;
    }
    return *it;
}
