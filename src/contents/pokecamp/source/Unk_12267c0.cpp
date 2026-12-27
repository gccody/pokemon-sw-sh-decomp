// Scope: common
// The steps of a camp's demo with a Pokemon (0x71012267c0), what it shows while it runs
// (0x7101227790) and what's hidden meanwhile (0x7101227cb0). Placeholder names: rename once the
// classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "contents/common/cast.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1127d00.h"
#include "unsorted/Unk_12295e0.h"
#include "unsorted/Unk_59bee0.h"
#include "unsorted/Unk_d0c0.h"

// The camp's object: its type getter is out of line (0x710117dca0).
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_1127d00_Owner* field_60;
    u8 _68[0x1d4 - 0x68];
    u32 field_1d4;
    u8 _1d8[0x340 - 0x1d8];
    Unk_239a418_Ref<Unk_239a418> field_340;
    u8 _348[8];
    Unk_239a418* field_350;
    u8 _358[0x380 - 0x358];
    Unk_239a418_Ref<Unk_239a418> field_380;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_1d4, 0x1d4);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_241cb78, field_380, 0x380);

class Unk_239ca40 : public Unk_239a418 {};
extern template bool Unk_61a530<Unk_239ca40>(Unk_239a498* object);
extern template Unk_239ca40* Unk_59bee0<Unk_239ca40>(Unk_27771c8* owner,
                                                     const Unk_59bee0_Tag<Unk_239ca40>&);
class Unk_23c1b18 : public Unk_239a418 {};
class Unk_2399e38 : public Unk_23c1b18 {};
extern template Unk_2399e38* Unk_New::Create<Unk_2399e38>(Unk_239a418_Allocator*);
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_2399d08 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_23ddd68 {
    static const Unk_239a418_Type* Unk_GetType();
};
// What's shown: the objects of the type 0x71027d6210 keep others by type.
class Unk_23eb8e0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ddd68::Unk_GetType());
        return &type;
    }
};
class Unk_241a1f8 : public Unk_239a418 {};
template <class T>
Unk_239a418_Ref<T> Unk_113e530();
extern template Unk_239a418_Ref<Unk_241a1f8> Unk_113e530<Unk_241a1f8>();

struct Unk_1130c00;
class Unk_c1b030;
struct Unk_c1bcb0;
class Unk_bc6eb0;
class Unk_2419c38;
struct Unk_bf05e0_Arg {};
struct Unk_b4c060;
struct Unk_b33500_Self;
struct Unk_619060_0;
struct Unk_12281a0_Self;
bool Unk_1130c00_check(const Unk_1130c00* self);
bool Unk_c1b2c0(Unk_c1b030* self);
bool Unk_c1bd10(Unk_c1b030* self);
void Unk_c1bcb0_call(Unk_c1bcb0* self);
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);
void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
Unk_239a418_Ref<Unk_239a418> Unk_b4c060_call(const Unk_b4c060* self);
bool Unk_b335e0(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> object);
Unk_239a418_Ref<Unk_239a418> Unk_b33c60(const Unk_b33500_Self* self,
                                        Unk_239a418_Ref<Unk_239a418> object);
void Unk_b33760(const Unk_b33500_Self* self,
                Unk_239a418_Ref<Unk_239a418> object,
                Unk_239a418_Ref<Unk_239a418> to);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_5dc0a0(void* self, void* object, u64 name, void* owner);
void Unk_1148c50(void* object);
void Unk_11156b0(void* object);
void Unk_1226ef0(void* self);
void Unk_12270f0(void* self);
void Unk_1227300(void* self);
void Unk_1227b40(void* self);
void Unk_12281a0(Unk_12281a0_Self* self);

// A bound member function's callable: called, destroyed, copied, moved.
class Unk_122a360_Object;
struct Unk_122a360_Bound;
struct Unk_122a390;
struct Unk_122a3b0;
void Unk_122a360_call(Unk_122a360_Bound* bound);
void Unk_122a380_update();
void Unk_122a390_set(const Unk_122a390* from, Unk_122a390* to);
void Unk_122a3b0_set(const Unk_122a3b0* from, Unk_122a3b0* to);

