// Scope: common
// Two screens of two views, run a step at a time: a view comes in, what was picked is handed on,
// the view goes Placeholder names: rename once the classes are known.
#include <new>

#include "contents/comp_organize/source/state/Unk_ba6c40.h"

struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0* view, u32 value);
void Unk_e80580(u64 view, bool a, bool b);
bool Unk_eb6530(void* view);
void Unk_eb7730(u64 view);
bool Unk_eb7790(void* view);
void Unk_eb77f0(u64 view);
bool Unk_eb7830(void* view);
void Unk_bbab40(void* self, void* key);
void Unk_bba800(void* self);
u64 Unk_e76a20();
struct Unk_e7a030_Result {
    u32 field_0;
    u32 field_4;
};
Unk_e7a030_Result Unk_e7a2e0(u64 handle, Unk_239a418_Ref<Unk_239a418> object, bool value);

struct Unk_23d2f58 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The screen's runner, of the type Unk_23d2f58.
struct Unk_bbb560_Runner {
    virtual const Unk_239a418_Type* vf0();
    u8 _8[0x68 - 0x8];
    u64 field_68;
    Unk_239a418_Ref<Unk_239a418_Handle> field_70;
};
PKMN_OFFSET_ASSERT(Unk_bbb560_Runner, field_68, 0x68);
struct Unk_bbb560_Owner {
    u8 _0[0x60];
    Unk_bbb560_Runner* field_60;
};
// A screen of two views, a step at a time.
struct Unk_bbb560_Self {
    u8 _0[0x68];
    Unk_bbb560_Owner* field_68;
    u8 _70[0x88 - 0x70];
    void* field_88;
    u8 _90[0x190 - 0x90];
    u32 field_190;
    Unk_23d3130* field_198;
    Unk_23d3130* field_1a0;
    Unk_239a418_Ref<Unk_239a418> field_1a8;
    Unk_239a418_Ref<Unk_239a418> field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_bbb560_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bbb560_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_bbb560_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbb560_Self, field_1b0, 0x1b0);

// A callable that calls a function with the screen.
class Unk_bbb560_Callable : public Unk_23d3008_Callable {
public:
    template <class F, class D, class C, class M>
    Unk_bbb560_Callable(Unk_bbb560_Self* self, F* call, D* dispose, C* copy, M* move) {
        ::new (static_cast<void*>(field_20)) Unk_bbb560_Self*(self);
        field_0.field_0 = reinterpret_cast<decltype(field_0.field_0)>(call);
        field_0.field_8 = reinterpret_cast<decltype(field_0.field_8)>(dispose);
        field_0.field_10 = reinterpret_cast<decltype(field_0.field_10)>(copy);
        field_0.field_18 = reinterpret_cast<decltype(field_0.field_18)>(move);
    }
};
template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}
inline Unk_bbb560_Runner* Unk_bbb560_RunnerOf(const Unk_bbb560_Self* self) {
    Unk_bbb560_Runner* runner = self->field_68->field_60;
    const Unk_239a418_Type* type = runner->vf0();
    const Unk_239a418_Type* kind = Unk_23d2f58::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return runner;
}
// Hands an object to what the runner has, unless that is none or there is no
// object: 0 when it was taken.
inline Unk_e7a030_Result Unk_bbb560_Give(Unk_bbb560_Runner* runner,
                                         const Unk_239a418_Ref<Unk_239a418>& object,
                                         bool value) {
    const u64 handle = runner->field_68;
    if (handle == Unk_e76a20())
        return {0x80000001, 0};
    if (object.Get() == nullptr)
        return {0x80000001, 0};
    return Unk_e7a2e0(handle, Unk_239a418_Ref<Unk_239a418>(object.Get()), value);
}
// A view that came in, there for the player.
inline void Unk_bbb560_Enable(Unk_23d3130* view) {
    Unk_e80580(reinterpret_cast<u64>(view), true, true);
}
struct Unk_bbb560_Keys {
    u64 field_0[2];
};
struct Unk_1f23988_Data {
    u64 field_0[3];
};
extern const Unk_1f23988_Data Unk_1f23988 __attribute__((visibility("hidden")));
void Unk_bbc000(void*, u64, void*, u32, void*, bool);
void Unk_bbe9f0(void*, u64, void*, u32, void*, bool);
class Unk_bbaf40_State;
template <class T>
struct Unk_bbaf40_Value {
    u8 field_0;
    T field_value;
};
void Unk_bbb900(Unk_bbaf40_State* self, Unk_bbaf40_Value<u32> select);
void Unk_bbe240(Unk_bbaf40_State* self, Unk_bbaf40_Value<u32> select);
void Unk_bbd380(void*, void*) __attribute__((visibility("hidden")));
void Unk_bbd3c0_update() __attribute__((visibility("hidden")));
struct Unk_bbd3d0;
struct Unk_bbd3d0_arg1;
void Unk_bbd3d0_set(const Unk_bbd3d0*, Unk_bbd3d0_arg1*) __attribute__((visibility("hidden")));
struct Unk_bbd3e0;
struct Unk_bbd3e0_arg1;
void Unk_bbd3e0_set(const Unk_bbd3e0*, Unk_bbd3e0_arg1*) __attribute__((visibility("hidden")));
void Unk_bbfa50(void*, void*) __attribute__((visibility("hidden")));
void Unk_bbfa90_update() __attribute__((visibility("hidden")));
struct Unk_bbfaa0;
struct Unk_bbfaa0_arg1;
void Unk_bbfaa0_set(const Unk_bbfaa0*, Unk_bbfaa0_arg1*) __attribute__((visibility("hidden")));
struct Unk_bbfab0;
struct Unk_bbfab0_arg1;
void Unk_bbfab0_set(const Unk_bbfab0*, Unk_bbfab0_arg1*) __attribute__((visibility("hidden")));
void Unk_bbfc20(void*, void*) __attribute__((visibility("hidden")));
void Unk_bbfd00_update() __attribute__((visibility("hidden")));
struct Unk_bbfd10;
struct Unk_bbfd10_arg1;
void Unk_bbfd10_set(const Unk_bbfd10*, Unk_bbfd10_arg1*) __attribute__((visibility("hidden")));
struct Unk_bbfd20;
struct Unk_bbfd20_arg1;
void Unk_bbfd20_set(const Unk_bbfd20*, Unk_bbfd20_arg1*) __attribute__((visibility("hidden")));

