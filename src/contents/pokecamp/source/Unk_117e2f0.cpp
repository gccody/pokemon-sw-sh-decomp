// Scope: common
//
// Makes the camp's parts: its places, its scene's objects, its camera, what it's lit by, and
// what's told of each other's. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "contents/pokecamp/source/Unk_1211c20.h"
#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_608660.h"
#include "gflib3/Unk_New.h"

using Unk_117e2f0_Ref = Unk_239a418_Ref<Unk_239a418>;

// The parts there's one of, each kept by a static weak reference.
struct Unk_1114050_Arg;
class Unk_2418a20 : public Unk_239a418 {};
class Unk_241a1f8 : public Unk_239a418 {};
class Unk_241c948 : public Unk_239a418 {};
class Unk_241ce10 : public Unk_239a418 {};
class Unk_241bec8 : public Unk_239a418 {};
class Unk_241c010 : public Unk_239a418 {};
class Unk_24194a0 : public Unk_239a418 {};
extern template Unk_239a418_Ref<Unk_2418a20> Unk_113edb0<Unk_2418a20>(Unk_239a418_Allocator*,
                                                                      Unk_1114050_Arg&);
extern template Unk_239a418_Ref<Unk_241a1f8> Unk_113edb0<Unk_241a1f8>(Unk_239a418_Allocator*);
extern template Unk_239a418_Ref<Unk_241c948> Unk_113edb0<Unk_241c948>(Unk_239a418_Allocator*);
extern template Unk_239a418_Ref<Unk_241ce10> Unk_113edb0<Unk_241ce10>(Unk_239a418_Allocator*);
extern template Unk_239a418_Ref<Unk_241bec8> Unk_113edb0<Unk_241bec8>(Unk_239a418_Allocator*);
extern template Unk_239a418_Ref<Unk_241c010> Unk_113edb0<Unk_241c010>(Unk_239a418_Allocator*);
extern template Unk_239a418_Ref<Unk_24194a0> Unk_113edb0<Unk_24194a0>(Unk_239a418_Allocator*);

// The others.
class Unk_241fb28 : public Unk_239a418 {};
class Unk_241c670 : public Unk_239a418 {};
class Unk_241c9f8 : public Unk_239a418 {};
extern template Unk_241cc28* Unk_New::Create<Unk_241cc28>(Unk_239a418_Allocator*);
extern template Unk_241fb28* Unk_New::Create<Unk_241fb28>(Unk_239a418_Allocator*);
extern template Unk_241c670* Unk_New::Create<Unk_241c670>(Unk_239a418_Allocator*);
extern template Unk_241c9f8* Unk_New::Create<Unk_241c9f8>(Unk_239a418_Allocator*);

// The two nodes that the camp is put in.
struct Unk_1156f20_Places {
    Unk_2399590* field_0;
    Unk_2399590* field_8;
};
class Unk_241af50 : public Unk_239a418 {
public:
    Unk_241af50(u64 heap, const Unk_1156f20_Places& places);
    ~Unk_241af50() override;

    u8 _60[0x150 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_241af50, 0x150);
class Unk_241c358 : public Unk_239a418 {
public:
    explicit Unk_241c358(u64 heap);
    ~Unk_241c358() override;

    u8 _60[0x88 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_241c358, 0x88);
class Unk_241f9d0 : public Unk_239a418 {
public:
    explicit Unk_241f9d0(u64 heap);
    ~Unk_241f9d0() override;

    u8 _60[0x70 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_241f9d0, 0x70);
struct Unk_113ea70_Args {
    bool field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_239a418_Ref2<Unk_239a418> field_10;
};
PKMN_SIZE_ASSERT(Unk_113ea70_Args, 0x18);
class Unk_241a068 : public Unk_239a418 {
public:
    explicit Unk_241a068(const Unk_113ea70_Args& args);
    ~Unk_241a068() override;

    u8 _60[0x468 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_241a068, 0x468);
class alignas(16) Unk_241cd88 : public Unk_239a418 {
public:
    explicit Unk_241cd88(void* heap);
    ~Unk_241cd88() override;

    u8 _60[0x1a0 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_241cd88, 0x1a0);
class alignas(16) Unk_241cec0 : public Unk_239a418 {
public:
    explicit Unk_241cec0(u64 heap);
    ~Unk_241cec0() override;

