// Scope: common
//
// What a battle scene's object does with a value, by its state (+0x4c0): one of three calls on what
// it leads to, or a callable handed to the object it looks up. Placeholder names: rename once the
// classes are known.
#include <functional>
#include <new>

#include "gflib3/Unk_Lock.h"

struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The class of the object looked up.
struct Unk_23cf990 : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_983840_Scene {
    u8 _0[0x528];
    Unk_239a418_Ref<Unk_239a418> field_528;
};
PKMN_OFFSET_ASSERT(Unk_983840_Scene, field_528, 0x528);
struct Unk_983840_Self {
    u8 _0[0x3b0];
    Unk_983840_Scene* field_3b0;
    u8 _3b8[0x108];
    u32 field_4c0;
    u8 _4c4[0x3c];
    Unk_239a418_Ref<Unk_239a418> field_500;
};
PKMN_OFFSET_ASSERT(Unk_983840_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_983840_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_983840_Self, field_500, 0x500);

// The object a handle counts, as a T, or null when there's none or it isn't one.
template <class T>
inline T* Unk_983840_As(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr || handle.m_ptr->field_60 == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    return Unk_IsKind<T>(object->vf_type()) ? static_cast<T*>(object) : nullptr;
}

// The storage of a std::function: the closure (libc++'s __func, whose vtable is this file's own, so
// hidden) with the two things it captures, and the pointer to it.
struct alignas(16) Unk_983840_Function {
    u64 field_0;
    void* field_8;
    u32* field_10;
    u64 field_18;
    void* field_20;
};
static_assert(sizeof(Unk_983840_Function) == sizeof(std::function<void()>), "Unk_983840_Function");

struct Unk_b33500_Self;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33c60(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);
void* Unk_982c50(void*);
void Unk_b46720(void*, u64);

struct __attribute__((visibility("hidden"))) Unk_23c2280 {
    virtual ~Unk_23c2280();
    Unk_23c2280() {}
};
struct Unk_ede1a0;
void Unk_ede1a0_call(const Unk_ede1a0*, void*);
struct Unk_ede1b0;
void Unk_ede1b0_call(const Unk_ede1b0*, void*);
struct Unk_ede1c0;
void Unk_ede1c0_call(const Unk_ede1c0*, void*);

// 0x7100983840
void Unk_983840(void* a0, void* a1, u32 a2) {
    Unk_983840_Self* self = static_cast<Unk_983840_Self*>(a0);
    if (self->field_4c0 == 2) {
        void* object = Unk_982c50(self);
        if (object == nullptr)
            return;
        switch (a2) {
            case 0:
                Unk_ede1a0_call(static_cast<const Unk_ede1a0*>(object), a1);
                break;
            case 1:
                Unk_ede1b0_call(static_cast<const Unk_ede1b0*>(object), a1);
                break;
            case 2:
                Unk_ede1c0_call(static_cast<const Unk_ede1c0*>(object), a1);
                break;
        }
    } else if (self->field_4c0 == 1) {
        Unk_23cf990* object;
        {
            Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
            object = Unk_983840_As<Unk_23cf990>(
                Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_500));
        }
        if (object == nullptr)
            return;
        Unk_983840_Function function;
        new (&function) Unk_23c2280;
        function.field_8 = a1;
        function.field_10 = &a2;
        function.field_20 = &function;
        Unk_b46720(object, reinterpret_cast<u64>(&function));
        reinterpret_cast<std::function<void()>*>(&function)->~function();
    }
}

struct __attribute__((visibility("hidden"))) Unk_23c22c8 {
    virtual ~Unk_23c22c8();
    Unk_23c22c8() {}
};
struct Unk_ede240;
void Unk_ede240_call(const Unk_ede240*, void*);
struct Unk_ede230;
void Unk_ede230_call(const Unk_ede230*, void*);
struct Unk_ede220;
void Unk_ede220_call(const Unk_ede220*, void*);

// 0x7100983aa0
void Unk_983aa0(void* a0, void* a1, u32 a2) {
    Unk_983840_Self* self = static_cast<Unk_983840_Self*>(a0);
    if (self->field_4c0 == 2) {
        void* object = Unk_982c50(self);
        if (object == nullptr)
            return;
        switch (a2) {
            case 0:
                Unk_ede240_call(static_cast<const Unk_ede240*>(object), a1);
                break;
            case 1:
                Unk_ede230_call(static_cast<const Unk_ede230*>(object), a1);
                break;
            case 2:
                Unk_ede220_call(static_cast<const Unk_ede220*>(object), a1);
                break;
        }
    } else if (self->field_4c0 == 1) {
        Unk_23cf990* object;
        {
            Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
            object = Unk_983840_As<Unk_23cf990>(
                Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_500));
        }
        if (object == nullptr)
            return;
        Unk_983840_Function function;
        new (&function) Unk_23c22c8;
        function.field_8 = a1;
        function.field_10 = &a2;
        function.field_20 = &function;
        Unk_b46720(object, reinterpret_cast<u64>(&function));
        reinterpret_cast<std::function<void()>*>(&function)->~function();
    }
}

struct __attribute__((visibility("hidden"))) Unk_23c2310 {
    virtual ~Unk_23c2310();
    Unk_23c2310() {}
};
struct Unk_ede210;
void Unk_ede210_call(const Unk_ede210*, void*);
struct Unk_ede200;
void Unk_ede200_call(const Unk_ede200*, void*);
struct Unk_ede1f0;
void Unk_ede1f0_call(const Unk_ede1f0*, void*);

// 0x7100983d00
void Unk_983d00(void* a0, void* a1, u32 a2) {
    Unk_983840_Self* self = static_cast<Unk_983840_Self*>(a0);
    if (self->field_4c0 == 2) {
        void* object = Unk_982c50(self);
        if (object == nullptr)
            return;
        switch (a2) {
            case 0:
                Unk_ede210_call(static_cast<const Unk_ede210*>(object), a1);
                break;
            case 1:
                Unk_ede200_call(static_cast<const Unk_ede200*>(object), a1);
                break;
            case 2:
                Unk_ede1f0_call(static_cast<const Unk_ede1f0*>(object), a1);
                break;
        }
    } else if (self->field_4c0 == 1) {
        Unk_23cf990* object;
        {
            Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
            object = Unk_983840_As<Unk_23cf990>(
                Unk_b33c60(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_500));
        }
        if (object == nullptr)
            return;
        Unk_983840_Function function;
        new (&function) Unk_23c2310;
        function.field_8 = a1;
        function.field_10 = &a2;
        function.field_20 = &function;
        Unk_b46720(object, reinterpret_cast<u64>(&function));
        reinterpret_cast<std::function<void()>*>(&function)->~function();
    }
}
