// Scope: common
// An area's object with a model of its own (Unk_23cf3c0.h): getting the model ready with its
// components, the six things it carries, and letting go of it all again. Placeholder names:
// rename once the classes are known.
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_b2b110/Unk_23cf3c0.h"
#include "unsorted/unk_b2b110/Unk_b45040_Parts.h"

struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};
class Unk_23c1b18;
class Unk_23d1c18;
class Unk_23d19d8;
class Unk_23d0cb0 : public Unk_239a418 {};
class Unk_23d1560 : public Unk_239a418 {
public:
    u8 _60[0xf8 - 0x60];
    void* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_23d1560, field_f8, 0xf8);
struct Unk_b75f00;
struct Unk_b3b830;
struct Unk_b3d8c0_Self;
struct Unk_59b060;
class Unk_619060_0;
template <class T>
bool Unk_61a530(Unk_239a498* object);
// Takes out the component of a kind.
template <class T>
void Unk_b94360(void* owner, void* tag);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_5dc5d0(void* self, void* to, u64 name, void* from, u64 own);
Unk_239a418_Ref<Unk_239ca40> Unk_97e1a0(const Unk_239a418_Ref2<Unk_239a418_Handle>& handle);
void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
void* Unk_989700(void* owner, void* allocator, void* value);
void* Unk_989810(void* create, void* allocator, void* model);
void* Unk_b43300(void* create, void* allocator, void* kind, void* heap, void* a4, void* a5);
void* Unk_b3e100(void* owner, void* allocator, void* heap);
u64 Unk_b75f00_getFielda8(const Unk_b75f00* self);
void Unk_598de0(u64 self, u64 allocator, u64 object, u8 on);
void Unk_ed0960(Unk_59b060* self, u64 name, u32 value);
Unk_23d2148_Id* Unk_b364c0(void* names, u32 kind);
struct Unk_23d08c0;
bool Unk_b659b0(Unk_23d08c0* self, Unk_23d2148_Handle handle);
void Unk_b3b830_call(Unk_b3b830* self);
void Unk_b3d8c0(Unk_b3d8c0_Self* self);
void Unk_b3d9b0(Unk_23cf3c0* self, Unk_239a418_Allocator* allocator);
void Unk_b36ea0(void* list, void* owner, void* object);
void Unk_b45be0(Unk_239a418* self, const Unk_23d2148_Handle& handle);
void Unk_ee14e0(void* self, void* parts);
void Unk_ee1580(void* self, void* parts);
void Unk_ee17c0(void* self, void* handle);

// A kind, as an empty argument.
template <class T>
struct Unk_b3b430_Tag {};
template <class T>
static inline void Unk_b3b430_RemoveKind(Unk_23c1a68* owner, const Unk_b3b430_Tag<T>& tag) {
    Unk_b94360<T>(owner, const_cast<Unk_b3b430_Tag<T>*>(&tag));
}
template <class T>
static inline void Unk_b3b430_Remove(Unk_23c1a68* owner) {
    Unk_b3b430_RemoveKind(owner, Unk_b3b430_Tag<T>());
}
// Lets go of what's held, then forgets it.
template <class T>
static inline void Unk_b3b430_Clear(Unk_239a418_Ref<T>& ref) {
    if (ref.m_ptr != nullptr) {
        static_cast<Unk_239a458*>(ref.m_ptr)->vf5();
        ref.m_ptr = nullptr;
    }
}
// Holds the other's object, and lets the other let go of the one it had.
template <class T>
static inline void Unk_b3b430_Assign(Unk_239a418_Ref<T>& to, Unk_239a418_Ref<T> from) {
    std::swap(to.m_ptr, from.m_ptr);
}
// The address of a handle made for a call.
static inline void* Unk_b3b430_Address(Unk_23d2148_Handle&& handle) {
    return &handle;
}
// Makes a component and hands it to its owner.
template <class T>
static inline T* Unk_b3b430_Add(Unk_239a418* owner, Unk_239a418_Allocator* allocator) {
    T* component = Unk_New().Create<T>(allocator);
    Unk_239a418_Ref<Unk_239a418> held(component);
    Unk_239a418_Ref<Unk_239a418> child(std::move(held));
    Unk_5d99d0(owner, reinterpret_cast<const Unk_239a418_Ref<Unk_23c1b18>&>(child));
    return component;
}
static inline Unk_239ca40* Unk_b3b430_Cast(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(h.Get()->field_60);
    if (object == nullptr)
        return nullptr;
    return Unk_61a530<Unk_239ca40>(object) ? static_cast<Unk_239ca40*>(object) : nullptr;
}