struct Unk_ee72b0_Owner;
struct Unk_ed29e0;
struct Unk_ed32f0;
struct Unk_ed34f0;
class Unk_9a7a90_Result {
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
    virtual void vf14(bool on, u32 arg);
};
Unk_239a418_Ref<Unk_239a418> Unk_ee7830(const Unk_ee72b0_Owner* self, s32 index);
Unk_9a7a90_Result* Unk_ed29e0_get(const Unk_ed29e0* self);
void Unk_ed34f0_call(const Unk_ed34f0* self, bool on);
void Unk_ed32f0_call(const Unk_ed32f0* self, bool on);
void Unk_ed3e60(void* self, bool on);
void Unk_d28300(bool on);
void Unk_eeb2b0(void* self, u32 kind);
void Unk_c79200(void* object, void* visit);

// What the shown objects are visited with (it captures whether they're hidden).
struct Unk_122cc80;
struct Unk_122cc80_arg1;
struct Unk_122cc90;
struct Unk_122cc90_arg1;
void Unk_122cc30(void*, u64, void*) __attribute__((visibility("hidden")));
void Unk_122cc70_update() __attribute__((visibility("hidden")));
void Unk_122cc80_set(const Unk_122cc80*, Unk_122cc80_arg1*) __attribute__((visibility("hidden")));
void Unk_122cc90_set(const Unk_122cc90*, Unk_122cc90_arg1*) __attribute__((visibility("hidden")));

struct Unk_12267c0_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
    u8 _80[8];
    Unk_239a418_Ref<Unk_239a418> field_88;
    u8 _90[0x40];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_12267c0_Global, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12267c0_Global, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12267c0_Global, field_d0, 0xd0);
extern Unk_12267c0_Global* Unk_24ba5a8;

class Unk_12267c0_Object : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();

    // The object as a T, or null when it isn't one: through its +0x50 interface.
    template <class T>
    T* Unk_Cast() {
        Unk_239a498* object = this;
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* kind = T::Unk_GetType();
        for (; type != nullptr; type = type->field_0)
            if (type == kind)
                return static_cast<T*>(object);
        return nullptr;
    }
};
struct Unk_27d6160_Object {
    Unk_12267c0_Object** begin() { return field_100; }
    Unk_12267c0_Object** end() { return field_100 + field_108; }

    u8 _0[0x100];
    Unk_12267c0_Object** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_27d6160_Object, field_100, 0x100);
extern Unk_27d6160_Object* Unk_27d6160;

// The Pokemon the demo is of.
struct Unk_12267c0_Pokemon {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12267c0_Pokemon, field_68, 0x68);
struct Unk_12267c0_Growth {
    u8 _0[0x870];
    s32 field_870;
};
PKMN_OFFSET_ASSERT(Unk_12267c0_Growth, field_870, 0x870);

class Unk_12267c0_Self {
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
    virtual void vf12(u32 result);
    virtual void vf13();
    virtual void vf14();
    virtual bool vf15();
    virtual void vf16();
    virtual bool vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();

    // The camp, which is one.
    Unk_241cb78& Unk_Camp() const {
        Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(field_68->field_60);
        const Unk_239a418_Type* type = interface->vf_type();
        const Unk_239a418_Type* kind = Unk_241cb78::Unk_GetType();
        while (type != kind)
            type = type->field_0;
        return static_cast<Unk_241cb78&>(*interface);
    }
    Unk_241cb78* Unk_CampOrNull() const {
        if (field_68 == nullptr)
            return nullptr;
        return Unk_DynamicCast<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(field_68->field_60));
    }

    u8 _8[0x60];
    Unk_239a418_Handle* field_68;
    u8 _70[0x440];
    Unk_239a418_Ref2<Unk_239a418> field_4b0;  // the demo
    s32 field_4b8;                            // the step
    u8 _4bc;
    bool field_4bd;
    bool field_4be;
    u8 _4bf;
    Unk_12267c0_Pokemon* field_4c0;
    u8 _4c8[8];
    Unk_23d4470_Callable field_4d0;
    u8 _550[8];
    Unk_239a418* field_558;  // the scene of what's shown over the Pokemon
    Unk_239a418* field_560;
    Unk_239a418_Handle* field_568;
    u8 _570[8];
    u32 field_578;
};
PKMN_OFFSET_ASSERT(Unk_12267c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12267c0_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_12267c0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12267c0_Self, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_12267c0_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_12267c0_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_12267c0_Self, field_578, 0x578);

