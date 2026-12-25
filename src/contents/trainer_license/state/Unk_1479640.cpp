// Scope: common
//
// The League Card's "StateNetConnection" state (vtable 0x710243e7e8): it opens
// the app's messages and connects.
#include "contents/common/views.h"
#include "contents/trainer_license/Unk_trlicense.h"
#include "unsorted/Unk_23d4470.h"

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

struct Unk_1479640_Views {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1479640_Views, field_b0, 0xb0);

struct Unk_2406640 {
    virtual void vf0();
    Unk_2406640() {}
};
class Unk_2406410;
Unk_2406410* Unk_1479d70(u64 tag, void* allocator, void* flag, void* object, void* view, void* arg);
void Unk_ff45c0(void* connection, void* callable);
void Unk_1479e90(void* storage, void* result) __attribute__((visibility("hidden")));
void Unk_1479ec0_update() __attribute__((visibility("hidden")));
struct Unk_1479ed0;
struct Unk_1479ed0_arg1;
struct Unk_1479ee0;
struct Unk_1479ee0_arg1;
void Unk_1479ed0_set(const Unk_1479ed0*, Unk_1479ed0_arg1*) __attribute__((visibility("hidden")));
void Unk_1479ee0_set(const Unk_1479ee0*, Unk_1479ee0_arg1*) __attribute__((visibility("hidden")));

class Unk_243e7d8 : public Unk_23f43c8 {
public:
    void vf7() override;

    Unk_239a418_Ref<Unk_239a418> field_78;
    Unk_23f6218* field_80;
};
PKMN_OFFSET_ASSERT(Unk_243e7d8, field_80, 0x80);
template <class T>
inline T& Unk_Temporary(T&& value) {
    return value;
}
struct Unk_1479640_New {};
Unk_23f6218* Unk_b31900(void*, void*);
template <size_t N>
inline Unk_23f6218* Unk_Message(Unk_23f43c8* state, const char (&name)[N]) {
    return Unk_b31900(Unk_StateViews(state), &Unk_Temporary(Unk_5cfaf0_Name(name)));
}
class Unk_1479640_Callable : public Unk_23d4470_Callable {
public:
    explicit Unk_1479640_Callable(Unk_243e7d8* state) {
        *reinterpret_cast<Unk_243e7d8**>(field_20) = state;
        field_0 = reinterpret_cast<u64>(&Unk_1479e90);
        field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1479ec0_update);
        field_10 = reinterpret_cast<u64>(&Unk_1479ed0_set);
        field_18 = reinterpret_cast<u64>(&Unk_1479ee0_set);
    }
};

// 0x7101479640
void Unk_243e7d8::vf7() {
    field_70 = Unk_d0c0_String("StateNetConnection");
    field_80 = Unk_Message(this, "ViewMsg");
    Unk_239a418_Ref<Unk_239a418> object(
        Unk_e7eb10(reinterpret_cast<const Unk_1479640_Views*>(Unk_StateViews(this))->field_b0, 0)
            .m_ptr->field_60);
    Unk_2406640 arg;
    field_78 = Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
        Unk_1479d70(reinterpret_cast<u64>(&Unk_Temporary(Unk_1479640_New())), field_8,
                    &Unk_Temporary(true), &object, &field_80, &arg)));
    Unk_ff45c0(field_78.m_ptr, &Unk_Temporary(Unk_1479640_Callable(this)));
}
