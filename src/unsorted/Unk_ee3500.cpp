// Scope: common
//
// Three colours kept in globals (0x71027e0c70, 0x71027e0c80, 0x71027e0c90),
// with their setters and resets, and the per-slot colour tables of an object
// whose entries are looked up by name. Then what hands the colours to the
// draws: a callable that fills a block of data with them, a callback that
// writes a target's block into its mapped buffer and has the callable fill it
// in, and the weak handle the first colour is read from (Unk_27e0c60), with its
// static initialiser. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_ee3500.h"

#include "gflib3/Unk_Lock.h"
#include "nx_middleware/gfx/gfx.h"
#include "unsorted/Unk_6949d0.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/Unk_ee3500_Object.h"

Unk_239a418_Ref<Unk_239a418_Handle> Unk_27e0c60;

// 0x7100ee3500: the colour named "OnGameColor", in every slot.
void Unk_ee3500(void* object, void* color) {
    Unk_239ca40* self = static_cast<Unk_239ca40*>(object);
    const Unk_5cfad0_Literal key("OnGameColor");
    int count = static_cast<int>(self->field_320.size());
    for (int i = 0; i < count; ++i) {
        int index = self->Unk_FindName(i, key.Unk_5cfad0());
        if (index != -1)
            self->field_320.at(i).field_80.at(index) = *static_cast<const float32x4_t*>(color);
    }
}

// 0x7100ee36b0: the first slot's colour of a name, or zero.
float32x4_t Unk_ee36b0(const Unk_239ca40* self, const Unk_5cfaf0_Name& name) {
    int count = static_cast<int>(self->field_320.size());
    for (int i = 0; i < count; ++i) {
        int index = self->Unk_FindName(i, name);
        if (index != -1)
            return self->field_320.at(i).field_80.at(index);
    }
    return vdupq_n_f32(0.0f);
}

// 0x7100ee37c0: a name's colour, in every slot.
void Unk_ee37c0(Unk_239ca40* self, const Unk_5cfaf0_Name& name, const float32x4_t& color) {
    int count = static_cast<int>(self->field_320.size());
    for (int i = 0; i < count; ++i) {
        int index = self->Unk_FindName(i, name);
        if (index != -1)
            self->field_320.at(i).field_80.at(index) = color;
    }
}

// 0x7100ee3bb0
void Unk_ee3bb0(const Unk_ee3500_Color* color) {
    Unk_27e0c70 = *color;
}

// 0x7100ee3bd0
void Unk_ee3bd0() {
    Unk_27e0c60.Reset();
    Unk_27e0c70.value = float32x4_t{0.0f, -1.0f, 0.0f, 0.0f};
}

// 0x7100ee3c20
void Unk_ee3c20(void* color) {
    Unk_27e0c80 = *static_cast<const Unk_ee3500_Color*>(color);
}

// 0x7100ee3c40
void Unk_ee3c40() {
    Unk_27e0c80 = Unk_1f07b40;
}

// 0x7100ee3c60
void Unk_ee3c60(void* color) {
    Unk_27e0c90 = *static_cast<const Unk_ee3500_Color*>(color);
}

// 0x7100ee3c80
void Unk_ee3c80() {
    Unk_27e0c90 = Unk_1f07b40;
}

// The object Unk_24ba5a8 holds at +0x88: counted as gflib3's Unk_239a4c0
// objects are (src/gflib3/Unk_239a4c0.h), with what it holds at +0x58
// (Unk_ee72b0_Owner's shape, src/unsorted/Unk_ee72b0.h).
struct Unk_ee72b0_Owner : public Unk_239a4c0 {
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_ee72b0_Owner, field_58, 0x58);

