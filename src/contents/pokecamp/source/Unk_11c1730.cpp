// Scope: common
// Makes the camp's scene: the game that's played in it, the nodes of the players and of what
// they use, and the parts that hang on those. Placeholder names: rename once the classes are known.
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_11c43c0.h"
#include "gflib3/Unk_5e2bc0.h"
#include "gflib3/Unk_New.h"

class Unk_23c1b18 : public Unk_239a418 {};
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
template <>
bool Unk_IsKind<Unk_27e9f48>(const Unk_239a418_Type* type);

// The parts, made elsewhere (src/gflib3/new/Unk_11c80c0.cpp).
class Unk_2422428;
class Unk_2421620;
class Unk_24214e0;
class Unk_2421a40;
class Unk_24202e0;
class Unk_24213a0;
class Unk_2420468;
class Unk_24205a8;
class Unk_2420170;
class Unk_2421260;
class Unk_2421120;
template <>
Unk_2422428* Unk_New::Create<Unk_2422428>(Unk_239a418_Allocator*);
template <>
Unk_2421620* Unk_New::Create<Unk_2421620>(Unk_239a418_Allocator*);
template <>
Unk_24214e0* Unk_New::Create<Unk_24214e0>(Unk_239a418_Allocator*);
template <>
Unk_2421a40* Unk_New::Create<Unk_2421a40>(Unk_239a418_Allocator*);
template <>
Unk_24202e0* Unk_New::Create<Unk_24202e0>(Unk_239a418_Allocator*);
template <>
Unk_24213a0* Unk_New::Create<Unk_24213a0>(Unk_239a418_Allocator*);
template <>
Unk_2420468* Unk_New::Create<Unk_2420468>(Unk_239a418_Allocator*);
template <>
Unk_24205a8* Unk_New::Create<Unk_24205a8>(Unk_239a418_Allocator*);
template <>
Unk_2420170* Unk_New::Create<Unk_2420170>(Unk_239a418_Allocator*);
template <>
Unk_2421260* Unk_New::Create<Unk_2421260>(Unk_239a418_Allocator*);
template <>
Unk_2421120* Unk_New::Create<Unk_2421120>(Unk_239a418_Allocator*);

// One that's made here.
class alignas(16) Unk_2421900 : public Unk_239a418 {
public:
    Unk_2421900(void* players, void* object);
    Unk_2421900(const Unk_11c43c0_Players& players, Unk_239a418_Ref<Unk_239a418> object)
        : Unk_2421900(const_cast<Unk_11c43c0_Players*>(&players), &object) {}

    u8 _60[0x3f0 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_2421900, 0x3f0);

// What holds a motion file (vtable 0x71023c1f90), as in src/unsorted/Unk_23c1f90.h, copied here.
class Unk_23c1f90 {
public:
    Unk_23c1f90(const Unk_23c1f90& other) = default;
    virtual void vf0();
    virtual void vf1();
    ~Unk_23c1f90() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23c1f90, 0x110);
class Unk_23983c0 : public Unk_23c1f90 {
public:
    Unk_23983c0(const Unk_23983c0& other) = default;
    void vf0() override;
    void vf1() override;
};
PKMN_SIZE_ASSERT(Unk_23983c0, 0x110);

// The game: the slots of it used here.
class Unk_11c1730_Game {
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
    virtual void vf19(Unk_239a418_Ref<Unk_239a418> node);
    virtual void vf20(const Unk_11c43c0_Players& players);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(Unk_11c43c0_CameraRef camera);

