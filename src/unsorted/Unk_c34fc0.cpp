// Scope: common
// What an object asks gflib3's system for by the handles of its two items
// (+0xf0 and +0xf8): whether both have what they need, and the object that
// the system gives for one of them, shown by Unk_b46b30. Placeholder names:
// rename once the classes are known.
#include <functional>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_b334e0.h"

struct Unk_b4c060;

// An object of gflib3's (Unk_b335e0's self, src/unsorted/unk_b2b110/Unk_b33500.cpp).
class Unk_b33500_Self : public Unk_239a418 {};

struct Unk_c34fc0_Global {
    u8 _0[0x60];
    Unk_239a418* field_60;
    u8 _68[0x10];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c34fc0_Global, field_78, 0x78);

extern Unk_c34fc0_Global* Unk_24ba5a8;

// Out of line: its x8 is the result of Unk_b56610, which it tail-calls.
Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
bool Unk_b33510(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);
// What it gives is a handle's reference.
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33c60(const Unk_b33500_Self* self,
                                               Unk_239a418_Ref<Unk_239a418> ref);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33a30(const Unk_b33500_Self* self,
                                               Unk_239a418_Ref<Unk_239a418> ref);
void Unk_b46b30(void* self, u32 a1);

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027d6950.
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// The type 0x71027d6980.
class Unk_23982a8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_c34fc0_Item {
    virtual void vf0();
    virtual void vf1();
    // The item's handle.
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
};

struct Unk_c34fc0_Self {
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
    virtual bool vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual bool vf34();

    Unk_239a418_Allocator* field_8;
    u8 _10[0x44];
    // Which of its states it's in (Unk_c335c0).
    u32 field_54;
    u64 field_58[0x12];
    bool field_e8;
    bool field_e9;
    bool field_ea;
    Unk_c34fc0_Item* field_f0;
    Unk_c34fc0_Item* field_f8;
    u8 _100[0x18];
    bool field_118;
    bool field_119;
    s32 field_11c;
    Unk_239a418* field_120;
};
PKMN_OFFSET_ASSERT(Unk_c34fc0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c34fc0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_c34fc0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c34fc0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_c34fc0_Self, field_120, 0x120);

// Hands over what an item's handle is as the reference that the system takes.
inline Unk_239a418_Ref<Unk_239a418> Unk_TakeRef(Unk_239a418_Ref<Unk_239a418_Handle>&& ref) {
    Unk_239a418_Ref<Unk_239a418> result;
    result.m_ptr = reinterpret_cast<Unk_239a418*>(ref.Release());
    return result;
}

template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle.m_ptr);
}

Unk_239a418_Ref<Unk_23cf990> Unk_c350d0(void* a0, u32 a1);
Unk_239a418_Ref<Unk_23982a8> Unk_c35d10(void* a0, u32 a1);
void Unk_59b280(u64);
void Unk_c339e0(void*, u32, bool);
void Unk_c34710(void*, u32);
void Unk_c349e0(void* a0, u32 a1);
void Unk_c360b0(void*, u32);
bool Unk_c36240(void*, u32);

