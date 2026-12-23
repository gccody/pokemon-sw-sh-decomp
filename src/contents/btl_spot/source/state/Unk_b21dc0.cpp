// Scope: common
//
// The battle spot's state Unk_23ce230 (src/contents/btl_spot/source/state/
// Unk_b21dc0.h): its destructor, and helpers that write its entry of a saved
// block. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b21dc0.h"

// 0x7100b22430, 0x7100b22510 (D0), thunks 0x7100b22520/0x7100b22530 (+0x48)
// and 0x7100b22540/0x7100b22550 (+0x50)
Unk_23ce230::~Unk_23ce230() {}

// 0x7100b1f0c0
void Unk_23ce230::vf9() {}

// The blocks of the scrambled block store (src/unsorted/Unk_1386be0.cpp), as
// they're read and written: 0x33d0 bytes.
struct Unk_1388b10_T;
struct Unk_1386be0_T;

// 0x7101386b00: reads the first block.
void Unk_1386b00(Unk_1388b10_T* data);
// 0x7101386b80: writes it.
bool Unk_1386b80(Unk_1386be0_T* data);
// 0x7101386d20: reads the second block.
void Unk_1386d20(Unk_1388b10_T* data);
// 0x7101386da0: writes it.
bool Unk_1386da0(Unk_1386be0_T* data);

// Those blocks: values, bytes and an entry, then more bytes and values, all
// cleared but +0x4 and two values of 1.
struct Unk_b22330_Data {
    u32 field_0 = 0;
    u32 field_4;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u64 field_20 = 0;
    u64 field_28 = 0;
    u32 field_30 = 1;
    u32 field_34 = 1;
    u8 field_38[0x820] = {};
    Unk_1386a80_Entry field_858 = {};
    u8 _2b60[0x40];
    u8 field_2ba0[0x814] = {};
    u32 field_33b4 = 0;
    u8 field_33b8 = 0;
    u64 field_33c0 = 0;
    u64 field_33c8 = 0;
};
static_assert(sizeof(Unk_b22330_Data) == 0x33d0, "Unk_b22330_Data");
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_858, 0x858);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_2ba0, 0x2ba0);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_33b4, 0x33b4);
PKMN_OFFSET_ASSERT(Unk_b22330_Data, field_33c0, 0x33c0);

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

// The battle spot's state class (src/contents/btl_spot/source/state/
// Unk_afb530.cpp), as far as it's used here: its type getter, out of line
// (0x7100ac5b50), and a getter of a handle (its +0x60 is the interface at
// +0x50 of the object it counts, as the state's +0x68's is).
class Unk_23cd4a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<Unk_239a418_Handle> Unk_afb8c0();
};

// What that handle counts: the object the state's app keeps, and the type
// getter it's tested with, out of line.
struct Unk_23c8b68 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The object's optional values (+0x18f8).
Unk_23ce230_Optional<Unk_23ce230_998> Unk_abb780(const Unk_abb7d0* self);

// The state a handle counts, or null when there's none or it isn't one.
static inline Unk_23cd4a8* Unk_b21dc0_AsState(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23cd4a8::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<Unk_23cd4a8*>(object);
    return nullptr;
}

// The same for the object.
static inline const Unk_abb7d0* Unk_b21dc0_AsObject(Unk_239a418_Handle* handle) {
    if (handle == nullptr || handle->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23c8b68::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return reinterpret_cast<const Unk_abb7d0*>(static_cast<Unk_239a418*>(object));
    return nullptr;
}

// The state's app's object (unchecked: a missing one is null).
static inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_b21dc0_ObjectRef(Unk_23ce230* self) {
    return Unk_b21dc0_AsState(reinterpret_cast<Unk_239a418_Handle*>(self->field_68.m_ptr))
        ->Unk_afb8c0();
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

// A type-erased callable, 0x80 bytes (as src/contents/btl_spot/source/state/
// Unk_b16c90.cpp has it): an invoker (+0x0) that takes the storage (+0x20)
// and references to the arguments, what disposes of the storage (+0x8), and
// what copies and moves it. Made from what it stores (a copy of it) and its
// four functions.
template <class Signature>
class Unk_b16c90_Callable;

template <class R, class... Args>
class Unk_b16c90_Callable<R(Args...)> {
public:
    using Invoke = R (*)(void* storage, Args&&... args);
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    template <class F, class I, class D, class C, class M>
    Unk_b16c90_Callable(const F& function, I invoke, D dispose, C copy, M move)
        : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {
        ::new (static_cast<void*>(field_20)) F(function);
        field_0 = reinterpret_cast<Invoke>(invoke);
        field_8 = reinterpret_cast<Dispose>(dispose);
        field_10 = reinterpret_cast<Copy>(copy);
        field_18 = reinterpret_cast<Copy>(move);
    }

    ~Unk_b16c90_Callable() {
        if (Dispose dispose = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }

    Invoke field_0;
    Dispose field_8;
    Copy field_10;
    Copy field_18;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_b16c90_Callable<void()>) == 0x80, "Unk_b16c90_Callable");

// What the callables store: the state, the value they set and the state's
// handle (they do nothing once the state is gone).
struct Unk_b21dc0_Capture {
    Unk_23ce230* m_state;
    u32 m_value;
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};

// What 0x71010eb5b0 sends: a block of the state's data.
struct Unk_10eb5b0_Data {
    u32 field_0;
    const void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10eb5b0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10eb5b0_Data, field_10, 0x10);

bool Unk_10eb5b0(u32 arg,
                 const Unk_10eb5b0_Data& data,
                 const Unk_b16c90_Callable<void()>& done,
                 const Unk_b16c90_Callable<void()>& failed);

// Sends the state's +0x998 (the object's values, with the flag and the
// result's first value put in the slot the object's kind names): the state
// goes to `next` when it's sent, to `failed` when it can't be; the callables
// set `value` or `failed` when it's done.
// 0x7100b21dc0
void Unk_b21dc0(Unk_23ce230* self, u32 next, u32 value, u32 failed, u8 flag) {
    Unk_23ce230_Optional<Unk_23ce230_998> current =
        Unk_abb780(Unk_b21dc0_AsObject(Unk_b21dc0_ObjectRef(self).m_ptr));
    if (!current.m_engaged) {
        self->field_88 = failed;
        return;
    }
    if (!self->field_a8.m_engaged) {
        self->field_88 = failed;
        return;
    }
    self->field_998 = current.m_value;
    u32 kind = Unk_abb7d0_getField190c(Unk_b21dc0_AsObject(Unk_b21dc0_ObjectRef(self).m_ptr));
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
    Unk_b21dc0_Capture done = {self, value, handle};
    Unk_b21dc0_Capture not_done = {self, failed, handle};
    bool ok = Unk_10eb5b0(1, data,
                          Unk_b16c90_Callable<void()>(done, Unk_b23160_call, Unk_b23280_call,
                                                      Unk_b232c0_call, Unk_b232f0_call),
                          Unk_b16c90_Callable<void()>(not_done, Unk_b23320_call, Unk_b23350_call,
                                                      Unk_b23390_call, Unk_b233c0_call));
    self->field_88 = ok ? next : failed;
}