    u8 _8[0x480 - 0x8];
    Unk_c6e010_Callable field_480;
};
PKMN_OFFSET_ASSERT(Unk_11c1730_Game, field_480, 0x480);

struct Unk_11c1730_Self : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x80 - 0x70];
    Unk_239a418_Ref<Unk_23c1a68> field_80;
    Unk_239a418_Ref<Unk_23c1a68> field_88;
    Unk_239a418_Ref<Unk_23c1a68> field_90;
    Unk_239a418_Ref<Unk_23c1a68> field_98[4];
    Unk_239a418_Ref<Unk_23c1a68> field_b8[4];
    Unk_239a418_Ref<Unk_23c1a68> field_d8[4];
    Unk_239a418_Ref<Unk_23c1a68> field_f8;
    u8 _100[0x108 - 0x100];
    Unk_239a418_Ref<Unk_23c1a68> field_108;
    Unk_239a418_Ref<Unk_23c1a68> field_110[48];
};
PKMN_OFFSET_ASSERT(Unk_11c1730_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11c1730_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_11c1730_Self, field_110, 0x110);
PKMN_SIZE_ASSERT(Unk_11c1730_Self, 0x290);

// Parts of the players, with the nodes they look at.
struct Unk_11c1730_Watcher {
    void Unk_SetFirst(Unk_239a418_Ref<Unk_239a418> node) { field_c0 = node; }
    void Unk_SetSecond(Unk_239a418_Ref<Unk_239a418> node) { field_c8 = node; }

    u8 _0[0xc0];
    Unk_239a418_Ref<Unk_239a418> field_c0;
    Unk_239a418_Ref<Unk_239a418> field_c8;
};
PKMN_OFFSET_ASSERT(Unk_11c1730_Watcher, field_c0, 0xc0);
struct Unk_11c1730_Hand {
    void Unk_Set(Unk_239a418_Ref<Unk_239a418> node) { field_230 = node; }

    u8 _0[0x230];
    Unk_239a418_Ref<Unk_239a418> field_230;
};
PKMN_OFFSET_ASSERT(Unk_11c1730_Hand, field_230, 0x230);
struct Unk_117aaf0_Return {
    u64 field_0[4];
};
struct Unk_11c1730_Tag {};

extern u64 Unk_27d1048;
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;
struct Unk_239bd80;
struct Unk_115ba20;
struct Unk_1179ed0;
struct Unk_11cc3a0;
struct Unk_11cd2e0;
struct Unk_11d26b0;
struct Unk_11d4520_Self;
struct Unk_11d4520_Kind;
struct Unk_11d89f0_Self;
struct Unk_11d89f0_Vector;
struct Unk_11d8c30_Self;
struct Unk_11e47a0_Self;
struct Unk_11c90e0_Bound;
// What the step callable stores: a member function with the object it's called on.
struct Unk_11c9110 {
    void* field_0;
    void (*field_8)(void*);
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_11c9110, 0x18);
struct Unk_11c9130;
struct Unk_11c84a0;
struct Unk_11c84a0_arg1;
struct Unk_11c84b0;
struct Unk_11c84b0_arg1;
struct Unk_11c9880_arg1;
u64 Unk_1061810(u64 session);
s32 Unk_117a970(void* players, u64 peer);
bool Unk_115ba20_getField3b0(const Unk_115ba20* self);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& child);
void* Unk_11f4770(void* game, void* object);
void Unk_11de330(void* game, void* callable);
void Unk_11e47a0(Unk_11e47a0_Self* self, void* name, Unk_239bd80** target, u64 file);
void Unk_11e7380(void* part, u32 index, void* file, void* object);
void Unk_11e7420(void* part, void* file, void* object);
void Unk_11e74c0(void* part, void* file, void* object);
void Unk_11cc3a0_setField2bc(Unk_11cc3a0* self, u32 value);
void Unk_11cb6a0(void* part, void* file, void* object);
void Unk_11c5e60(void* self);
void* Unk_11c87a0(void* owner, void* allocator, void* index);
void Unk_11d0560(void* part, void* position);
void Unk_11d0620(void* part, void* file, void* object, void* kind);
void Unk_11d26c0(void* part, bool value);
void Unk_112e3e0(void* self, bool enabled);
void Unk_11d26b0_set(Unk_11d26b0* self, bool value);
void* Unk_11c88a0(void* owner, void* allocator, void* index);
void Unk_11d2cb0(void* part, const void* position);
void Unk_11d2e30(Unk_11d4520_Self* self,
                 void* file,
                 Unk_239bd80** target,
                 const Unk_11d4520_Kind* kind);