// The states: it waits for its two models, then for one after the other.
// 0x7100c335c0
void Unk_c335c0(void* a0) {
    Unk_c34fc0_Self* self = static_cast<Unk_c34fc0_Self*>(a0);
    switch (self->field_54) {
        case 0:
            if (self->field_e8) {
                self->field_e8 = false;
                self->field_e9 = false;
                self->vf8();
                self->field_54 = 1;
                self->vf15();
            }
            break;
        case 1:
            if (self->vf20()) {
                Unk_239a418_Ref<Unk_23982a8> first = Unk_c35d10(self, 1);
                Unk_239a418_Ref<Unk_23982a8> second = Unk_c35d10(self, 2);
                if (first.m_ptr != nullptr)
                    Unk_59b280(reinterpret_cast<u64>(first.m_ptr));
                if (second.m_ptr != nullptr)
                    Unk_59b280(reinterpret_cast<u64>(second.m_ptr));
                Unk_c339e0(self, 1, self->field_119);
                Unk_c339e0(self, 2, false);
                self->field_54 = 2;
                self->vf17();
            }
            break;
        case 2:
            if (self->field_e9) {
                self->field_e9 = false;
                if (self->field_119) {
                    Unk_c339e0(self, 1, false);
                    Unk_c339e0(self, 2, true);
                }
                Unk_c360b0(self, 1);
                self->field_54 = 3;
            } else if (self->field_ea) {
                self->field_ea = false;
                self->vf27();
                self->field_54 = 5;
            }
            break;
        case 3:
            if (!self->field_118 && Unk_c36240(self, 1)) {
                self->field_118 = true;
            } else if (self->field_118) {
                self->field_118 = false;
                Unk_c34710(self, 1);
                Unk_c349e0(self, 1);
                if (self->field_119) {
                    Unk_c339e0(self, 1, true);
                    Unk_c339e0(self, 2, false);
                }
                Unk_c360b0(self, 2);
                self->field_54 = 4;
                self->vf18();
            }
            break;
        case 4:
            if (!self->field_118 && Unk_c36240(self, 2)) {
                self->field_118 = true;
            } else if (self->field_118) {
                self->field_118 = false;
                Unk_c34710(self, 2);
                Unk_c349e0(self, 2);
                Unk_c339e0(self, 2, false);
                self->field_54 = 2;
            }
            break;
        case 5:
            if (self->vf34()) {
                self->field_54 = 0;
                self->vf19();
            }
            break;
    }
}

struct Unk_b33500;
const u64* Unk_b334c0(const Unk_b33500* self, s32 id);
void Unk_ea0fd0(u64 from, void* to);

inline Unk_239a418_Ref<Unk_239a418> Unk_b334f0_Ask(Unk_239a418_Ref<Unk_b33500_Self> self,
                                                   u32 kind,
                                                   Unk_b334e0_Arg& arg) {
    return Unk_b334f0_call(reinterpret_cast<const Unk_b334f0*>(self.m_ptr), kind, &arg);
}

// Asks the system for one of the two items, or for both.
// 0x7100c34000
// NON_MATCHING: the request's flags are stored in another order, and what is null is handed on by
// its register.
void Unk_c34000(void* a0, u32 a1) {
    Unk_c34fc0_Self* self = static_cast<Unk_c34fc0_Self*>(a0);
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_b334e0_Pair place = {0, 0};
    Unk_ea0fd0(reinterpret_cast<u64>(Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8->field_60).m_ptr),
               &place);
    if (a1 <= 1) {
        Unk_b334e0_Arg arg(
            self->field_8,
            *Unk_b334c0(reinterpret_cast<const Unk_b33500*>(system.m_ptr), self->field_11c), 1,
            Unk_TakeRef(self->field_f0->vf2()), place, self->field_58, Unk_b334e0_None());
        arg.field_164 = true;
        Unk_b334f0_Ask(system, 1, arg);
    }
    if ((a1 | 2) == 2) {
        Unk_b334e0_Arg arg(
            self->field_8,
            *Unk_b334c0(reinterpret_cast<const Unk_b33500*>(system.m_ptr), self->field_11c), 1,
            Unk_TakeRef(self->field_f8->vf2()), place, self->field_58, Unk_b334e0_None());
        arg.field_164 = true;
        Unk_b334f0_Ask(system, 1, arg);
    }
}

// Its type getter's parent is out of line.
struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
class Unk_23dc388;
// What Unk_b46790 tells its callback of: its owner's handle is at +0x68.
struct Unk_619060_0 : public Unk_239a418 {
    u8 _60[8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_619060_0, field_68, 0x68);

void Unk_b46790(Unk_23cf990* object, const std::function<void(Unk_619060_0*)>& callback);
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>&);
extern template Unk_23dc388* Unk_59bee0<Unk_23dc388>(Unk_27771c8*,
                                                     const Unk_59bee0_Tag<Unk_23dc388>&);