    u8 _60[0xf0 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_241cec0, 0xf0);

// The camera (vtable 0x710239d668).
class alignas(16) Unk_239d658 : public Unk_239a418 {
public:
    explicit Unk_239d658(Unk_239bfa0_Kind kind);
    ~Unk_239d658() override;

    void Unk_Hold() {
        Unk_239a418_Handle* handle = m_handle.m_ptr;
        if (handle->field_58 == nullptr)
            handle->field_58 = handle->field_60->vf0();
        ++handle->field_54;
    }
    void Unk_Drop() {
        Unk_239a418_Handle* handle = m_handle.m_ptr;
        if (--handle->field_54 == 0) {
            handle->field_60 = nullptr;
            vf3();
        }
    }

    u8 _60[0x170 - 0x60];
    Unk_2399590* field_170;
    Unk_2399590* field_178;
    u8 _180[0x1b0 - 0x180];
};
PKMN_SIZE_ASSERT(Unk_239d658, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239d658, field_170, 0x170);

// A reference to it, its count kept inline.
class Unk_117e2f0_CameraRef {
public:
    explicit Unk_117e2f0_CameraRef(Unk_239d658* camera) : m_ptr(camera) {
        if (camera != nullptr)
            camera->Unk_Hold();
    }
    ~Unk_117e2f0_CameraRef() { Unk_Reset(); }
    Unk_117e2f0_CameraRef& operator=(Unk_117e2f0_CameraRef&& other) {
        Unk_Reset();
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
    }
    void Unk_Reset() {
        if (m_ptr != nullptr) {
            m_ptr->Unk_Drop();
            m_ptr = nullptr;
        }
    }