void Unk_11da180(void* part, void* file, void* object);
void Unk_11cd2e0_setFieldb8(Unk_11cd2e0* self, u32 value);
void Unk_11cde10(void* part, void* file, void* object);
void Unk_11ce600(void* part, void* file, void* object);
void* Unk_11e4a20(void* part, void* node);
void* Unk_989700(void* owner, void* allocator, void* name);
void Unk_618ec0(void* object, Unk_239bd80* target, const u64& mask);
void Unk_11d89f0(Unk_11d89f0_Self* self, const Unk_11d89f0_Vector& center);
void Unk_11d8c30(Unk_11d8c30_Self* self, void* name, Unk_239bd80** target, u64 file);
void Unk_11d9060(void* part, void* node);
void Unk_11d7b00(void* part, void* first, void* second, void* object);
void Unk_11d7a90(void* part, void* file, void* object);
void* Unk_11d7c20(void* part, void* position, void* camera);
void* Unk_11c8ee0(void* owner, void* allocator, void* index);
void Unk_11d6780(void* part, void* position);
void Unk_11d7230(void* part, void* file, void* object);
void Unk_11d72a0(void* part, u32 index, void* file, void* object);
void Unk_11d7320(void* part, void* file, void* object);
void* Unk_11c8fe0(void* owner, void* allocator, void* index);
void Unk_11c5b40(void* self);
void Unk_11c90e0_call(Unk_11c90e0_Bound* bound, const u32* arg1);
void Unk_11c9100_update();
void Unk_11c9130_set(const Unk_11c9130* self, Unk_11c9130* value);
void Unk_11cc950(void* part, void* node);
void Unk_11dd510(void* game, void* nodes);
Unk_239a418_Ref<Unk_239a418> Unk_117faf0(void* camp);
bool Unk_1179ed0_getField59(const Unk_1179ed0* self);
Unk_117aaf0_Return Unk_117aaf0(void* players);
void* Unk_11c9150(void* owner, void* tag);
void* Unk_11c9430(void* owner, void* tag);
void* Unk_11c9710(void* owner, void* tag);
void* Unk_1173990(void* object, void* callable);
[[gnu::visibility("hidden")]] void Unk_11c8360(void*, void*);
[[gnu::visibility("hidden")]] void Unk_11c8490_update();
[[gnu::visibility("hidden")]] void Unk_11c84a0_set(const Unk_11c84a0* self,
                                                   Unk_11c84a0_arg1* value);
[[gnu::visibility("hidden")]] void Unk_11c84b0_set(const Unk_11c84b0* self,
                                                   Unk_11c84b0_arg1* value);
[[gnu::visibility("hidden")]] void Unk_11c9880_call(void*, const Unk_11c9880_arg1*);
[[gnu::visibility("hidden")]] void Unk_11c98a0_update();
[[gnu::visibility("hidden")]] void Unk_11c98b0_update();
[[gnu::visibility("hidden")]] void Unk_11c98c0_update();

// Copies the step callable's object: it's copied here, so it has to be known.
// 0x71011c9110
inline void Unk_11c9110_set(const Unk_11c9110* self, Unk_11c9110* value) {
    *value = *self;
}