Unk_239a418_Ref<Unk_239a418> Unk_c51540(void*, void*, u32);
void Unk_6194a0(Unk_619060_0* target, u32 value);

// Both are handed over by address.
inline Unk_239a418_Ref<Unk_239a418> Unk_c349e0_Join(Unk_239a418_Ref<Unk_239a418> a,
                                                    Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_c51540(&a, &b, 1);
}
// What the system gives for one of the two (or both, one after the other) tells of its targets; to
// each whose owner has no Unk_23dc388, 0x7100c51540 is given it and the object's own (+0x120).
// 0x7100c349e0
void Unk_c349e0(void* a0, u32 a1) {
    Unk_c34fc0_Self* self = static_cast<Unk_c34fc0_Self*>(a0);
    if (a1 == 0) {
        Unk_c349e0(self, 1);
        Unk_c349e0(self, 2);
        return;
    }
    Unk_239a418_Ref<Unk_23cf990> object = Unk_c350d0(self, a1);
    Unk_619060_0* targets[32];
    u8 count = 0;
    Unk_b46790(object.m_ptr,
               [&count, &targets](Unk_619060_0* target) { targets[count++] = target; });
    for (u64 i = 0; i < count; ++i) {
        Unk_619060_0* target = targets[i];
        Unk_239a418_Ref<Unk_27771c8> owner = Unk_LockRef<Unk_27771c8>(target->field_68);
        if (Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_23dc388>()) == nullptr) {
            Unk_c349e0_Join(Unk_239a418_Ref<Unk_239a418>(target),
                            Unk_239a418_Ref<Unk_239a418>(self->field_120));
            Unk_6194a0(target, 1);
        }
    }
}

// 0x7100c34fc0
bool Unk_c34fc0(void* a0) {
    Unk_c34fc0_Self* self = static_cast<Unk_c34fc0_Self*>(a0);
    if (!Unk_b33510(Unk_b4c060_call(Unk_24ba5a8->field_78).m_ptr,
                    Unk_TakeRef(self->field_f0->vf2())))
        return false;
    Unk_b46b30(Unk_c350d0(self, 1).m_ptr, 1);
    return true;
}

// 0x7100c350d0
Unk_239a418_Ref<Unk_23cf990> Unk_c350d0(void* a0, u32 a1) {
    Unk_c34fc0_Self* self = static_cast<Unk_c34fc0_Self*>(a0);
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    switch (a1) {
        case 1:
            return Unk_LockRef<Unk_23cf990>(
                Unk_b33c60(system.m_ptr, Unk_TakeRef(self->field_f0->vf2())));
        case 2:
            return Unk_LockRef<Unk_23cf990>(
                Unk_b33c60(system.m_ptr, Unk_TakeRef(self->field_f8->vf2())));
    }
    return Unk_239a418_Ref<Unk_23cf990>();
}

// 0x7100c35470
bool Unk_c35470(void* a0) {
    Unk_c34fc0_Self* self = static_cast<Unk_c34fc0_Self*>(a0);
    if (!Unk_b33510(Unk_b4c060_call(Unk_24ba5a8->field_78).m_ptr,
                    Unk_TakeRef(self->field_f8->vf2())))
        return false;
    Unk_b46b30(Unk_c350d0(self, 2).m_ptr, 1);
    return true;
}

// 0x7100c35d10
Unk_239a418_Ref<Unk_23982a8> Unk_c35d10(void* a0, u32 a1) {
    Unk_c34fc0_Self* self = static_cast<Unk_c34fc0_Self*>(a0);
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    switch (a1) {
        case 1:
            return Unk_LockRef<Unk_23982a8>(
                Unk_b33a30(system.m_ptr, Unk_TakeRef(self->field_f0->vf2())));
        case 2:
            return Unk_LockRef<Unk_23982a8>(
                Unk_b33a30(system.m_ptr, Unk_TakeRef(self->field_f8->vf2())));
    }
    return Unk_239a418_Ref<Unk_23982a8>();
}