// 0x7100bbb560
bool Unk_bbb560(void* a0) {
    Unk_bbb560_Self* self = static_cast<Unk_bbb560_Self*>(a0);
    Unk_bba800(self);
    switch (self->field_190) {
        case 0:
            Unk_bbb900(reinterpret_cast<Unk_bbaf40_State*>(self), {1, 0});
            Unk_eb7730(reinterpret_cast<u64>(self->field_88));
            Unk_bbab40(self, Unk_AddressOf(0x5d225f75f73f5e36ul));
            self->field_190 = 1;
            break;
        case 1:
            if (Unk_eb6530(self->field_198))
                break;
            if (!Unk_eb7790(self->field_88))
                break;
            Unk_e80580(reinterpret_cast<u64>(self->field_198), true, true);
            self->field_198->Unk_ba7290(true);
            self->field_190 = 2;
            break;
        case 3:
            if (Unk_eb6530(self->field_1a0))
                break;
            Unk_e80580(reinterpret_cast<u64>(self->field_1a0), true, true);
            self->field_1a0->Unk_ba7290(true);
            self->field_190 = 4;
            break;
        case 5: {
            Unk_e7a030_Result result;
            {
                Unk_239a418_Ref<Unk_239a418> object(self->field_1a8.Get());
                result = Unk_bbb560_Give(Unk_bbb560_RunnerOf(self), object, 1);
            }
            Unk_bbb900(reinterpret_cast<Unk_bbaf40_State*>(self), {0, 0});
            self->field_190 = result.field_0 == 0 ? 6 : 1;
            break;
        }
        case 6: {
            Unk_bbc000(self, 0x23e034ec408ec1e6,
                       Unk_AddressOf(Unk_bbb560_Keys{{0xf4533884106107a3, 0xf4533784106105f0}}), 0,
                       Unk_AddressOf(Unk_bbb560_Callable(self, &Unk_bbd380, &Unk_bbd3c0_update,
                                                         &Unk_bbd3d0_set, &Unk_bbd3e0_set)),
                       true);
            self->field_190 = 7;
            break;
        }
        case 8: {
            {
                Unk_239a418_Ref<Unk_239a418> object(self->field_1b0.Get());
                Unk_bbb560_Give(Unk_bbb560_RunnerOf(self), object, 0);
            }
            Unk_bbb900(reinterpret_cast<Unk_bbaf40_State*>(self), {0, 0});
            self->field_190 = 1;
            break;
        }
        case 9:
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_198), 1);
            self->field_198->Unk_ba7290(false);
            Unk_e80580(reinterpret_cast<u64>(self->field_198), false, true);
            Unk_eb77f0(reinterpret_cast<u64>(self->field_88));
            self->field_190 = 10;
            break;
        case 10:
            if (Unk_eb6530(self->field_198))
                break;
            if (!Unk_eb7830(self->field_88))
                break;
            return true;
    }
    return false;
}