void Unk_1227790(Unk_12267c0_Self* self);
void Unk_1227cb0(Unk_12267c0_Self* self, bool isHidden);

namespace {

struct Bound {
    Unk_12267c0_Self* object;
    void (Unk_12267c0_Self::*function)();
};
PKMN_SIZE_ASSERT(Bound, 0x18);

inline Unk_239a418_Ref<Unk_239a418> ObjectOf(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_239a418_Ref<Unk_239a418> object;
    object.m_ptr = reinterpret_cast<Unk_239a418*>(handle.Release());
    return object;
}

inline Unk_239a418_Ref<Unk_239a418> HandleOf(const Unk_239a418* object) {
    return ObjectOf(Unk_239a418_Ref<Unk_239a418_Handle>(object->m_handle));
}

inline Unk_239a418_Ref<Unk_23c1b18> AsPart(Unk_239a418_Ref<Unk_2399e38>&& ref) {
    Unk_239a418_Ref<Unk_23c1b18> part;
    part.m_ptr = ref.Release();
    return part;
}

inline const Unk_b33500_Self* SystemOf(const Unk_239a418_Ref<Unk_239a418>& system) {
    return reinterpret_cast<const Unk_b33500_Self*>(system.m_ptr);
}

// Whether the scene over the Pokemon is ready.
inline bool IsReady(Unk_12267c0_Self* self) {
    Unk_239a418_Ref<Unk_239a418> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    return Unk_b335e0(SystemOf(system), ObjectOf(self->field_558->vf2()));
}

// Calls `visit` with each object that is a T: in the vector at +0x140, then in the one at +0x110.
template <class T, class Visit>
inline void ForEach(Unk_27771c8_Objects* objects, Visit visit) {
    auto isLast = [&](Unk_239a418_Interfaces* object) {
        Unk_239a498* interface = &static_cast<Unk_239a498&>(*object);
        if (!Unk_61a530<T>(interface))
            return false;
        visit(static_cast<Unk_239a418*>(interface));
        return false;
    };
    typedef std::vector<Unk_239a418_Interfaces*> Objects;
    const Objects& first = reinterpret_cast<const Objects&>(objects->field_140);
    const Objects& second = reinterpret_cast<const Objects&>(objects->field_110);
    objects->Lock();
    if (std::find_if(first.begin(), first.end(), isLast) == first.end())
        std::find_if(second.begin(), second.end(), isLast);
    objects->Unlock();
}

inline void Visit(Unk_12267c0_Object* object, Unk_Captures<bool*> captures) {
    Unk_23c4ef0_Callable visit(&Unk_122cc30, &Unk_122cc70_update, &Unk_122cc80_set,
                               &Unk_122cc90_set, Unk_Captures<bool*>(captures));
    Unk_c79200(object, &visit);
}

}  // namespace