// A reference that's set once the object's reference has been added.
inline Unk_239a418_Ref<Unk_23c1b18> Unk_11c1730_Hold(Unk_23c1b18* part) {
    if (part != nullptr)
        static_cast<Unk_239a458*>(part)->vf4();
    Unk_239a418_Ref<Unk_23c1b18> ref;
    ref.m_ptr = part;
    return ref;
}
template <class T>
inline T* Unk_11c1730_Add(Unk_239a418* owner, T* part) {
    Unk_5d99d0(owner, Unk_11c1730_Hold(reinterpret_cast<Unk_23c1b18*>(part)));
    return part;
}
// Makes a part and adds it to its owner.
template <class T>
inline T* Unk_11c1730_AddNew(Unk_239a418* owner) {
    Unk_239a418_Allocator* const allocator = owner->field_8;
    T* part = Unk_New().Create<T>(allocator);
    return Unk_11c1730_Add(owner, part);
}
inline void* Unk_11c1730_AddOther(Unk_239a418* owner) {
    void* part = Unk_New().Unk_11c85a0(owner->field_8);
    return Unk_11c1730_Add(owner, part);
}
inline Unk_2421900* Unk_11c1730_AddShown(Unk_239a418* owner,
                                         const Unk_11c43c0_Players& players,
                                         Unk_239a418_Ref<Unk_239a418> object) {
    Unk_2421900* part = Unk_New().Create<Unk_2421900>(owner->field_8, players, std::move(object));
    return Unk_11c1730_Add(owner, part);
}
inline Unk_239a418_Ref<Unk_23c1a68> Unk_11c1730_Node(Unk_239a418_Allocator* allocator) {
    return Unk_239a418_Ref<Unk_23c1a68>(Unk_New().Create<Unk_23c1a68>(allocator));
}
inline Unk_239a418_Ref<Unk_239a418> Unk_11c1730_Base(const Unk_239a418_Ref<Unk_23c1a68>& node) {
    return Unk_239a418_Ref<Unk_239a418>(node.m_ptr);
}

using Unk_11c1730_Object = Unk_239a418_Ref<Unk_239a418>;
// The calls that take a reference (or a callable, a camera) of their own.
inline void Unk_11c1730_Call(void* (*function)(void*, void*),
                             void* part,
                             Unk_11c1730_Object object) {
    function(part, &object);
}
inline void Unk_11c1730_Call(void (*function)(void*, void*),
                             void* part,
                             Unk_11c1730_Object object) {
    function(part, &object);
}
inline void Unk_11c1730_Call(void (*function)(void*, void*, void*),
                             void* part,
                             Unk_23c14a0& file,
                             Unk_11c1730_Object object) {
    function(part, &file, &object);
}
inline void Unk_11c1730_Call(void (*function)(void*, u32, void*, void*),
                             void* part,
                             u32 index,
                             Unk_23c14a0& file,
                             Unk_11c1730_Object object) {
    function(part, index, &file, &object);
}
inline void Unk_11c1730_Call(void (*function)(void*, void*, void*, void*),
                             void* part,
                             Unk_23c14a0& first,
                             Unk_23c14a0& second,
                             Unk_11c1730_Object object) {
    function(part, &first, &second, &object);
}
inline void Unk_11c1730_ShowPlayer(void* part,
                                   Unk_23c14a0& file,
                                   Unk_11c1730_Object object,
                                   Unk_11c43c0_Players::Kind& kind) {
    Unk_11d0620(part, &file, &object, &kind);
}
inline void Unk_11c1730_ShowTool(void* part,
                                 Unk_23c14a0& file,
                                 Unk_11c1730_Object object,
                                 const Unk_11c43c0_Players::Kind& kind) {
    Unk_11d2e30(static_cast<Unk_11d4520_Self*>(part), &file,
                reinterpret_cast<Unk_239bd80**>(&object),
                reinterpret_cast<const Unk_11d4520_Kind*>(&kind));
}
inline void Unk_11c1730_SetFile(Unk_2421a40* part,
                                Unk_23c14a0& name,
                                Unk_11c1730_Object object,
                                const Unk_23983c0& file) {
    Unk_11e47a0(reinterpret_cast<Unk_11e47a0_Self*>(part), &name,
                reinterpret_cast<Unk_239bd80**>(&object), reinterpret_cast<u64>(&file));
}
inline void Unk_11c1730_SetFile(Unk_2421260* part,
                                Unk_23c14a0& name,
                                Unk_11c1730_Object object,
                                const Unk_23983c0& file) {
    Unk_11d8c30(reinterpret_cast<Unk_11d8c30_Self*>(part), &name,
                reinterpret_cast<Unk_239bd80**>(&object), reinterpret_cast<u64>(&file));
}
inline void Unk_11c1730_SetCamera(void* part,
                                  Unk_23c1a68_Vec& position,
                                  Unk_11c43c0_CameraRef camera) {
    Unk_11d7c20(part, &position, &camera);
}
inline void Unk_11c1730_OnDone(void* game, Unk_c6e010_Callable callable) {
    Unk_11de330(game, &callable);
}
inline void Unk_11c1730_OnLeave(void* object, Unk_c6e010_Callable callable) {
    Unk_1173990(object, &callable);
}
inline void Unk_11c1730_OnStep(Unk_11c1730_Game* game, Unk_c6e010_Callable callable) {
    game->field_480 = callable;
}
inline Unk_c6e010_Callable Unk_11c1730_Step(Unk_11c1730_Self* self) {
    return Unk_c6e010_Callable(Unk_c6e010_Words(&Unk_11c90e0_call, &Unk_11c9100_update,
                                                &Unk_11c9110_set, &Unk_11c9130_set),
                               Unk_11c9110{self, &Unk_11c5b40, 0});
}

