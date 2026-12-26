// Scope: common
#include <types.h>

#include "unsorted/Unk_add740_Callable.h"

template <typename>
struct Unk_59bee0_Tag {};
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_11daad0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_11daad0_Self;
struct Unk_11daad0_Self_68;

// A step: what it waits for, and the one after it.
struct Unk_11daad0_Step {
    Unk_11daad0_Step() {}

    u32 field_0;
    u8 field_4;   // 0: the time, 3: the time or the other's word
    f32 field_8;  // the time
    f32 field_c;
    f32 field_10;
    s8 field_14;  // the next step's place
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_11daad0_Step, field_14, 0x14);
PKMN_SIZE_ASSERT(Unk_11daad0_Step, 0x18);

// What calls a function of an object that a callable holds, and what drops, copies and moves it.
class Unk_11db8b0_Object;
struct Unk_11db8b0_Bound {
    Unk_11db8b0_Object* object;
    void (Unk_11db8b0_Object::*function)();
};
PKMN_SIZE_ASSERT(Unk_11db8b0_Bound, 0x18);
struct Unk_11db8e0;
struct Unk_11db900;
void Unk_11db8b0_call(Unk_11db8b0_Bound* bound);
void Unk_11db8d0_update();
void Unk_11db8e0_set(const Unk_11db8e0* self, Unk_11db8e0* value);
void Unk_11db900_set(const Unk_11db900* self, Unk_11db900* value);

struct Unk_11daad0_Self {
    // Asks `function` whether the step's over, in place of what was asked. Written with this
    // object's member: a function of the callable's own keeps its address in a register.
    void Ask(bool (*function)(void*)) {
        void* storage = Vacate(field_e0.field_0.field_8);
        ::new (storage) Unk_add740_Callable::Bound{this, reinterpret_cast<u64>(function), 0};
        field_e0.field_0 = {reinterpret_cast<Unk_add740_Callable::Invoke>(Unk_11db8b0_call),
                            reinterpret_cast<Unk_add740_Callable::Dispose>(Unk_11db8d0_update),
                            reinterpret_cast<Unk_add740_Callable::Copy>(Unk_11db8e0_set),
                            reinterpret_cast<Unk_add740_Callable::Copy>(Unk_11db900_set)};
    }
    void* Vacate(Unk_add740_Callable::Dispose dispose) {
        if (dispose != nullptr) {
            *reinterpret_cast<Unk_add740_Callable::Words*>(&field_e0) =
                Unk_add740_Callable::Words();
            dispose(field_e0.field_20);
            return field_e0.field_20;
        }
        return field_e0.field_20;
    }

    u64 _0[0xd];
    Unk_11daad0_Self_68* field_68;
    u8 _70[0xc];
    f32 field_7c;
    Unk_11daad0_Step field_80;     // the step it's at
    Unk_11daad0_Step field_98[3];  // the steps
    Unk_add740_Callable field_e0;  // whether the step's over
    bool field_160;                // whether the step's is over
    bool field_161;                // whether the last step was reached
};
PKMN_OFFSET_ASSERT(Unk_11daad0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11daad0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11daad0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11daad0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11daad0_Self, field_160, 0x160);
struct Unk_11daad0_Self_68 {
    u64 _0[0xc];
    Unk_11daad0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11daad0_Self_68, field_60, 0x60);
struct Unk_24217e8 {
    u64 _0[0x20];
    f32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_24217e8, field_100, 0x100);
struct Unk_11daad0_S0 {
    u64 _0[0x1];
};
struct Unk_11daad0_S1 {
    u64 _0[0x1];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// What a step is told to.
class Unk_2421620 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28(const Unk_11daad0_Step& step);
};

// The object's owner, if it's of the kind.
inline Unk_27771c8* Unk_OwnerOf(const Unk_11daad0_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_11daad0_Self_68_60* object = self->field_68->field_60;
    if (object == nullptr || !Unk_IsKind(object->vf0(), Unk_27771c8::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<Unk_27771c8*>(reinterpret_cast<u64>(object) - 0x50);
}

// 0x71011daad0
bool Unk_11daad0(void* a0) {
    Unk_11daad0_Self* self = static_cast<Unk_11daad0_Self*>(a0);
    Unk_11daad0_Self_68* p0 = self->field_68;
    Unk_11daad0_S0 l0;
    void* p3o;
    if (p0 != nullptr) {
        auto* p3a = p0->field_60;
        if (p3a != nullptr) {
            void* p3t = p3a->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(p3t), Unk_27771c8::Unk_GetType())) {
                p3o = nullptr;
            } else {
                p3o = reinterpret_cast<void*>(reinterpret_cast<u64>(p3a) - 0x50);
            }
        } else {
            p3o = nullptr;
        }
    } else {
        p3o = nullptr;
    }
    Unk_24217e8* p3 = Unk_59bee0<Unk_24217e8>(static_cast<Unk_27771c8*>(p3o),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_24217e8>*>(&l0));
    if (p3 == nullptr) {
        return false;
    }
    f32 v0 = self->field_7c;
    f32 v1 = p3->field_100;
    if (!(v0 - v1 > self->field_80.field_8)) {
        return false;
    }
    self->field_7c = v1;
    return true;
}

bool Unk_11db130(void* self);

// 0x71011dada0
void Unk_11dada0(Unk_11daad0_Self* self) {
    self->field_80 = self->field_98[self->field_80.field_14 + 1];
    switch (self->field_80.field_4) {
        case 0:
            self->Ask(Unk_11daad0);
            break;
        case 3:
            self->Ask(Unk_11db130);
            break;
    }
    if (self->field_80.field_14 == 2)
        self->field_161 = true;
    self->field_160 = false;
    Unk_59bee0(Unk_OwnerOf(self), Unk_59bee0_Tag<Unk_2421620>())->vf28(self->field_80);
}
