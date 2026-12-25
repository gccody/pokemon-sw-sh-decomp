// Scope: common
// A net_request step that asks the system in Unk_24ba170 to end what it does
// and waits for it, for as long as the step's object lets it. The step's other
// functions are in src/unsorted/steps/Unk_10d3690.cpp. Placeholder names
// (classes after their vtables).
#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_10786c0.h"

struct Unk_6ae6e0;
struct Unk_6ae770;
struct Unk_6ae790;
struct Unk_6ae7b0;
struct Unk_6ae7d0;
struct Unk_6ae7f0;
bool Unk_6ae6e0_call(const Unk_6ae6e0* self);
bool Unk_6ae770_call(const Unk_6ae770* self);
bool Unk_6ae790_call(const Unk_6ae790* self);
bool Unk_6ae7b0_call(const Unk_6ae7b0* self);
bool Unk_6ae7d0_call(const Unk_6ae7d0* self);
bool Unk_6ae7f0_call(const Unk_6ae7f0* self);
extern void* Unk_24ba170;

// What the step's handle refers to.
class Unk_2414708 : public Unk_239a418 {
public:
    // How long it waits, in seconds, and whether that was too short.
    f64 field_60;
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_2414708, field_68, 0x68);
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// A request step base (vtable 0x7102414b30), and the steps derived from it.
class Unk_2414b30 {
public:
    virtual ~Unk_2414b30();
    virtual bool vf2() = 0;
    virtual u32 vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    virtual Unk_10786c0_Callable* vf11() {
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
    Unk_10786c0_Callable* field_20;
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
};
static_assert(sizeof(Unk_2414b30) == 0x30, "Unk_2414b30");
PKMN_OFFSET_ASSERT(Unk_2414b30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2414b30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2414b30, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2414b30, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2414b30, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2414b30, field_28, 0x28);

// A step (vtable 0x7102414ac0).
class Unk_2414ac0 final : public Unk_2414b30 {
public:
    ~Unk_2414ac0() override;
    bool vf2() override;
    u32 vf3() override;
    Unk_10786c0_Callable* vf11() override {
        Unk_10786c0_Callable* target = Unk_2414b30::vf11();
        return target != nullptr ? target : &field_30;
    }

    Unk_10786c0_Callable field_30;
    // When the step started, and how long it has been waiting, in nanoseconds.
    s64 field_38;
    s64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_2414ac0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2414ac0, field_40, 0x40);

// 0x71010d34c0
bool Unk_2414ac0::vf2() {
    Unk_10786c0_Callable* target = vf11();
    switch (field_14) {
        case 0:
            field_38 = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
            if (Unk_6ae6e0_call(static_cast<const Unk_6ae6e0*>(Unk_24ba170))) {
                field_14 = 1;
                return false;
            }
            field_14 = 3;
            return false;
        case 1: {
            Unk_239a418_Ref<Unk_2414708> object = Unk_Lock<Unk_2414708>(field_28.m_ptr);
            Unk_2414708* waiter = object.m_ptr;
            if (static_cast<f64>(field_40) / 1000000000.0 > waiter->field_60) {
                object.m_ptr->field_68 = true;
                field_14 = 3;
                return false;
            }
            void* system = Unk_24ba170;
            if (Unk_6ae790_call(static_cast<const Unk_6ae790*>(system)))
                field_14 = 2;
            if (Unk_6ae7b0_call(static_cast<const Unk_6ae7b0*>(system)) ||
                Unk_6ae770_call(static_cast<const Unk_6ae770*>(system)) ||
                Unk_6ae7f0_call(static_cast<const Unk_6ae7f0*>(system)) ||
                Unk_6ae7d0_call(static_cast<const Unk_6ae7d0*>(system)))
                field_14 = 3;
            return false;
        }
        case 2:
            target->vf0();
            return true;
        case 3:
            target->vf1(Unk_10786c0_Optional<u32>());
            return true;
        default:
            return false;
    }
}
