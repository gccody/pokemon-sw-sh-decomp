// Scope: common
//
// The end of the colour globals' TU (src/unsorted/Unk_ee3500.cpp): the
// call of the delegate that fills a block of data with the colours, a
// callback that writes a target's block into its mapped buffer and has
// Unk_24ba320's delegate fill it in, and the weak handle the first colour is
// read from (Unk_27e0c60), with its static initialiser.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_ee3500.h"

#include "gflib3/Unk_Lock.h"
#include "nx_middleware/gfx/gfx.h"

Unk_239a418_Ref<Unk_239a418_Handle> Unk_27e0c60;

// The block of data a target writes into its buffer.
struct Unk_ee3f80_Data {
    f32 field_0[4];
    f32 field_10[4];
    f32 field_20[4];
};
static_assert(sizeof(Unk_ee3f80_Data) == 0x30, "Unk_ee3f80_Data");

// A buffer and its size.
struct Unk_ee3f80_Buffer {
    Unk_1787ac0_Buffer field_0;
    u64 field_40;
    size_t field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee3f80_Buffer, field_48, 0x48);

struct Unk_ee3f80_Target {
    u8 _0[0x20];
    Unk_ee3f80_Buffer* field_20;
    u8 _28[0x10];
    s64 field_38;
    u8 _40[0x300 - 0x40];
    const Unk_ee3f80_Data* field_300;
};
PKMN_OFFSET_ASSERT(Unk_ee3f80_Target, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ee3f80_Target, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ee3f80_Target, field_300, 0x300);

struct Unk_ee3f80_Owner {
    u8 _0[0x238];
    Unk_ee3f80_Target* field_238;
};
PKMN_OFFSET_ASSERT(Unk_ee3f80_Owner, field_238, 0x238);

struct Unk_ee3f80_Self {
    void* field_0;
    Unk_ee3f80_Owner* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ee3f80_Self, field_8, 0x8);

// The object Unk_24ba320 points to: a delegate at +0x240 (its call, then
// three other operations), its callable kept at +0x260.
struct Unk_ee3f80_24ba320 {
    // The delegate's call, with its argument.
    void Unk_Call(Unk_ee3f80_Data* data) { field_240(field_260, &data); }

    u8 _0[0x240];
    void (*field_240)(void* callable, Unk_ee3f80_Data** args);
    void (*field_248)(void* callable);
    void (*field_250)(void* from, void* to);
    void (*field_258)();
    u8 field_260[0x10];
};
PKMN_OFFSET_ASSERT(Unk_ee3f80_24ba320, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_ee3f80_24ba320, field_260, 0x260);

extern Unk_ee3f80_24ba320* Unk_24ba320;

void* Unk_1787bf0(void* self);
void Unk_1787c10(unsigned long);
void Unk_1787c20(const Unk_1787ac0_Buffer* self, s64 offset, size_t size);
void Unk_17c02e0(Unk_ee3f80_Self* self);

// A buffer's memory, mapped, at an offset.
inline void* Unk_ee3f80_Map(Unk_ee3f80_Buffer* buffer, s64 offset) {
    return static_cast<u8*>(Unk_1787bf0(&buffer->field_0)) + offset;
}

// 0x7100ee3f80: false when the target has no data.
bool Unk_ee3f80(Unk_ee3f80_Self* self) {
    Unk_ee3f80_Target* target = self->field_8->field_238;
    const Unk_ee3f80_Data* source = target->field_300;
    if (source == nullptr)
        return false;
    Unk_ee3f80_Data* data =
        static_cast<Unk_ee3f80_Data*>(Unk_ee3f80_Map(target->field_20, target->field_38));
    *data = *source;
    Unk_24ba320->Unk_Call(data);
    Unk_ee3f80_Buffer* buffer = target->field_20;
    Unk_1787c20(&buffer->field_0, 0, buffer->field_48);
    Unk_1787c10(reinterpret_cast<unsigned long>(&buffer->field_0));
    Unk_17c02e0(self);
    return true;
}

// The type the handle is locked as (as in src/unsorted/locks/Unk_ee3d90.cpp,
// whose instance of the lock 0x7100ee3d90 is): its colour at +0x80.
class Unk_239ebc8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    u8 _60[0x80 - 0x60];
    float32x4_t field_80;
};
PKMN_OFFSET_ASSERT(Unk_239ebc8, field_80, 0x80);
extern template Unk_239a418_Ref<Unk_239ebc8> Unk_Lock<Unk_239ebc8>(Unk_239a418_Handle*);

// The locked object's colour.
inline float32x4_t Unk_ee3ca0_LockedColor() {
    Unk_239a418_Ref<Unk_239ebc8> object = Unk_27e0c60.m_ptr != nullptr
                                              ? Unk_Lock<Unk_239ebc8>(Unk_27e0c60.m_ptr)
                                              : Unk_239a418_Ref<Unk_239ebc8>();
    return object.m_ptr->field_80;
}

// A colour's x, y and z, with a w of 0.
inline void Unk_ee3ca0_SetXYZ(f32* out, const float32x4_t& color) {
    out[0] = color[0];
    out[1] = color[1];
    out[2] = color[2];
    out[3] = 0.0f;
}

// A colour.
inline void Unk_ee3ca0_Set(f32* out, float32x4_t color) {
    for (int i = 0; i < 4; ++i)
        out[i] = color[i];
}

// 0x7100ee3ca0: the call of the delegate Unk_ee3920 sets (not decompiled):
// the locked object's colour (the first global's while there is none),
// without its w, then the two other colours.
void Unk_ee3ca0(void* callable, Unk_ee3f80_Data** args) {
    Unk_ee3f80_Data* data = *args;
    Unk_239a418_Handle* handle = Unk_27e0c60.m_ptr;
    if (handle != nullptr && handle->field_54.load() != 0)
        Unk_ee3ca0_SetXYZ(data->field_0, Unk_ee3ca0_LockedColor());
    else
        Unk_ee3ca0_SetXYZ(data->field_0, Unk_27e0c70.value);
    Unk_ee3ca0_Set(data->field_10, Unk_27e0c80.value);
    Unk_ee3ca0_Set(data->field_20, Unk_27e0c90.value);
}