inline Unk_241cb78* Unk_11c1730_CampOf(const Unk_11c1730_Self* self) {
    return Unk_DynamicCast<Unk_241cb78>(Unk_HandleObject(self->field_68));
}
// The camp, which it is without a doubt.
inline Unk_241cb78& Unk_11c1730_Camp(const Unk_11c1730_Self* self) {
    return Unk_DynamicCastRef<Unk_241cb78>(reinterpret_cast<Unk_239a498*>(
        reinterpret_cast<Unk_239a418_Handle*>(self->field_68.m_ptr)->field_60));
}
inline Unk_239a418_Ref<Unk_11c43c0_Resources> Unk_11c1730_Resources(const Unk_241cb78* camp) {
    return Unk_239a418_Ref<Unk_11c43c0_Resources>(camp->field_3c0.m_ptr);
}
inline bool Unk_11c1730_IsAlone() {
    return Unk_115ba20_getField3b0(
        reinterpret_cast<const Unk_115ba20*>(Unk_1139f10_Lock<Unk_27e9f48>(Unk_27ea710).m_ptr));
}
inline void* Unk_11c1730_Find(void* (*function)(void*, void*),
                              Unk_23c1a68* node,
                              Unk_11c1730_Tag tag) {
    return function(node, &tag);
}