// 0x71012267c0
void Unk_12267c0(Unk_12267c0_Self* self) {
    switch (self->field_4b8) {
        case 0:
            if (!Unk_1130c00_check(reinterpret_cast<const Unk_1130c00*>(self->field_4c0)))
                return;
            Unk_1226ef0(self);
            self->vf11();
            self->vf13();
            ++self->field_4b8;
            break;
        case 1:
            if (!Unk_c1b2c0(reinterpret_cast<Unk_c1b030*>(self->field_4b0.m_ptr)))
                return;
            Unk_12270f0(self);
            self->vf14();
            ++self->field_4b8;
            break;
        case 2:
            Unk_1227300(self);
            if (!self->vf15())
                return;
            Unk_c1bd10(reinterpret_cast<Unk_c1b030*>(self->field_4b0.m_ptr));
            if (Unk_239ca40* found =
                    Unk_59bee0<Unk_239ca40>(reinterpret_cast<Unk_27771c8*>(self->field_560), {}))
                Unk_619060(reinterpret_cast<Unk_619060_0*>(found), false, 0);
            ++self->field_4b8;
            break;
        case 3: {
            if (self->field_4b0.m_ptr != nullptr) {
                if (Unk_c1bd10(reinterpret_cast<Unk_c1b030*>(self->field_4b0.m_ptr))) {
                    self->field_4b0.Reset();
                    return;
                }
                if (self->field_4b0.m_ptr != nullptr)
                    return;
            }
            if (!IsReady(self))
                return;
            Unk_1148c50(Unk_113e530<Unk_241a1f8>().m_ptr);
            Unk_1227790(self);
            Unk_241cb78* camp = self->Unk_CampOrNull();
            Unk_1227b40(self);
            self->vf12(camp->field_1d4);
            self->vf13();
            if (self->field_4bd)
                self->field_4be = true;
            ++self->field_4b8;
            break;
        }
        case 4: {
            Unk_12267c0_Growth* growth;
            {
                Unk_239a418_Ref<Unk_27771c8> object = self->field_568 == nullptr
                                                          ? Unk_239a418_Ref<Unk_27771c8>()
                                                          : Unk_Lock<Unk_27771c8>(self->field_568);
                growth = reinterpret_cast<Unk_12267c0_Growth*>(
                    Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(object.m_ptr), {}));
            }
            if (!Unk_c1b2c0(reinterpret_cast<Unk_c1b030*>(self->field_4b0.m_ptr)))
                return;
            if (growth->field_870 < 2)
                return;
            self->vf14();
            if (self->field_4be) {
                self->Unk_Camp().field_60->Unk_Register(0x22d3af0d2f15034a, true);
                self->field_4b8 = 5;
            } else {
                Unk_1227cb0(self, true);
                Unk_c1bcb0_call(reinterpret_cast<Unk_c1bcb0*>(self->field_4b0.m_ptr));
                self->field_4b8 = 6;
            }
            break;
        }
        case 5:
            if (!self->Unk_Camp().field_60->Unk_Take(0xa75623c38886a69d))
                return;
            Unk_1227cb0(self, true);
            Unk_c1bcb0_call(reinterpret_cast<Unk_c1bcb0*>(self->field_4b0.m_ptr));
            self->field_4b8 = 6;
            break;
        case 6: {
            self->vf20();
            Unk_1227300(self);
            if (!self->vf15())
                return;
            Unk_1227cb0(self, false);
            Unk_12281a0(reinterpret_cast<Unk_12281a0_Self*>(self));
            self->vf16();
            {
                Unk_239a418_Ref2<Unk_239a418> object(self->Unk_Camp().field_380);
                Unk_11156b0(object.m_ptr);
            }
            ++self->field_4b8;
            break;
        }
        case 7: {
            if (!self->vf17())
                return;
            self->field_4d0.~Unk_23d4470_Callable();
            new (self->field_4d0.field_20) Bound{self, &Unk_12267c0_Self::vf19};
            self->field_4d0.field_0 = reinterpret_cast<u64>(&Unk_122a360_call);
            self->field_4d0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_122a380_update);
            self->field_4d0.field_10 = reinterpret_cast<u64>(&Unk_122a390_set);
            self->field_4d0.field_18 = reinterpret_cast<u64>(&Unk_122a3b0_set);
            break;
        }
    }
}