    Unk_239d658* m_ptr;
};

// What 0x7101182260 makes its object from.
struct Unk_1182260_Args {
    Unk_117e2f0_Ref field_0;
    Unk_117e2f0_Ref field_8;
    Unk_117e2f0_Ref field_10;
    Unk_117e2f0_Ref field_18;
    Unk_117e2f0_Ref field_20;
};
PKMN_SIZE_ASSERT(Unk_1182260_Args, 0x28);

// Objects made with arguments, their constructors inlined.
Unk_239a418* Unk_1180bc0(void* maker, void* heap, void* places, void* other);
Unk_239a418* Unk_1180cf0(void* maker, void* heap, void* arg, void* places);
Unk_239a418* Unk_1181ed0(void* maker, void* heap, void* places);
Unk_239a418* Unk_1182260(void* maker, void* heap, void* args);
Unk_239a418* Unk_a7a360(void* maker, void* heap);

struct Unk_1179ec0;
struct Unk_ee72b0_Owner;
struct Unk_ea9e40;
struct Unk_1157600;
struct Unk_1157610;
struct Unk_11bcc00_Self;
struct Unk_1186150;
struct Unk_1186150_arg1;
bool Unk_1179ec0_getField58(const Unk_1179ec0*);
Unk_239a418_Ref<Unk_239a418> Unk_ee7830(const Unk_ee72b0_Owner* self, s32 index);
void Unk_ea9e40_call(const Unk_ea9e40* object, void* place);
u64 Unk_1157600_getField78(const Unk_1157600* self);
u64 Unk_1157610_getField80(const Unk_1157610* self);
void Unk_5d2070(Unk_2399590* self, Unk_2399590* parent, Unk_2399590* child);
void Unk_11bcc00(Unk_11bcc00_Self* self);
void Unk_11151d0(void* self, void* camera);
void Unk_eb96a0(void* self, u64 name);
void Unk_1186150_set(Unk_1186150* self, const Unk_1186150_arg1* value);

struct Unk_117e2f0_World {
    u8 _0[0x108];
    Unk_117e2f0_Ref field_108;
};
struct Unk_117e2f0_Field : public Unk_239a418 {
    Unk_117e2f0_World* field_60;
};
struct Unk_24ba5a8_Type {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_117e2f0_Field> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_88, 0x88);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// What the camp is in.
struct Unk_117e2f0_Owner {
    u8 _0[0x70];
    Unk_239a418_Ref<Unk_2399590> field_70;
    Unk_239a418_Ref<Unk_2399590> field_78;
};
struct Unk_117e2f0_Self {
    Unk_239a418_Ref2<Unk_239a418> Unk_Places() const { return field_358; }

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x68 - 0x10];
    Unk_117e2f0_Owner* field_68;
    u8 _70[0x340 - 0x70];
    Unk_117e2f0_Ref field_340;
    Unk_117e2f0_Ref field_348;
    Unk_117e2f0_CameraRef field_350;
    Unk_117e2f0_Ref field_358;
    Unk_117e2f0_Ref field_360;
    Unk_117e2f0_Ref field_368;
    Unk_117e2f0_Ref field_370;
    Unk_117e2f0_Ref field_378;
    Unk_239a418_Ref<Unk_2418a20> field_380;
    Unk_239a418_Ref<Unk_241a1f8> field_388;
    Unk_239a418_Ref<Unk_241c948> field_390;
    Unk_239a418_Ref<Unk_241ce10> field_398;
    Unk_117e2f0_Ref field_3a0;
    Unk_117e2f0_Ref field_3a8;
    Unk_239a418_Ref<Unk_241bec8> field_3b0;
    Unk_239a418_Ref<Unk_241c010> field_3b8;
    Unk_117e2f0_Ref field_3c0;
    Unk_117e2f0_Ref field_3c8;
    Unk_117e2f0_Ref field_3d0;
    Unk_117e2f0_Ref field_3d8;
    Unk_117e2f0_Ref field_3e0;
    Unk_117e2f0_Ref field_3e8;
    Unk_239a418_Ref<Unk_24194a0> field_3f0;
    Unk_117e2f0_Ref field_3f8;
    Unk_117e2f0_Ref field_400;
    Unk_117e2f0_Ref field_408;
    u8 _410[0x620 - 0x410];
    Unk_117e2f0_Ref field_620;
};
PKMN_OFFSET_ASSERT(Unk_117e2f0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_117e2f0_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_117e2f0_Self, field_620, 0x620);

namespace {
// A node's lock, held in a scope.
class Unk_Guard {
public:
    explicit Unk_Guard(Unk_2399590_Lock& lock) : m_lock(lock) { m_lock.Lock(); }
    ~Unk_Guard() { m_lock.Unlock(); }

private:
    Unk_2399590_Lock& m_lock;
};

template <class T, class... Args>
inline Unk_117e2f0_Ref Unk_Make(Unk_239a418_Allocator* heap, Args&&... args) {
    return Unk_117e2f0_Ref(Unk_New().Create<T>(heap, std::forward<Args>(args)...));
}
inline Unk_239a418_Ref2<Unk_2399590> Unk_NodeA(const Unk_117e2f0_Owner* owner) {
    return owner->field_70;
}
inline Unk_239a418_Ref2<Unk_2399590> Unk_NodeB(const Unk_117e2f0_Owner* owner) {
    return owner->field_78;
}
inline Unk_1156f20_Places Unk_PlacesOf(const Unk_117e2f0_Owner* owner) {
    return Unk_1156f20_Places{Unk_NodeA(owner).m_ptr, Unk_NodeB(owner).m_ptr};
}
inline void Unk_Show(Unk_239a418_Ref2<Unk_239a418> camera, Unk_1156f20_Places& places) {
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&camera), &places);
}
inline void Unk_Tell(Unk_239a418* object, Unk_239a418_Ref2<Unk_239a418> value) {
    Unk_1186150_set(reinterpret_cast<Unk_1186150*>(object),
                    reinterpret_cast<const Unk_1186150_arg1*>(&value));
}
}  // namespace

// 0x710117e2f0 (Shield 0x710117e320)
void Unk_117e2f0(Unk_117e2f0_Self* self) {
    const Unk_24ba5a8_Type* game = Unk_24ba5a8;
    Unk_1156f20_Places places;
    places = Unk_PlacesOf(self->field_68);
    Unk_239a418_Allocator* heap = self->field_8;
    u64& heapArg = reinterpret_cast<u64&>(heap);  // as the constructors take it

    self->field_358 = Unk_Make<Unk_241af50>(heap, heapArg, places);
    self->field_360 = Unk_Make<Unk_241c358>(heap, heapArg);
    self->field_380 = Unk_113edb0<Unk_2418a20>(heap, reinterpret_cast<Unk_1114050_Arg&>(places));
    self->field_388 = Unk_113edb0<Unk_241a1f8>(heap);
    self->field_390 = Unk_113edb0<Unk_241c948>(heap);
    self->field_398 = Unk_113edb0<Unk_241ce10>(heap);
    self->field_368 = Unk_Make<Unk_241f9d0>(heap, heapArg);
    {
        Unk_New maker;
        self->field_370 =
            Unk_117e2f0_Ref(Unk_1180bc0(&maker, heap, &self->field_358, &self->field_360));
    }
    {
        Unk_New maker;
        self->field_3a0 = Unk_117e2f0_Ref(Unk_1180cf0(&maker, heap, &heap, &self->field_358));
    }

    Unk_113ea70_Args args{Unk_1179ec0_getField58(reinterpret_cast<const Unk_1179ec0*>(
                              Unk_239a418_Ref2<Unk_239a418>(self->field_3f8).m_ptr)),
                          self->Unk_Places(), self->field_3a0};
    self->field_3a8 = Unk_Make<Unk_241a068>(heap, args);
    self->field_3b0 = Unk_113edb0<Unk_241bec8>(heap);
    self->field_3b8 = Unk_113edb0<Unk_241c010>(heap);
    self->field_3c0 = Unk_Make<Unk_241cc28>(heap);
    self->field_350 =
        Unk_117e2f0_CameraRef(Unk_New().Create<Unk_239d658>(heap, Unk_239bfa0_Kind{0xc800}));
    self->field_3c8 = Unk_Make<Unk_241cd88>(heap, heap);
    {
        Unk_New maker;
        self->field_3d0 = Unk_117e2f0_Ref(Unk_1181ed0(&maker, heap, &self->field_358));
    }
    self->field_3d8 = Unk_Make<Unk_241fb28>(heap);
    self->field_3e0 = Unk_Make<Unk_241cec0>(heap, heapArg);
    self->field_3f0 = Unk_113edb0<Unk_24194a0>(heap);

    self->field_340 = Unk_ee7830(reinterpret_cast<const Unk_ee72b0_Owner*>(
                                     Unk_239a418_Ref2<Unk_239a418>(game->field_88).m_ptr),
                                 0);
    self->field_348 = Unk_117e2f0_Ref(
        Unk_239a418_Ref2<Unk_117e2f0_Field>(game->field_90).m_ptr->field_60->field_108);
    {
        Unk_New maker;
        self->field_400 = Unk_117e2f0_Ref(Unk_a7a360(&maker, heap));
    }
    {
        Unk_New maker;
        self->field_408 = Unk_117e2f0_Ref(Unk_a7a360(&maker, heap));
    }

    Unk_1182260_Args parts;
    parts.field_8 = self->field_340;
    parts.field_10 = self->field_348;
    parts.field_0 = Unk_Make<Unk_241c670>(heap);
    parts.field_18.Reset();
    parts.field_20.Reset();
    {
        Unk_New maker;
        self->field_378 = Unk_117e2f0_Ref(Unk_1182260(&maker, heap, &parts));
    }
    self->field_620 = Unk_Make<Unk_241c9f8>(heap);

    Unk_Show(Unk_239a418_Ref2<Unk_239a418>(self->field_350.m_ptr), places);
    {
        Unk_2399590* first = reinterpret_cast<Unk_2399590*>(
            Unk_1157600_getField78(reinterpret_cast<const Unk_1157600*>(self->field_358.m_ptr)));
        Unk_Guard guard(first->field_148);
        Unk_5d2070(first, nullptr, self->field_350.m_ptr->field_170);
        Unk_2399590* second = reinterpret_cast<Unk_2399590*>(
            Unk_1157610_getField80(reinterpret_cast<const Unk_1157610*>(self->field_358.m_ptr)));
        Unk_Guard guard2(second->field_148);
        Unk_5d2070(second, nullptr, self->field_350.m_ptr->field_178);
    }

    Unk_11bcc00(reinterpret_cast<Unk_11bcc00_Self*>(self->field_3d8.m_ptr));
    Unk_11151d0(self->field_380.m_ptr, &self->field_350);
    Unk_eb96a0(self->field_400.m_ptr, 0xb99078a3aed24049);
    Unk_eb96a0(self->field_408.m_ptr, 0x669f64813dc33129);
    Unk_Tell(self->field_3e0.m_ptr, self->field_3a0);
}