// 0x71011c1730
void Unk_11c1730(Unk_11c1730_Self* self) {
    Unk_241cb78* camp = Unk_11c1730_CampOf(self);
    const Unk_239a418_Ref<Unk_11c43c0_Resources> resources = Unk_11c1730_Resources(camp);
    Unk_239a418_Allocator* allocator = resources.m_ptr->field_188;
    const Unk_11c1730_Object target = resources.m_ptr->field_190;
    const Unk_11c1730_Object shown = resources.m_ptr->field_198;
    Unk_23c1a68_Vec position = Unk_11c1730_Resources(camp).m_ptr->field_b0;
    Unk_11c43c0_Players players = camp->field_90;

    self->field_108 = Unk_11c1730_Node(allocator);
    self->field_108.m_ptr->Unk_SetPosition(position);
    Unk_239a418* made;
    if (players.Unk_Count() >= 2) {
        Unk_2422428* several = Unk_11c1730_AddNew<Unk_2422428>(self->field_108.m_ptr);
        Unk_11c1730_Call(&Unk_11f4770, several, Unk_11c1730_Camp(self).field_3d8);
        made = reinterpret_cast<Unk_239a418*>(several);
    } else {
        made =
            reinterpret_cast<Unk_239a418*>(Unk_11c1730_AddNew<Unk_2421620>(self->field_108.m_ptr));
    }
    const Unk_11c1730_Object kept(made);
    Unk_11c1730_Game* game = reinterpret_cast<Unk_11c1730_Game*>(kept.m_ptr);
    game->vf20(players);
    const s32 own = players.Unk_Count() >= 2 ? Unk_117a970(&players, Unk_1061810(Unk_27d1048)) : 0;
    const bool alone = players.Unk_Count() == 1 || Unk_11c1730_IsAlone();
    if (alone)
        Unk_11c1730_AddNew<Unk_24214e0>(self->field_108.m_ptr);
    Unk_11c1730_OnDone(game, {Unk_c6e010_Words(&Unk_11c8360, &Unk_11c8490_update, &Unk_11c84a0_set,
                                               &Unk_11c84b0_set),
                              self});
    Unk_11c1730_AddShown(self->field_108.m_ptr, players, camp->field_358);
    const Unk_11c43c0_CameraRef camera(camp->field_350);
    game->vf27(camera);

    self->field_80 = Unk_11c1730_Node(allocator);
    self->field_80.m_ptr->Unk_SetPosition(position);
    Unk_2421a40* ground = Unk_11c1730_AddNew<Unk_2421a40>(self->field_80.m_ptr);
    Unk_11c1730_SetFile(
        ground, resources.m_ptr->field_418->field_10[1], target,
        Unk_23983c0(reinterpret_cast<const Unk_23983c0&>(resources.m_ptr->field_438->field_10[0])));
    {
        Unk_239a418* owner = self->field_80.m_ptr;
        void* part = Unk_11c1730_AddOther(owner);
        Unk_11c1730_Call(&Unk_11e7380, part, 1, resources.m_ptr->field_458->field_10[3], shown);
        Unk_11c1730_Call(&Unk_11e7380, part, 2, resources.m_ptr->field_458->field_10[4], shown);
        Unk_11c1730_Call(&Unk_11e7380, part, 3, resources.m_ptr->field_458->field_10[4], shown);
        Unk_11c1730_Call(&Unk_11e7420, part, resources.m_ptr->field_458->field_10[6], shown);
        Unk_11c1730_Call(&Unk_11e74c0, part, resources.m_ptr->field_458->field_10[21], shown);
    }
    {
        Unk_24202e0* part = Unk_11c1730_AddNew<Unk_24202e0>(self->field_80.m_ptr);
        Unk_11cc3a0_setField2bc(reinterpret_cast<Unk_11cc3a0*>(part), players.Unk_All());
        Unk_11c1730_Call(&Unk_11cb6a0, part, resources.m_ptr->field_458->field_10[1], shown);
    }
    game->vf19(Unk_11c1730_Object(self->field_80.m_ptr));
    Unk_11c5e60(self);

    for (s32 i = 0; i < players.Unk_All(); ++i) {
        self->field_98[i] = Unk_11c1730_Node(allocator);
        void* part = Unk_11c87a0(self->field_98[i].m_ptr, self->field_98[i].m_ptr->field_8, &i);
        Unk_11d0560(part, &position);
        const bool other = players.field_158[i].field_4;
        Unk_11c1730_ShowPlayer(part, resources.m_ptr->field_3f8->field_10[other], target,
                               players.field_158[i]);
        game->vf19(Unk_11c1730_Object(self->field_98[i].m_ptr));
        if (i >= players.Unk_Count())
            Unk_11d26c0(part, true);
        Unk_112e3e0(part, false);
        Unk_11d26b0_set(static_cast<Unk_11d26b0*>(part), i == own);
    }
    for (s32 i = 0; i < players.Unk_All(); ++i) {
        self->field_b8[i] = Unk_11c1730_Node(allocator);
        void* part = Unk_11c88a0(self->field_b8[i].m_ptr, self->field_b8[i].m_ptr->field_8, &i);
        Unk_11d2cb0(part, &self->field_80.m_ptr->field_b0);
        const s32 tool = players.field_158[i].field_4 ? 3 : 2;
        Unk_11c1730_ShowTool(part, resources.m_ptr->field_418->field_10[tool], target,
                             players.field_158[i]);
        Unk_24213a0* mark = Unk_11c1730_AddNew<Unk_24213a0>(self->field_b8[i].m_ptr);
        Unk_11c1730_Call(&Unk_11da180, mark, resources.m_ptr->field_458->field_10[16], shown);
        game->vf19(Unk_11c1730_Object(self->field_b8[i].m_ptr));
        if (i >= players.Unk_Count())
            Unk_11d26c0(part, true);
        Unk_112e3e0(part, false);
        Unk_11d26b0_set(static_cast<Unk_11d26b0*>(part), i == own);
    }

    self->field_88 = Unk_11c1730_Node(allocator);
    self->field_88.m_ptr->Unk_SetPosition(position);
    Unk_2420468* watch = Unk_11c1730_AddNew<Unk_2420468>(self->field_88.m_ptr);
    Unk_11cd2e0_setFieldb8(reinterpret_cast<Unk_11cd2e0*>(watch), players.Unk_All());
    {
        Unk_24205a8* part = Unk_11c1730_AddNew<Unk_24205a8>(self->field_88.m_ptr);
        Unk_11c1730_Call(&Unk_11cde10, part, resources.m_ptr->field_458->field_10[17], shown);
        Unk_11c1730_Call(&Unk_11ce600, part, resources.m_ptr->field_458->field_10[5], shown);
    }
    Unk_11c1730_Call(&Unk_11e4a20, ground, Unk_11c1730_Object(self->field_88.m_ptr));
    game->vf19(Unk_11c1730_Object(self->field_88.m_ptr));

    self->field_90 = Unk_11c1730_Node(allocator);
    {
        Unk_23c1a68* owner = self->field_90.m_ptr;
        void* part = Unk_989700(owner, owner->field_8, &resources.m_ptr->field_418->field_10[0]);
        Unk_618ec0(part, reinterpret_cast<Unk_239bd80*>(target.m_ptr), 8);
    }
    self->field_90.m_ptr->Unk_SetPosition(position);
    Unk_11c1730_AddNew<Unk_2420170>(self->field_90.m_ptr);
    game->vf19(Unk_11c1730_Object(self->field_90.m_ptr));

    s32 kind = 0;
    for (Unk_239a418_Ref<Unk_23c1a68>& node : self->field_110) {
        node = Unk_11c1730_Node(allocator);
        Unk_2421260* part = Unk_11c1730_AddNew<Unk_2421260>(node.m_ptr);
        Unk_11d89f0(reinterpret_cast<Unk_11d89f0_Self*>(part),
                    reinterpret_cast<const Unk_11d89f0_Vector&>(self->field_80.m_ptr->field_b0));
        Unk_11c1730_SetFile(part, resources.m_ptr->field_498->field_10[kind], target,
                            Unk_23983c0(reinterpret_cast<const Unk_23983c0&>(
                                resources.m_ptr->field_4b8->field_10[kind])));
        kind = (kind + 1) % 9;
        for (s32 i = 0; i < players.Unk_All(); ++i)
            Unk_11c1730_Call(&Unk_11d9060, part, Unk_11c1730_Object(self->field_b8[i].m_ptr));
        game->vf19(Unk_11c1730_Object(node.m_ptr));
    }

    self->field_f8 = Unk_11c1730_Node(allocator);
    {
        Unk_2421120* part = Unk_11c1730_AddNew<Unk_2421120>(self->field_f8.m_ptr);
        Unk_11c1730_Call(&Unk_11d7b00, part, resources.m_ptr->field_458->field_10[7],
                         resources.m_ptr->field_458->field_10[8], target);
        Unk_11c1730_Call(&Unk_11d7a90, part, resources.m_ptr->field_458->field_10[9], shown);
        Unk_11c1730_SetCamera(part, position, camera);
    }
    game->vf19(Unk_11c1730_Object(self->field_f8.m_ptr));

    for (s32 i = 0; i < players.Unk_All(); ++i) {
        self->field_d8[i] = Unk_11c1730_Node(allocator);
        {
            Unk_11c1730_Watcher* part = static_cast<Unk_11c1730_Watcher*>(
                Unk_11c8ee0(self->field_d8[i].m_ptr, self->field_d8[i].m_ptr->field_8, &i));
            part->Unk_SetFirst(Unk_11c1730_Object(self->field_80.m_ptr));
            part->Unk_SetSecond(Unk_11c1730_Object(self->field_f8.m_ptr));
            Unk_11d6780(part, &position);
            Unk_11c1730_Call(&Unk_11d7230, part, resources.m_ptr->field_458->field_10[10], shown);
            Unk_11c1730_Call(&Unk_11d72a0, part, 0, resources.m_ptr->field_458->field_10[11],
                             shown);
            Unk_11c1730_Call(&Unk_11d72a0, part, 1, resources.m_ptr->field_458->field_10[12],
                             shown);
            Unk_11c1730_Call(&Unk_11d72a0, part, 2, resources.m_ptr->field_458->field_10[13],
                             shown);
            Unk_11c1730_Call(&Unk_11d72a0, part, 3, resources.m_ptr->field_458->field_10[14],
                             shown);
            Unk_11c1730_Call(&Unk_11d7320, part, resources.m_ptr->field_458->field_10[15], shown);
            Unk_11d26b0_set(reinterpret_cast<Unk_11d26b0*>(part), i == own);
        }
        Unk_11c1730_Hand* part = static_cast<Unk_11c1730_Hand*>(
            Unk_11c8fe0(self->field_d8[i].m_ptr, self->field_d8[i].m_ptr->field_8, &i));
        part->Unk_Set(Unk_11c1730_Object(self->field_f8.m_ptr));
        game->vf19(Unk_11c1730_Object(self->field_d8[i].m_ptr));
        if (i >= players.Unk_Count())
            Unk_11d26c0(part, true);
        Unk_112e3e0(part, false);
        Unk_11d26b0_set(reinterpret_cast<Unk_11d26b0*>(part), i == own);
    }

    const Unk_c6e010_Callable step = Unk_11c1730_Step(self);
    Unk_11c1730_OnStep(game, step);
    if (alone) {
        for (s32 i = 0; i < players.Unk_All(); ++i)
            Unk_11c1730_Call(&Unk_11cc950, watch, Unk_11c1730_Object(self->field_98[i].m_ptr));
    }
    {
        Unk_11c43c0_Nodes nodes = Unk_11c43c0_NodesOf(Unk_11c43c0_FrameOf(self->field_60));
        Unk_11dd510(game, &nodes);
    }
    if (Unk_1179ed0_getField59(reinterpret_cast<const Unk_1179ed0*>(Unk_117faf0(camp).m_ptr))) {
        const Unk_117aaf0_Return ids = Unk_117aaf0(&players);
        for (const u64& id : ids.field_0) {
            if (id == 0)
                continue;
            const s32 index = Unk_117a970(&players, id);
            if (index < 0)
                continue;
            Unk_11d26c0(
                Unk_11c1730_Find(&Unk_11c9150, self->field_98[index].m_ptr, Unk_11c1730_Tag()),
                true);
            Unk_11d26c0(
                Unk_11c1730_Find(&Unk_11c9430, self->field_b8[index].m_ptr, Unk_11c1730_Tag()),
                true);
            Unk_11d26c0(
                Unk_11c1730_Find(&Unk_11c9710, self->field_d8[index].m_ptr, Unk_11c1730_Tag()),
                true);
        }
    }
    {
        const Unk_11c1730_Object other = camp->field_360;
        Unk_11c1730_OnLeave(other.m_ptr,
                            {Unk_c6e010_Words(&Unk_11c9880_call, &Unk_11c98a0_update,
                                              &Unk_11c98b0_update, &Unk_11c98c0_update),
                             Unk_11c1730_Tag()});
    }
}
