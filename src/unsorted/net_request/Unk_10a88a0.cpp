// Scope: common
// The update of a request step (src/unsorted/net_request/Unk_10eae70.cpp has another one): it
// signs up with the network manager and asks it for something by an ID it reads from a string,
// with the id 0x914, then tells its target how that went. Placeholder names: rename and move once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_109fbe0.h"
#include "unsorted/net_request/Unk_10a5510.h"

// The network system (gflib3) and its manager (src/unsorted/net_request/Unk_10eae70.cpp).
struct Unk_6a4020;
extern Unk_6a4020* Unk_2778bf8;
class Unk_10e4280_Listener;
bool Unk_6a3fa0(Unk_6a4020* self);
u64 Unk_6a4020_getFieldb8(const Unk_6a4020* self);
bool Unk_6a4030(Unk_6a4020* self);
bool Unk_6a6fa0(u64 self, Unk_10e4280_Listener* listener);
void Unk_6a7050(u64 self, Unk_10e4280_Listener* listener);
bool Unk_6a7400(u64 self, u64 value, void* data, u32 id);

struct Unk_6a0d90_Info {
    u8 _0[0x10];
    const char* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6a0d90_Info, field_10, 0x10);
Unk_6a0d90_Info* Unk_6a0d90();

// An ID read from a string, if it is one.
struct Unk_16305b0;
u64 Unk_16305c0(const Unk_16305b0* self);
struct Unk_158a830_Id {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    bool field_18;
};
PKMN_SIZE_ASSERT(Unk_158a830_Id, 0x20);
Unk_158a830_Id Unk_158a830(void* text, u64 key);

// The object the step asks about: the value at +0x60 and what follows it.
class Unk_240d840 : public Unk_239a418 {
public:
    u64 field_60;
    u8 field_68[1];
};
PKMN_OFFSET_ASSERT(Unk_240d840, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240d840, field_68, 0x68);

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_10a8e00.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

struct Unk_15bbd10_arg1;

// The interface at +0x38: what it hears (slots 3 and 12, named after the
// step's slots that override them, 12 and 13).
class Unk_10a88a0_Listener {
public:
    // The other slots are named apart from the step's (none of them is
    // overridden here).
    virtual void Unk_vf0();
    virtual void Unk_vf1();
    virtual void Unk_vf2();
    virtual void vf12(u32 value);
    virtual void Unk_vf4();
    virtual void Unk_vf5();
    virtual void Unk_vf6();
    virtual void Unk_vf7();
    virtual void Unk_vf8();
    virtual void Unk_vf9();
    virtual void Unk_vf10();
    virtual void Unk_vf11();
    virtual void vf13(const Unk_15bbd10_arg1& value, u32 code);
    virtual void Unk_vf13();
};

// A request step base (vtable 0x71024112a8).
class Unk_24112a8 {
public:
    virtual ~Unk_24112a8();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    // Inline: the class's vf11 inlines it.
    virtual Unk_109fbe0_Callable* vf11() {
        Unk_239a418_Handle* handle = field_18.m_ptr;
        if (handle != nullptr && handle->field_54.load() != 0)
            return field_20;
        return nullptr;
    }

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_109fbe0_Callable* field_20;
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
    // What it calls when the target is gone (the step's own, in the original's base or not).
    Unk_109fbe0_Callable field_30;
};
static_assert(sizeof(Unk_24112a8) == 0x38, "Unk_24112a8");
PKMN_OFFSET_ASSERT(Unk_24112a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24112a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24112a8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_24112a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24112a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24112a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24112a8, field_30, 0x30);

// The step (vtable 0x71024111a8).
class Unk_24111a8 final : public Unk_24112a8, public Unk_10a88a0_Listener {
public:
    ~Unk_24111a8() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_109fbe0_Callable* vf11() override {
        Unk_109fbe0_Callable* target = Unk_24112a8::vf11();
        return target != nullptr ? target : &field_30;
    }
    void vf12(u32 value) override;
    void vf13(const Unk_15bbd10_arg1& value, u32 code) override;

    bool field_40;
    bool field_41;
    bool field_42;
    u32 field_44;
};

static Unk_239a418_Ref<Unk_240d840> Unk_LockOrNone(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_240d840>(handle) : Unk_239a418_Ref<Unk_240d840>();
}

// NON_MATCHING: the original returns 0 from the asking through a register of its own.
// 0x71010a88a0
bool Unk_24111a8::vf2() {
    Unk_109fbe0_Callable* target = vf11();
    switch (field_14) {
        case 0: {
            Unk_6a4020* system = Unk_2778bf8;
            bool ok = Unk_6a3fa0(system);
            field_40 = ok;
            if (!ok) {
                field_14 = 2;
                return false;
            }
            u64 manager = Unk_6a4020_getFieldb8(system);
            ok = Unk_6a6fa0(manager, reinterpret_cast<Unk_10e4280_Listener*>(
                                         static_cast<Unk_10a88a0_Listener*>(this)));
            field_41 = ok;
            if (!ok) {
                field_14 = 2;
                return false;
            }
            nn::nex::String text(Unk_6a0d90()->field_10);
            Unk_158a830_Id id =
                Unk_158a830(&text, Unk_Lock<Unk_240d840>(field_28.m_ptr).m_ptr->field_60);
            if (!id.field_18) {
                field_14 = 2;
                return false;
            }
            field_42 = Unk_6a7400(manager, Unk_16305c0(reinterpret_cast<const Unk_16305b0*>(&id)),
                                  Unk_LockOrNone(field_28.m_ptr).m_ptr->field_68, 0x914);
            field_14 = field_42 ? 1 : 2;
            return false;
        }
        case 2: {
            Unk_6a4020* system = Unk_2778bf8;
            u64 manager = Unk_6a4020_getFieldb8(system);
            if (field_41)
                Unk_6a7050(manager, reinterpret_cast<Unk_10e4280_Listener*>(
                                        static_cast<Unk_10a88a0_Listener*>(this)));
            if (field_40)
                Unk_6a4030(system);
            if (field_42)
                target->vf0();
            else
                target->vf1({1, field_44});
            return true;
        }
    }
    return false;
}
