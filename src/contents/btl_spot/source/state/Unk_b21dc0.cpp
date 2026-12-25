// Scope: common
//
// The battle spot's state Unk_23ce230 (src/contents/btl_spot/source/state/
// Unk_b21dc0.h): its destructor, and helpers that write its entry of a saved
// block. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_10eb5b0.h"
#include "contents/btl_spot/source/state/Unk_b21dc0.h"
#include "contents/btl_spot/source/state/Unk_b22330_Data.h"

// 0x7100b22430, 0x7100b22510 (D0), thunks 0x7100b22520/0x7100b22530 (+0x48)
// and 0x7100b22540/0x7100b22550 (+0x50)
Unk_23ce230::~Unk_23ce230() {}

// 0x7100b1f0c0
void Unk_23ce230::vf9() {}

// What 0x7100abb780 gives for the block the state uses: the first two values or the last two.
struct Unk_b214d0_Pair {
    u8 field_0;
    u32 field_4;
};
// 0x7100b214d0
Unk_23ce230_Optional<Unk_b214d0_Pair> Unk_b214d0(void* a0) {
    Unk_23ce230* self = static_cast<Unk_23ce230*>(a0);
    Unk_23ce230_Optional<Unk_23ce230_998> current =
        Unk_abb780(Unk_10eb5b0_AsObject(Unk_10eb5b0_ObjectRef(self).m_ptr));
    if (current.m_engaged) {
        if (self->field_a0)
            return Unk_23ce230_Optional<Unk_b214d0_Pair>(
                reinterpret_cast<const Unk_b214d0_Pair&>(current.m_value.field_0));
        return Unk_23ce230_Optional<Unk_b214d0_Pair>(
            reinterpret_cast<const Unk_b214d0_Pair&>(current.m_value.field_8));
    }
    return Unk_23ce230_Optional<Unk_b214d0_Pair>();
}

// What the game's owner keeps at +0x228, and its setter of a bit of +0x56c
// (0x7101354690).
class Unk_24ba4e0_228 : public Unk_239a418 {};
void Unk_1354690(Unk_24ba4e0_228* self, u32 bit, bool set);

struct Unk_24ba4e0_Type {
    u8 _0[0x228];
    Unk_239a418_Ref<Unk_24ba4e0_228> field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_228, 0x228);

extern Unk_24ba4e0_Type* Unk_24ba4e0;

// 0x7100b22200
bool Unk_b22200(Unk_23ce230* self, u32 value) {
    Unk_239a418_Ref<Unk_24ba4e0_228> owner = Unk_24ba4e0->field_228;
    if (owner.m_ptr == nullptr)
        return false;
    Unk_b22330_Data data;
    if (self->field_a0) {
        Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&data));
        data.field_33b4 = value;
        data.field_33b8 = 0;
        Unk_1386b80(reinterpret_cast<Unk_1386be0_T*>(&data));
    } else {
        Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&data));
        data.field_33b4 = value;
        data.field_33b8 = 0;
        Unk_1386da0(reinterpret_cast<Unk_1386be0_T*>(&data));
    }
    Unk_1354690(owner.m_ptr, value, false);
    return true;
}

// The object the state's app keeps, found through the state's handle (+0x68),
// and which of the blocks it uses (1 or 2, 0 for none).
struct Unk_abb7d0;
Unk_abb7d0* Unk_af7320(Unk_23f43c8* state);
u32 Unk_abb7d0_getField190c(const Unk_abb7d0* self);

// What gives the 0x2300 bytes of an entry (0x71008e0040 copies them out).
struct Unk_8e0040;
void Unk_8e0040_get(const Unk_8e0040* self, void* out);

// 0x7100b22330
void Unk_b22330(Unk_23ce230* self, Unk_8e0040* const& source, u32 value_4, u32 value_0) {
    Unk_abb7d0* object = Unk_af7320(self);
    if (object == nullptr)
        return;
    u32 kind = Unk_abb7d0_getField190c(object);
    if (kind == 0 || source == nullptr)
        return;
    Unk_b22330_Data data;
    if (kind == 1)
        Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&data));
    else
        Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&data));
    data.field_858.field_4 = value_4;
    data.field_858.field_0 = value_0;
    Unk_8e0040_get(source, data.field_858.field_8);
    if (kind == 1)
        Unk_1386b80(reinterpret_cast<Unk_1386be0_T*>(&data));
    else
        Unk_1386da0(reinterpret_cast<Unk_1386be0_T*>(&data));
}

