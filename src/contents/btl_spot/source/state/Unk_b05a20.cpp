// Scope: common
//
// Two functions of the battle spot's state Unk_23cd6f8: one sends the object's
// values, as Unk_b21dc0.cpp does, and one puts a result in the saved block.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_10eb5b0.h"
#include "contents/btl_spot/source/state/Unk_b06cf0_23cd6f8.h"
#include "contents/btl_spot/source/state/Unk_b22330_Data.h"
#include "unsorted/net_request/Unk_6ce3d0.h"

struct Unk_11009c0;
void Unk_11009c0_clearField78(Unk_11009c0* self);
struct Unk_e71830_Object {
    u8 _0[0x80];
    Unk_11009c0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Object, field_80, 0x80);
Unk_e71830_Object* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);

// A time's whole seconds (0x7100ac0e70).
u16 Unk_ac0e70(void*);
// At 0x7101386e80 and 0x7101386f60: write the two blocks a result goes to.
bool Unk_1386e80(Unk_1386be0_T* data);
bool Unk_1386f60(Unk_1386be0_T* data);
// At 0x7101387260: writes a small block, 0x1c bytes.
struct Unk_13872c0_T;
bool Unk_1387260(Unk_13872c0_T* data);
struct Unk_1387260_Data {
    u32 field_0 = 0;
    u8 field_4[0x15] = {};
};

// 0x7100b05630
bool Unk_b05630(Unk_23cd6f8* self, u32 step) {
    switch (step) {
        case 3: {
            if (!self->field_2a68.m_engaged || !self->field_2ae0)
                return false;
            bool ok = true;
            if (self->field_2ae8 != 0) {
                Unk_b22330_Data data;
                Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&data));
                u32 old = data.field_0;
                data.field_0 = 2;
                data.field_33c8 = Unk_ac0e70(&self->field_2a68.m_value);
                data.field_33cc = static_cast<u32>(self->field_2ae8);
                if (old == 1) {
                    Unk_1387260_Data small;
                    small.field_0 = data.field_8;
                    small.field_4[0] = 2;
                    small.field_4[1] = 2;
                    small.field_4[2] = 2;
                    small.field_4[3] = 2;
                    small.field_4[4] = 2;
                    ok = Unk_1387260(reinterpret_cast<Unk_13872c0_T*>(&small));
                }
                ok &= Unk_1386e80(reinterpret_cast<Unk_1386be0_T*>(&data));
            }
            Unk_b22330_Data empty;
            ok &= Unk_1386b80(reinterpret_cast<Unk_1386be0_T*>(&empty));
            return ok;
        }
        case 4: {
            if (!self->field_2af0.m_engaged || !self->field_2b68)
                return false;
            bool ok = true;
            if (self->field_2b70 != 0) {
                Unk_b22330_Data data;
                Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&data));
                data.field_0 = 2;
                data.field_33c8 = Unk_ac0e70(&self->field_2af0.m_value);
                data.field_33cc = static_cast<u32>(self->field_2b70);
                ok = Unk_1386f60(reinterpret_cast<Unk_1386be0_T*>(&data));
            }
            Unk_b22330_Data empty;
            ok &= Unk_1386da0(reinterpret_cast<Unk_1386be0_T*>(&empty));
            return ok;
        }
        default:
            return false;
    }
}

// The callables' functions (src/unsorted/leaf/Unk_b072e0.cpp). In the original
// they are this TU's own (its lambdas), so their addresses aren't loaded
// through the GOT: hidden.
struct Unk_b07fd0;
struct Unk_b08010;
struct Unk_b08010_arg1;
struct Unk_b08040;
struct Unk_b08040_arg1;
struct Unk_b080a0;
struct Unk_b080e0;
struct Unk_b080e0_arg1;
struct Unk_b08110;
struct Unk_b08110_arg1;
void Unk_b07e90(void*) __attribute__((visibility("hidden")));
void Unk_b07fd0_call(Unk_b07fd0*) __attribute__((visibility("hidden")));
void Unk_b08010_call(const Unk_b08010*, Unk_b08010_arg1*) __attribute__((visibility("hidden")));
void Unk_b08040_call(const Unk_b08040*, Unk_b08040_arg1*) __attribute__((visibility("hidden")));
void Unk_b08070(void*) __attribute__((visibility("hidden")));
void Unk_b080a0_call(Unk_b080a0*) __attribute__((visibility("hidden")));
void Unk_b080e0_call(const Unk_b080e0*, Unk_b080e0_arg1*) __attribute__((visibility("hidden")));
void Unk_b08110_call(const Unk_b08110*, Unk_b08110_arg1*) __attribute__((visibility("hidden")));

// A reference of its own to the object's handle.
static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_b05a20_Hold(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a418_Ref<Unk_239a418_Handle> copy(handle.Get());
    return Unk_239a418_Ref<Unk_239a418_Handle>(std::move(copy));
}

// Sends the state's +0xa8 (the object's values, the pair `kind` names set to 3
// when its result is there): the state goes to `next` when it's sent, to
// `failed` when it can't be; the callables set `value` or `failed` when it's
// done.
// 0x7100b05a20
void Unk_b05a20(Unk_23cd6f8* self, u32 next, u32 value, u32 failed, u32 kind) {
    Unk_23ce230_Optional<Unk_23ce230_998> current =
        Unk_abb780(Unk_10eb5b0_AsObject(Unk_10eb5b0_ObjectRef(self).m_ptr));
    if (!current.m_engaged) {
        self->field_98 = failed;
        return;
    }
    reinterpret_cast<Unk_23ce230_998&>(self->field_a8) = current.m_value;
    switch (kind) {
        case 1:
            self->field_a8.field_0 = self->field_908.m_engaged ? 3 : 0;
            break;
        case 2:
            self->field_a8.field_8 = self->field_1160.m_engaged ? 3 : 0;
            break;
        default:
            self->field_98 = failed;
            return;
    }
    Unk_10eb5b0_Data data;
    data.field_0 = 0;
    data.field_10 = sizeof(self->field_a8);
    data.field_8 = &self->field_a8;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_10eb5b0_Capture<Unk_23cd6f8> done = {self, value, handle};
    Unk_10eb5b0_Capture<Unk_23cd6f8> not_done = {self, failed, handle};
    bool ok = Unk_10eb5b0(1, data,
                          Unk_b16c90_Callable<void()>(done, Unk_b07e90, Unk_b07fd0_call,
                                                      Unk_b08010_call, Unk_b08040_call),
                          Unk_b16c90_Callable<void()>(not_done, Unk_b08070, Unk_b080a0_call,
                                                      Unk_b080e0_call, Unk_b08110_call));
    Unk_11009c0_clearField78(
        Unk_e71830(Unk_b05a20_Hold(Unk_24ba668->field_b8->field_58))->field_80);
    self->field_98 = ok ? next : failed;
}