// Puts one of the six things in its place on the model.
// 0x7100b3e200
void Unk_b3e200(Unk_23cf3c0* self, s32 index) {
    if (index > 5)
        return;
    Unk_239a418_Ref<Unk_b7c4f0_Object>& object = self->field_168[index];
    Unk_239a418_Ref<Unk_2399e38>& part = self->field_198[index];
    if (object.Get() == nullptr)
        return;
    Unk_5cfaf0_Name own("");
    Unk_5cfaf0_Name name("");
    switch (index) {
        default:
            own = Unk_5cfaf0_Name("loc_attach");
            name = Unk_5cfaf0_Name("loc_ob_band02");
            break;
        case 1:
            own = Unk_5cfaf0_Name("loc_attach");
            name = Unk_5cfaf0_Name("loc_ob_band01");
            break;
        case 2:
            own = Unk_5cfaf0_Name("Origin");
            name = Unk_5cfaf0_Name("Origin");
            break;
        case 3:
            own = Unk_5cfaf0_Name("loc_attach");
            name = Unk_5cfaf0_Name("loc_ob_ball");
            break;
        case 4:
            own = Unk_5cfaf0_Name("loc_attach");
            name = Unk_5cfaf0_Name("loc_ob_Lobj01");
            break;
        case 5:
            own = Unk_5cfaf0_Name("loc_attach");
            name = Unk_5cfaf0_Name("loc_ob_Robj01");
            break;
    }
    {
        Unk_23d2148_Handle handle = object.Get()->vf19();
        Unk_239a418_Ref<Unk_23c1a68> owner = Unk_23d2148_LockIn<Unk_23c1a68>(handle);
        Unk_b3b430_Assign(part, Unk_239a418_Ref<Unk_2399e38>(
                                    Unk_b3b430_Add<Unk_2399e38>(owner.Get(), self->field_68)));
    }
    Unk_5dc5d0(part.Get(),
               Unk_97e1a0(reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(
                              static_cast<const Unk_23d2148_Handle&>(self->vf21())))
                   .Get(),
               reinterpret_cast<u64>(&name),
               Unk_97e1a0(reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(
                              static_cast<const Unk_23d2148_Handle&>(object.Get()->vf21())))
                   .Get(),
               reinterpret_cast<u64>(&own));
    Unk_23d2148_Handle handle = self->vf27();
    if (Unk_23d2148_IsAlive(handle)) {
        Unk_b45040_Parts parts;
        Unk_b45040(object.Get(), &parts);
        Unk_ee1580(Unk_23d2148_LockIn<Unk_23f7e30>(handle).Get(), &parts);
    }
    if (object.Get() != nullptr) {
        const bool on = self->field_1c8[index];
        Unk_23d2148_Handle target;
        target.m_ptr = object.Get()->vf21().Release();
        if (Unk_23d2148_IsAlive(target))
            Unk_619060(reinterpret_cast<Unk_619060_0*>(Unk_b3b430_Cast(target)), on, 0);
    }
}

// Takes one of the six things off again, and lets go of it.
// 0x7100b3eff0
void Unk_b3eff0(Unk_23cf3c0* self, s32 index) {
    if (index > 5)
        return;
    Unk_239a418_Ref<Unk_b7c4f0_Object>& object = self->field_168[index];
    if (object.Get() == nullptr)
        return;
    Unk_23d2148_Handle handle = self->vf27();
    if (Unk_23d2148_IsAlive(handle))
        Unk_ee17c0(Unk_23d2148_LockIn<Unk_23f7e30>(handle).Get(),
                   Unk_b3b430_Address(object.Get()->vf19()));
    if (self->field_198[index].Get() != nullptr) {
        Unk_b3b430_Clear(self->field_198[index]);
        Unk_b3b430_Remove<Unk_2399e38>(Unk_23d2148_LockIn<Unk_23c1a68>(object.Get()->vf19()).Get());
    }
    object.Get()->vf13();
    Unk_b3b430_Clear(object);
}

// 0x7100b3e830
bool Unk_b3e830(void* a0) {
    Unk_23cf3c0* self = static_cast<Unk_23cf3c0*>(a0);
    Unk_b3eff0(self, 0);
    Unk_b3eff0(self, 1);
    Unk_b3eff0(self, 2);
    Unk_b3eff0(self, 3);
    Unk_b3eff0(self, 4);
    Unk_b3eff0(self, 5);
    if (self->vf15())
        return true;
    if (self->field_88.field_c != 5)
        return false;
    if (self->field_130.Get() != nullptr) {
        Unk_b3b430_Clear(self->field_130);
        Unk_b3b430_Remove<Unk_23f7e30>(Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108).Get());
    }
    self->field_148.reset();
    Unk_b3b430_Remove<Unk_23d1c18>(Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108).Get());
    Unk_b3b430_Clear(self->field_120);
    Unk_b3b430_Remove<Unk_23982a8>(Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108).Get());
    Unk_b3b430_Clear(self->field_118);
    Unk_b3b430_Remove<Unk_239ca40>(Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108).Get());
    if (self->field_d0) {
        Unk_b3b430_Clear(self->field_110);
        Unk_b3b430_RemoveKind(Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108).Get(),
                              Unk_b3b430_Tag<Unk_23cf990>());
    }
    self->field_80 = 0;
    self->field_88.field_c = 3;
    return true;
}

