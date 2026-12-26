// Scope: common
// Makes what an object shows of its look: asks the system for it, and keeps an Unk_2426418.
// Placeholder names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_b334e0.h"
#include "unsorted/Unk_c0caf0_System.h"

class Unk_241bfb0 {
public:
    explicit Unk_241bfb0(u64 value);
    virtual ~Unk_241bfb0();

    u8 _8[0x128];
};

// The one between: it has a member of its own, and its vtable is gone from the constructor.
class alignas(0x10) Unk_2426418_Base : public Unk_241bfb0 {
public:
    explicit Unk_2426418_Base(u64 value) : Unk_241bfb0(value), field_130(0) {}
    ~Unk_2426418_Base() override;

    u64 field_130;
};
class Unk_2426418 : public Unk_2426418_Base {
public:
    explicit Unk_2426418(u64 value) : Unk_2426418_Base(value) {}
    ~Unk_2426418() override;
};
PKMN_SIZE_ASSERT(Unk_2426418, 0x140);

// What a character looks like.
struct Unk_d4e9a0_Look {
    Unk_d4e9a0_Look() {}
    Unk_d4e9a0_Look(const Unk_d4e9a0_Look& o)
        : field_0(o.field_0),
          field_4(o.field_4),
          field_8(o.field_8),
          field_c(o.field_c),
          field_d(o.field_d),
          field_10(o.field_10),
          field_14(o.field_14),
          field_18(o.field_18) {}
    u32 field_0;
    u16 field_4;
    u32 field_8;
    u8 field_c;
    bool field_d;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
PKMN_SIZE_ASSERT(Unk_d4e9a0_Look, 0x1c);

struct Unk_d4e9a0_Arg {
    Unk_d4e9a0_Arg(Unk_239a418_Allocator* allocator,
                   const Unk_d4e9a0_Look& look,
                   const u64& value,
                   u32 value_38,
                   Unk_239a418_Ref<Unk_239a418> ref,
                   const Unk_b334e0_Pair& pair,
                   u32 kind)
        : field_0(kind),
          field_8(allocator),
          field_10(look),
          field_30(value),
          field_38(value_38),
          field_40(ref),
          field_48(pair),
          field_58(0),
          field_5c(false) {}

    u32 field_0;
    Unk_239a418_Allocator* field_8;
    Unk_d4e9a0_Look field_10;
    u64 field_30;
    u32 field_38;
    Unk_239a418_Ref<Unk_239a418> field_40;
    Unk_b334e0_Pair field_48;
    u32 field_58;
    bool field_5c;
};
PKMN_OFFSET_ASSERT(Unk_d4e9a0_Arg, field_5c, 0x5c);

class Unk_d4e9a0_Self : public Unk_23dcdd0 {
public:
    virtual u32 vf69();

    u8 _4b0[0x5bc - 0x4b0];
    u32 field_5bc;
    u16 field_5c0;
    u32 field_5c4;
    u8 field_5c8;
    u32 field_5cc;
    u32 field_5d0;
    u8 _5d4[0x7e0 - 0x5d4];
    std::unique_ptr<Unk_2426418, Unk_23f4660_Deleter> field_7e0;
};
PKMN_OFFSET_ASSERT(Unk_d4e9a0_Self, field_5bc, 0x5bc);
PKMN_OFFSET_ASSERT(Unk_d4e9a0_Self, field_7e0, 0x7e0);

struct Unk_27e0698_Data {
    u8 _0[0x1e8];
    u64 field_1e8;
};
extern Unk_27e0698_Data* Unk_27e0698;
struct Unk_116b910_Self;
void Unk_116b910(Unk_116b910_Self* self, void* look);
bool Unk_c826b0(void* self, void* allocator, bool flag);

// 0x7100d4e9a0
bool Unk_d4e9a0(void* a0, void* a1, bool flag) {
    Unk_d4e9a0_Self* self = static_cast<Unk_d4e9a0_Self*>(a0);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    if (!Unk_c826b0(self, allocator, flag))
        return false;
    Unk_239a418_Ref<Unk_b33500> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_d4e9a0_Look look;
    look.field_d = false;
    look.field_0 = self->field_5bc;
    look.field_4 = self->field_5c0;
    look.field_8 = self->field_5c4;
    look.field_c = self->field_5c8;
    look.field_10 = self->field_5cc;
    look.field_14 = 0;
    look.field_18 = self->field_5d0;
    Unk_d4e9a0_Arg arg(allocator, look, *Unk_b334c0(system.m_ptr, 0x1a), 1,
                       Unk_23d8db0_TakeRef(self->vf2()),
                       reinterpret_cast<const Unk_b334e0_Pair&>(self->field_190), self->vf69());
    arg.field_5c = true;
    if (flag)
        Unk_b33500_call(system.m_ptr, 0, &arg);
    const u64 value = Unk_27e0698->field_1e8;
    self->field_7e0 = Unk_2771620_MakeUnique<Unk_2426418>(allocator, value);
    Unk_116b910(reinterpret_cast<Unk_116b910_Self*>(self->field_7e0.get()), &look);
    return true;
}