// Asks how to leave, and calls back when told.
inline void Unk_bbde10_Leave(Unk_bbb560_Self* self) {
    Unk_bbe9f0(self, 0x23e033ec408ec033, Unk_AddressOf(Unk_1f23988_Data(Unk_1f23988)), 0,
               Unk_AddressOf(Unk_bbb560_Callable(self, &Unk_bbfc20, &Unk_bbfd00_update,
                                                 &Unk_bbfd10_set, &Unk_bbfd20_set)),
               true);
}

// 0x7100bbde10
bool Unk_bbde10(void* a0) {
    Unk_bbb560_Self* self = static_cast<Unk_bbb560_Self*>(a0);
    Unk_bba800(self);
    switch (self->field_190) {
        case 0:
            Unk_bbe240(reinterpret_cast<Unk_bbaf40_State*>(self), {1, 0});
            Unk_eb7730(reinterpret_cast<u64>(self->field_88));
            Unk_bbab40(self, Unk_AddressOf(0x5d225f75f73f5e36ul));
            self->field_190 = 1;
            break;
        case 1:
            if (Unk_eb6530(self->field_198))
                break;
            Unk_e80580(reinterpret_cast<u64>(self->field_198), true, true);
            self->field_198->Unk_ba7290(true);
            self->field_190 = 2;
            break;
        case 3:
            if (Unk_eb6530(self->field_1a0))
                break;
            if (!Unk_eb7790(self->field_88))
                break;
            Unk_e80580(reinterpret_cast<u64>(self->field_1a0), true, true);
            self->field_1a0->Unk_ba7290(true);
            self->field_190 = 4;
            break;
        case 5: {
            Unk_e7a030_Result result;
            {
                Unk_239a418_Ref<Unk_239a418> object(self->field_1a8.Get());
                result = Unk_bbb560_Give(Unk_bbb560_RunnerOf(self), object, 1);
            }
            Unk_bbe240(reinterpret_cast<Unk_bbaf40_State*>(self), {0, 0});
            self->field_190 = result.field_0 == 0 ? 6 : 1;
            break;
        }
        case 6: {
            Unk_bbc000(self, 0x23e034ec408ec1e6,
                       Unk_AddressOf(Unk_bbb560_Keys{{0xf4533884106107a3, 0xf4533784106105f0}}), 0,
                       Unk_AddressOf(Unk_bbb560_Callable(self, &Unk_bbfa50, &Unk_bbfa90_update,
                                                         &Unk_bbfaa0_set, &Unk_bbfab0_set)),
                       true);
            self->field_190 = 7;
            break;
        }
        case 8: {
            {
                Unk_239a418_Ref<Unk_239a418> object(self->field_1b0.Get());
                Unk_bbb560_Give(Unk_bbb560_RunnerOf(self), object, 0);
            }
            Unk_bbe240(reinterpret_cast<Unk_bbaf40_State*>(self), {0, 0});
            self->field_190 = 1;
            break;
        }
        case 9: {
            Unk_bbde10_Leave(self);
            self->field_190 = 10;
            break;
        }
        case 11:
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_198), 1);
            self->field_198->Unk_ba7290(false);
            Unk_e80580(reinterpret_cast<u64>(self->field_198), false, true);
            Unk_eb77f0(reinterpret_cast<u64>(self->field_88));
            self->field_190 = 12;
            break;
        case 12:
            if (Unk_eb6530(self->field_198))
                break;
            if (!Unk_eb7830(self->field_88))
                break;
            return true;
    }
    return false;
}