static inline bool Unk_b3b430_IsIdle(const Unk_23d2148_Handle& handle) {
    return Unk_LockHandle<Unk_23d1560>(handle.Get()).Get()->field_f8 == nullptr;
}

// 0x7100b3b430
void Unk_b3b430(void* a0) {
    Unk_23cf3c0* self = static_cast<Unk_23cf3c0*>(a0);
    switch (self->field_88.field_c) {
        case 2: {
            bool ready =
                Unk_b659b0(Unk_LockHandle<Unk_23d08c0>(self->field_70.Get()).Get(), self->field_e0);
            if (Unk_23d2148_IsAlive(self->field_e8)) {
                const bool other = Unk_b659b0(
                    Unk_LockHandle<Unk_23d08c0>(self->field_70.Get()).Get(), self->field_e8);
                ready &= other;
            }
            for (auto& object : self->field_168)
                if (object.Get() != nullptr)
                    ready &= object.Get()->vf10();
            if (Unk_23d2148_IsAlive(self->field_f0))
                ready &= Unk_b3b430_IsIdle(self->field_f0);
            if (Unk_23d2148_IsAlive(self->field_f8))
                ready &= Unk_b3b430_IsIdle(self->field_f8);
            if (!ready)
                break;
            Unk_b3b830_call(reinterpret_cast<Unk_b3b830*>(self));
            self->field_88.field_c = 3;
            if (self->field_7d)
                self->vf12();
            else if (self->field_7c)
                self->vf16(self->field_68);
            break;
        }
        case 5:
            if (self->field_148)
                self->field_148->vf2();
            break;
        case 6:
            if (self->field_88.field_8 <= 0)
                self->field_88.field_c = 0;
            else
                --self->field_88.field_8;
            break;
    }
    for (auto& object : self->field_168)
        if (object.Get() != nullptr)
            object.Get()->vf7();
}

// The address of what's made for a call.
static inline void* Unk_b3cb20_Address(Unk_New&& create) {
    return &create;
}
// Hands a component to its owner.
static inline void Unk_b3cb20_Give(Unk_239a418* owner, Unk_239a418* component) {
    Unk_239a418_Ref<Unk_239a418> held(component);
    Unk_239a418_Ref<Unk_239a418> child(std::move(held));
    Unk_5d99d0(owner, reinterpret_cast<const Unk_239a418_Ref<Unk_23c1b18>&>(child));
}
static inline void Unk_b3cb20_SetHandle(Unk_23cf3c0* self, Unk_23d2148_Handle handle) {
    Unk_b45be0(self, handle);
}
static inline void Unk_b3cb20_AddToList(void* list,
                                        Unk_23d2148_Handle owner,
                                        Unk_23d2148_Handle object) {
    Unk_b36ea0(list, &owner, &object);
}
// Makes a model from the object, and hands it to its owner.
static inline Unk_23982a8* Unk_b3cb20_AddModel(Unk_239a418* owner,
                                               Unk_239a418_Allocator* allocator,
                                               Unk_239ca40* const& object) {
    Unk_23982a8* component = static_cast<Unk_23982a8*>(
        Unk_989810(Unk_b3cb20_Address(Unk_New()), allocator, const_cast<Unk_239ca40**>(&object)));
    Unk_b3cb20_Give(owner, component);
    return component;
}
static inline void Unk_b3cb20_AddKind(Unk_239a418* owner,
                                      Unk_239a418_Allocator* allocator,
                                      const u32& kind,
                                      Unk_239a418_Allocator* const& heap,
                                      Unk_239ca40* const& object,
                                      Unk_23982a8* const& model) {
    Unk_239a418* component = static_cast<Unk_239a418*>(
        Unk_b43300(Unk_b3cb20_Address(Unk_New()), allocator, const_cast<u32*>(&kind),
                   const_cast<Unk_239a418_Allocator**>(&heap), const_cast<Unk_239ca40**>(&object),
                   const_cast<Unk_23982a8**>(&model)));
    Unk_b3cb20_Give(owner, component);
}
static inline bool Unk_b3cb20_Is(const Unk_23cf3c0* self, const Unk_23d2148_Id& id, u32 kind) {
    return id == *Unk_b364c0(self->field_a0, kind);
}