// The callables' functions (src/contents/btl_spot/source/state/Unk_b22560.cpp
// has their siblings; copies and destructors in
// src/unsorted/leaf/Unk_b227a0.cpp). In the original they are this TU's own
// (its lambdas), so their addresses aren't loaded through the GOT: hidden.
struct Unk_b23160;
struct Unk_b23280;
struct Unk_b232c0;
struct Unk_b232c0_arg1;
struct Unk_b232f0;
struct Unk_b232f0_arg1;
void Unk_b23160_call(const Unk_b23160* self) __attribute__((visibility("hidden")));
void Unk_b23280_call(Unk_b23280* self) __attribute__((visibility("hidden")));
void Unk_b232c0_call(const Unk_b232c0* self, Unk_b232c0_arg1* to)
    __attribute__((visibility("hidden")));
void Unk_b232f0_call(const Unk_b232f0* self, Unk_b232f0_arg1* to)
    __attribute__((visibility("hidden")));
struct Unk_b23320;
struct Unk_b23350;
struct Unk_b23390;
struct Unk_b23390_arg1;
struct Unk_b233c0;
struct Unk_b233c0_arg1;
void Unk_b23320_call(const Unk_b23320* self) __attribute__((visibility("hidden")));
void Unk_b23350_call(Unk_b23350* self) __attribute__((visibility("hidden")));
void Unk_b23390_call(const Unk_b23390* self, Unk_b23390_arg1* to)
    __attribute__((visibility("hidden")));
void Unk_b233c0_call(const Unk_b233c0* self, Unk_b233c0_arg1* to)
    __attribute__((visibility("hidden")));

// Sends the state's +0x998 (the object's values, with the flag and the
// result's first value put in the slot the object's kind names): the state
// goes to `next` when it's sent, to `failed` when it can't be; the callables
// set `value` or `failed` when it's done.
// 0x7100b21dc0
void Unk_b21dc0(Unk_23ce230* self, u32 next, u32 value, u32 failed, u8 flag) {
    Unk_23ce230_Optional<Unk_23ce230_998> current =
        Unk_abb780(Unk_10eb5b0_AsObject(Unk_10eb5b0_ObjectRef(self).m_ptr));
    if (!current.m_engaged) {
        self->field_88 = failed;
        return;
    }
    if (!self->field_a8.m_engaged) {
        self->field_88 = failed;
        return;
    }
    self->field_998 = current.m_value;
    u32 kind = Unk_abb7d0_getField190c(Unk_10eb5b0_AsObject(Unk_10eb5b0_ObjectRef(self).m_ptr));
    // The flag goes in the kind's pair, then the result's first value.
    u32* slot;
    switch (kind) {
        case 1:
            self->field_998.m_value.field_0 = flag;
            slot = &self->field_998.m_value.field_4;
            break;
        case 2:
            self->field_998.m_value.field_8 = flag;
            slot = &self->field_998.m_value.field_c;
            break;
        default:
            self->field_88 = failed;
            return;
    }
    *slot = self->field_a8.m_value.field_0;
    Unk_10eb5b0_Data data = {0, &self->field_998.m_value, sizeof(Unk_23ce230_998)};
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->vf2();
    Unk_10eb5b0_Capture<Unk_23ce230> done = {self, value, handle};
    Unk_10eb5b0_Capture<Unk_23ce230> not_done = {self, failed, handle};
    bool ok = Unk_10eb5b0(1, data,
                          Unk_b16c90_Callable<void()>(done, Unk_b23160_call, Unk_b23280_call,
                                                      Unk_b232c0_call, Unk_b232f0_call),
                          Unk_b16c90_Callable<void()>(not_done, Unk_b23320_call, Unk_b23350_call,
                                                      Unk_b23390_call, Unk_b233c0_call));
    self->field_88 = ok ? next : failed;
}