// 0x7101227790
void Unk_1227790(Unk_12267c0_Self* self) {
    Unk_239a418_Ref<Unk_239a418> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_239a418_Ref<Unk_239a418> shown =
        Unk_b33c60(SystemOf(system), ObjectOf(self->field_558->vf2()));
    Unk_b33760(SystemOf(system), ObjectOf(self->field_558->vf2()),
               HandleOf(Unk_239a418_Ref<Unk_239a418>(self->Unk_Camp().field_340).m_ptr));
    Unk_27771c8* owner = self->field_4c0->field_68 == nullptr
                             ? nullptr
                             : Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(
                                   self->field_4c0->field_68->field_60));
    Unk_239ca40* model = Unk_59bee0<Unk_239ca40>(owner, {});
    if (model == nullptr)
        return;
    Unk_239a418* scene = self->field_558;
    Unk_2399e38* part = Unk_New().Create<Unk_2399e38>(
        *reinterpret_cast<Unk_239a418_Allocator**>(reinterpret_cast<u8*>(scene) + 8));
    Unk_5d99d0(scene, AsPart(Unk_239a418_Ref<Unk_2399e38>(part)));
    Unk_2399d08* placed = Unk_DynamicCast<Unk_2399d08>(model);
    Unk_5dc0a0(part, placed,
               reinterpret_cast<u64>(
                   &static_cast<const Unk_5cfaf0_Name&>(Unk_5cfaf0_Name("loc_ob_Robj01"))),
               self->field_558);
}

// 0x7101227cb0
void Unk_1227cb0(Unk_12267c0_Self* self, bool isHidden) {
    Unk_239a418_Ref<Unk_239a418> lights = Unk_24ba5a8->field_88;
    Unk_27d6160_Object& objects = *Unk_27d6160;
    Unk_12295e0_Scene camera(self->Unk_Camp().field_350);
    Unk_239a418_Ref<Unk_239a418> first =
        Unk_ee7830(reinterpret_cast<const Unk_ee72b0_Owner*>(lights.m_ptr), 0);
    Unk_239a418_Ref<Unk_239a418> second =
        Unk_ee7830(reinterpret_cast<const Unk_ee72b0_Owner*>(lights.m_ptr), 1);
    Unk_ed29e0_get(reinterpret_cast<const Unk_ed29e0*>(first.m_ptr))->vf14(!isHidden, 0);
    Unk_ed34f0_call(reinterpret_cast<const Unk_ed34f0*>(first.m_ptr), !isHidden);
    Unk_ed32f0_call(reinterpret_cast<const Unk_ed32f0*>(first.m_ptr), !isHidden);
    Unk_ed3e60(first.m_ptr, !isHidden);
    Unk_ed29e0_get(reinterpret_cast<const Unk_ed29e0*>(second.m_ptr))->vf14(!isHidden, 0);
    Unk_ed34f0_call(reinterpret_cast<const Unk_ed34f0*>(second.m_ptr), !isHidden);
    Unk_ed32f0_call(reinterpret_cast<const Unk_ed32f0*>(second.m_ptr), !isHidden);
    Unk_ed3e60(second.m_ptr, !isHidden);
    Unk_d28300(!isHidden);
    for (Unk_12267c0_Object* const& object : objects) {
        if (!object->vf8())
            Visit(object, Unk_Captures<bool*>{&isHidden});
    }
    for (Unk_12267c0_Object* const& object : objects) {
        if (object->vf8())
            continue;
        if (Unk_23eb8e0* owner = object->Unk_Cast<Unk_23eb8e0>()) {
            ForEach<Unk_239ca40>(
                reinterpret_cast<Unk_27771c8_Objects*>(owner), [&](Unk_239a418* model) {
                    Unk_619060(reinterpret_cast<Unk_619060_0*>(model), !isHidden, 0);
                });
        }
    }
    void* state = Unk_24ba5a8->field_d0;
    if (isHidden)
        Unk_eeb2b0(state, 2);
    else
        Unk_eeb2b0(state, self->field_578);
}