// 0x7100b3cb20
bool Unk_b3cb20(Unk_23cf3c0* self, Unk_239a418_Allocator* allocator) {
    if (self->field_88.field_c != 3) {
        if (self->field_88.field_c == 5)
            return true;
        return false;
    }
    if (self->field_d0) {
        {
            Unk_239a418_Ref<Unk_23c1a68> owner = Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108);
            Unk_b3b430_Assign(
                self->field_110,
                Unk_239a418_Ref<Unk_239a418>(Unk_b3b430_Add<Unk_23cf990>(owner.Get(), allocator)));
        }
        Unk_b3cb20_AddToList(self->field_a0, self->field_108,
                             std::move(self->field_110.Get()->vf2()));
        Unk_b3cb20_SetHandle(self, std::move(self->field_110.Get()->vf2()));
    }
    {
        Unk_239a418_Ref<Unk_23c1a68> owner = Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108);
        Unk_b3b430_Assign(
            self->field_118,
            Unk_239a418_Ref<Unk_239ca40>(static_cast<Unk_239ca40*>(Unk_989700(
                owner.Get(), allocator,
                reinterpret_cast<void*>(Unk_b75f00_getFielda8(reinterpret_cast<const Unk_b75f00*>(
                    Unk_LockHandle<Unk_23d0cb0>(self->field_e0.Get()).Get())))))));
    }
    if (Unk_b3cb20_Is(self, self->field_c8, 0x20)) {
        Unk_239a418_Ref<Unk_23c1a68> owner = Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108);
        Unk_b3b430_Assign(self->field_120, Unk_239a418_Ref<Unk_23982a8>(Unk_b3cb20_AddModel(
                                               owner.Get(), allocator, self->field_118.Get())));
    } else if (Unk_23d2148_IsAlive(self->field_e8)) {
        {
            Unk_239a418_Ref<Unk_23c1a68> owner = Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108);
            Unk_b3b430_Assign(self->field_120, Unk_239a418_Ref<Unk_23982a8>(Unk_b3cb20_AddModel(
                                                   owner.Get(), allocator, self->field_118.Get())));
        }
        Unk_598de0(reinterpret_cast<u64>(self->field_120.Get()), reinterpret_cast<u64>(allocator),
                   reinterpret_cast<u64>(Unk_Lock<Unk_23d0eb0>(self->field_e8.Get()).Get()->vf19()),
                   1);
        self->field_128 = true;
        if (Unk_b3cb20_Is(self, self->field_a8, 9))
            Unk_b3cb20_AddKind(Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108).Get(), allocator, 0,
                               allocator, self->field_118.Get(), self->field_120.Get());
        else if (Unk_b3cb20_Is(self, self->field_a8, 10))
            Unk_b3cb20_AddKind(Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108).Get(), allocator, 1,
                               allocator, self->field_118.Get(), self->field_120.Get());
    }
    if (Unk_23d2148_IsAlive(self->field_e8) && self->field_120.Get() != nullptr &&
        self->field_128 && Unk_b3cb20_Is(self, self->field_c8, 0x18) &&
        (Unk_b3cb20_Is(self, self->field_a8, 9) || Unk_b3cb20_Is(self, self->field_a8, 10) ||
         Unk_b3cb20_Is(self, self->field_a8, 13))) {
        Unk_ed0960(reinterpret_cast<Unk_59b060*>(self->field_120.Get()),
                   reinterpret_cast<u64>(Unk_b364c0(self->field_a0, 0x22)), 1);
        Unk_ed0960(reinterpret_cast<Unk_59b060*>(self->field_120.Get()),
                   reinterpret_cast<u64>(Unk_b364c0(self->field_a0, 0x23)), 1);
    }
    Unk_b3d8c0(reinterpret_cast<Unk_b3d8c0_Self*>(self));
    Unk_b3d9b0(self, allocator);
    {
        Unk_239a418_Ref<Unk_23c1a68> owner = Unk_23d2148_LockIn<Unk_23c1a68>(self->field_108);
        Unk_b3b430_Assign(self->field_130, Unk_239a418_Ref<Unk_23f7e30>(static_cast<Unk_23f7e30*>(
                                               Unk_b3e100(owner.Get(), allocator, &allocator))));
    }
    Unk_b45040_Parts parts;
    parts.field_0 = self->field_108;
    parts.field_8 = self->field_118.Get();
    parts.field_10 = self->field_120.Get();
    Unk_ee14e0(self->field_130.Get(), &parts);
    Unk_b3e200(self, 0);
    Unk_b3e200(self, 1);
    Unk_b3e200(self, 2);
    Unk_b3e200(self, 3);
    Unk_b3e200(self, 4);
    Unk_b3e200(self, 5);
    self->field_88.field_c = 5;
    return true;
}