// A reference to it, held while it's read.
class Unk_ee3aa0_OwnerRef {
public:
    explicit Unk_ee3aa0_OwnerRef(Unk_ee72b0_Owner* ptr) : m_ptr(ptr) {
        if (m_ptr != nullptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    ~Unk_ee3aa0_OwnerRef() {
        if (m_ptr != nullptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
    }

    Unk_ee72b0_Owner* m_ptr;
};

struct Unk_ee3aa0_24ba5a8 {
    u8 _0[0x88];
    Unk_ee72b0_Owner* field_88;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_24ba5a8, field_88, 0x88);

extern Unk_ee3aa0_24ba5a8* Unk_24ba5a8;

// Four rows of four floats.
struct Unk_ee3aa0_Matrix {
    float32x4_t field_0[4];
};
static_assert(sizeof(Unk_ee3aa0_Matrix) == 0x40, "Unk_ee3aa0_Matrix");

struct Unk_ee3aa0_128 {
    u8 _0[0x60];
    Unk_ee3aa0_Matrix field_60;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_128, field_60, 0x60);

// The object Unk_ee7830 gives the first of.
class Unk_ee3aa0_Object : public Unk_239a418 {
public:
    u8 _60[0x128 - 0x60];
    Unk_ee3aa0_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_Object, field_128, 0x128);

Unk_239a418_Ref<Unk_ee3aa0_Object> Unk_ee7830(const Unk_ee72b0_Owner* self, s32 index);

struct Unk_ee3aa0_310 {
    u32 field_0;
};

struct Unk_ee3aa0_238 {
    u8 _0[0x310];
    Unk_ee3aa0_310* field_310;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_238, field_310, 0x310);

struct Unk_ee3aa0_Target {
    u8 _0[0x238];
    Unk_ee3aa0_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_Target, field_238, 0x238);

struct Unk_ee3aa0_Self {
    Unk_ee3aa0_Target* field_0;
};

void Unk_17bf3a0(Unk_ee3aa0_Self* self, const Unk_ee3aa0_Matrix* matrix);
void Unk_17bf8d0(Unk_ee3aa0_Self* self, const Unk_ee3aa0_Matrix* matrix);

// A row without its w.
inline float32x4_t Unk_ee3aa0_XYZ(float32x4_t row) {
    const uint32x4_t xyz = {0xffffffff, 0xffffffff, 0xffffffff, 0};
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(row), xyz));
}

// 0x7100ee3aa0: the first object's matrix, without its rows' w, handed on as
// the target's flags say.
void Unk_ee3aa0(Unk_ee3aa0_Self* self) {
    Unk_239a418_Ref<Unk_ee3aa0_Object> object =
        Unk_ee7830(Unk_ee3aa0_OwnerRef(Unk_24ba5a8->field_88).m_ptr, 0);
    Unk_ee3aa0_Matrix source = object.m_ptr->field_128->field_60;
    float32x4_t x = Unk_ee3aa0_XYZ(source.field_0[0]);
    float32x4_t y = Unk_ee3aa0_XYZ(source.field_0[1]);
    float32x4_t z = Unk_ee3aa0_XYZ(source.field_0[2]);
    float32x4_t w = Unk_ee3aa0_XYZ(source.field_0[3]);
    Unk_ee3aa0_Matrix matrix = {{x, y, z, w}};
    u32 flags = self->field_0->field_238->field_310->field_0;
    if (flags & 1)
        Unk_17bf3a0(self, &matrix);
    else if (flags & 2)
        Unk_17bf8d0(self, &matrix);
}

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

// What fills a block of data: Unk_611bd0_Callable (src/unsorted/Unk_611bd0.h) with its call's
// type, made of a function object.
class Unk_ee3920_Callable {
public:
    struct Functions {
        void (*field_0)(void* storage, Unk_ee3f80_Data** data) = nullptr;
        void (*field_8)(void* storage) = nullptr;
        void (*field_10)(const void* from, void* to) = nullptr;  // copies the storage
        void (*field_18)(void* from, void* to) = nullptr;        // moves it
    };

    template <class F>
    struct Of {
        static void Unk_Call(void* storage, Unk_ee3f80_Data** data) {
            (*static_cast<F*>(storage))(*data);
        }
        static void Unk_Destroy(void* storage) { static_cast<F*>(storage)->~F(); }
        static void Unk_Copy(const void* from, void* to) {
            ::new (to) F(*static_cast<const F*>(from));
        }
        static void Unk_Move(void* from, void* to) {
            ::new (to) F(static_cast<F&&>(*static_cast<F*>(from)));
        }
    };

    Unk_ee3920_Callable() {}
    ~Unk_ee3920_Callable() { Unk_Reset(); }

    template <class F>
    void Unk_Set(F function) {
        Unk_Reset();
        ::new (static_cast<void*>(field_20)) F(static_cast<F&&>(function));
        field_0.field_0 = &Of<F>::Unk_Call;
        field_0.field_8 = &Of<F>::Unk_Destroy;
        field_0.field_10 = &Of<F>::Unk_Copy;
        field_0.field_18 = &Of<F>::Unk_Move;
    }

    Unk_ee3920_Callable& operator=(const Unk_ee3920_Callable& other) {
        Unk_Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    void operator()(Unk_ee3f80_Data* data) { field_0.field_0(field_20, &data); }

    void Unk_Reset() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0 = Functions();
            destroy(field_20);
        }
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_ee3920_Callable, 0x80);

struct Unk_ee3f80_24ba320 {
    u8 _0[0x238];
    Unk_6949d0_Self* field_238;
    Unk_ee3920_Callable field_240;  // fills the data that the draws read
};
PKMN_OFFSET_ASSERT(Unk_ee3f80_24ba320, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_ee3f80_24ba320, field_240, 0x240);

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
    Unk_24ba320->field_240(data);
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

// 0x7100ee3920: the colours as they start, and what's called for the models' draws.
void Unk_ee3920() {
    Unk_27e0c70.value = float32x4_t{0.0f, -1.0f, 0.0f, 0.0f};
    Unk_27e0c80 = Unk_1f07b40;
    Unk_27e0c90 = Unk_1f07b40;
    Unk_6949d0_Callbacks callbacks;
    Unk_ee3920_Callable callable;
    // 0x7100ee3ca0 (the call): the locked object's colour (the first global's while there is
    // none), without its w, then the two other colours. 0x7100ee3d80, 0x7100ee3f60 and
    // 0x7100ee3f70 dispose of the function object, copy it and move it.
    callable.Unk_Set([](Unk_ee3f80_Data* data) {
        Unk_239a418_Handle* handle = Unk_27e0c60.m_ptr;
        if (handle != nullptr && handle->field_54.load() != 0)
            Unk_ee3ca0_SetXYZ(data->field_0, Unk_ee3ca0_LockedColor());
        else
            Unk_ee3ca0_SetXYZ(data->field_0, Unk_27e0c70.value);
        Unk_ee3ca0_Set(data->field_10, Unk_27e0c80.value);
        Unk_ee3ca0_Set(data->field_20, Unk_27e0c90.value);
    });
    callbacks = {};
    callbacks.field_50 = reinterpret_cast<bool (*)(void*)>(&Unk_ee3f80);
    Unk_ee3f80_24ba320* owner = Unk_24ba320;
    owner->field_240 = callable;
    Unk_6949d0(owner->field_238, 9, callbacks);
    callbacks = {};
    callbacks.field_18 = reinterpret_cast<bool (*)(void*)>(&Unk_ee3aa0);
    Unk_6949d0(Unk_24ba320->field_238, 0, callbacks);
}
