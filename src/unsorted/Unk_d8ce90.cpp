// Scope: common
// What 0x7100d8bca0 checks at each step, first for an object of its own (0x7100d8c690) and then
// one after another in 0x7100d8c120. Each goes over a list of objects
// (Unk_27d6158's) for those of one kind, and does something with one whose slot 47 says so: three
// show something by its name. Placeholder names: rename once the classes are known.
#include <algorithm>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_2399140.h"
#include "unsorted/Unk_d0c0.h"

const Unk_239a418_Type* Unk_d920c0();

// What is in the field.
// The list's objects, with their types' interface at 0x50.
class Unk_d8ce90_Entry {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
    u8 _58[0x378 - 0x58];
    u32 field_378;
};
PKMN_OFFSET_ASSERT(Unk_d8ce90_Entry, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d8ce90_Entry, field_378, 0x378);

// The same object, seen as what it is.
class Unk_d8ce90_Object : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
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
    virtual bool vf17();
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
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual bool vf47();

    u8 _60[0x188 - 0x60];
    u64 field_188;
    u8 _190[0x1a0 - 0x190];
    u64 field_1a0;
    u8 _1a8[0x378 - 0x1a8];
    u32 field_378;
};
PKMN_OFFSET_ASSERT(Unk_d8ce90_Object, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_d8ce90_Object, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d8ce90_Object, field_378, 0x378);

class Unk_23e6640 : public Unk_d8ce90_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_d920c0());
        return &type;
    }

    u8 _37c[0x3dc - 0x37c];
    bool field_3dc;
};
PKMN_OFFSET_ASSERT(Unk_23e6640, field_3dc, 0x3dc);

class Unk_23eab80 : public Unk_d8ce90_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_d920c0());
        return &type;
    }

    u8 _37c[0x3d0 - 0x37c];
    u64 field_3d0;
    u32 field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_23eab80, field_3d0, 0x3d0);

inline const Unk_239a418_Type* Unk_13f6d80() {
    static Unk_239a418_Type type(Unk_d920c0());
    return &type;
}
class Unk_13f6d80_Object : public Unk_d8ce90_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_13f6d80(); }
};

class Unk_23f4e40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_2437578 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
};

struct Unk_d8ce90_Field {
    u8 _0[0xb0];
    Unk_d8ce90_Entry** field_b0;
    Unk_d8ce90_Entry** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d8ce90_Field, field_b0, 0xb0);
extern Unk_d8ce90_Field* Unk_27d6158;

struct Unk_d8ce90_Matrix {
    Unk_d8ce90_Matrix() {}
    Unk_d8ce90_Matrix(const Unk_d8ce90_Matrix& other) {
        float32x4_t x = other.rows.x, y = other.rows.y, z = other.rows.z, w = other.place;
        rows.x = x;
        rows.y = y;
        rows.z = z;
        place = w;
    }

    Unk_Rows rows;
    float32x4_t place;
};
struct Unk_d8ce90_Player {
    // Its matrix, brought up to date.
    const Unk_d8ce90_Matrix& Unk_GetMatrix() {
        if (field_c0) {
            field_c0 = false;
            Unk_Rows rows = Unk_RowsOf(field_a0, field_d0);
            field_60.rows.z = rows.z;
            field_60.place = field_b0;
            field_60.rows.x = rows.x;
            field_60.rows.y = rows.y;
        }
        return field_60;
    }

    u8 _0[0x60];
    Unk_d8ce90_Matrix field_60;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
    u8 _e0[0x208 - 0xe0];
    Unk_d8ce90_Entry** field_208;
    Unk_d8ce90_Entry** field_210;
    u8 _218[0x240 - 0x218];
    Unk_2399140 field_240;
    u8 _280[0x69a - 0x280];
    bool field_69a;
    u8 _69b[0x6ad - 0x69b];
    bool field_6ad;
    u8 _6ae[0x7c0 - 0x6ae];
    bool field_7c0;
    bool field_7c1;
    bool field_7c2;
};
PKMN_OFFSET_ASSERT(Unk_d8ce90_Player, field_7c0, 0x7c0);

struct Unk_d8ce90_24ba5a8 {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
    class Unk_Random128* field_98;
};
extern Unk_d8ce90_24ba5a8* Unk_24ba5a8;
struct Unk_d8ce90_24ba4e0 {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
    u8 _1c0[0x1d0 - 0x1c0];
    Unk_239a418* field_1d0;
    u8 _1d8[0x208 - 0x1d8];
    Unk_239a418_Ref<Unk_239a418> field_208;
    u8 _210[0x270 - 0x210];
    Unk_239a418_Ref<class Unk_2431a38> field_270;
};
extern Unk_d8ce90_24ba4e0* Unk_24ba4e0;

Unk_239a418_Ref<Unk_239a418_Handle> Unk_1401490(void* name, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);
bool Unk_1402550(void* event);
u32 Unk_135a760(void* save, u64 name);
Unk_d8ce90_Player* Unk_d25bd0();

namespace {

const u64 kNoName = 0xcbf29ce484222645;

// The object behind the interface that its type was asked of.
template <class T>
inline T* Unk_As(Unk_239a498& interface) {
    return &static_cast<T&>(interface);
}

inline bool Unk_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0;
}
inline Unk_239a418_Ref<Unk_2437578> Unk_EventOf(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_2437578>(handle) : Unk_239a418_Ref<Unk_2437578>();
}

// A reference that's read while one to another object is held.
inline Unk_239a418_Ref<Unk_239a418> Unk_ReadWith(const Unk_239a418_Ref<Unk_239a418>&,
                                                 const Unk_239a418_Ref<Unk_239a418>& member) {
    return member;
}

inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_Show(const Unk_d8ce90_Object* object) {
    return Unk_1401490(reinterpret_cast<void*>(object->field_188), object->field_1a0, 0, 0, 0, 0);
}

}  // namespace

// NON_MATCHING: the last store and the loop's end are written out for each of three paths in the
// original, and shared here.
// 0x7100d8ce90
s32 Unk_d8ce90() {
    s32 result = 0;
    for (Unk_d8ce90_Entry **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        if (!((*it)->field_378 & 0x800) || (*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_23e6640>(interface.vf_type()))
            continue;
        Unk_23e6640* object = Unk_As<Unk_23e6640>(interface);
        if (object->vf47()) {
            object->field_3dc = true;
            continue;
        }
        if (object->field_3dc && object->field_188 != kNoName) {
            Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_Show(object);
            Unk_d8ce90_Player* player = Unk_d25bd0();
            if (Unk_IsAlive(handle) && Unk_1402550(Unk_EventOf(handle.m_ptr).m_ptr))
                player->field_7c0 = true;
            result = 1;
        }
        object->field_3dc = false;
    }
    return result;
}

// 0x7100d8d180
s32 Unk_d8d180() {
    s32 result = 0;
    for (Unk_d8ce90_Entry **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        if (!((*it)->field_378 & 0x4000) || (*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_23eab80>(interface.vf_type()))
            continue;
        Unk_23eab80* object = Unk_As<Unk_23eab80>(interface);
        if ((object->field_378 & 0x10840) || object->field_188 == kNoName || !object->vf47())
            continue;
        Unk_239a418_Ref<Unk_239a418> save = Unk_ReadWith(
            Unk_239a418_Ref<Unk_239a418>(Unk_24ba5a8->field_90), Unk_24ba4e0->field_1b8);
        if (Unk_135a760(save.m_ptr, object->field_3d0) == object->field_3d8) {
            Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_Show(object);
            Unk_d8ce90_Player* player = Unk_d25bd0();
            player->field_69a = true;
            if (Unk_IsAlive(handle) && Unk_1402550(Unk_EventOf(handle.m_ptr).m_ptr))
                player->field_7c0 = true;
            result = 1;
        }
    }
    return result;
}

// 0x7100d8d4c0
s32 Unk_d8d4c0() {
    s32 result = 0;
    for (Unk_d8ce90_Entry **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        if (!((*it)->field_378 & 0x10000) || (*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_13f6d80_Object>(interface.vf_type()))
            continue;
        Unk_13f6d80_Object* object = Unk_As<Unk_13f6d80_Object>(interface);
        if (object->field_188 == kNoName || !object->vf47())
            continue;
        Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_Show(object);
        Unk_d8ce90_Player* player = Unk_d25bd0();
        if (Unk_IsAlive(handle) && Unk_1402550(Unk_EventOf(handle.m_ptr).m_ptr))
            player->field_7c0 = true;
        result = 1;
    }
    return result;
}

class Unk_Random128 {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};
template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}

struct Unk_137bbf0;
struct Unk_137bc10;
s8 Unk_137bbf0_update(Unk_137bbf0*);
void Unk_137bc10_clearField280(Unk_137bc10*);
void Unk_12f6a50(void*);

// An object that keeps its count itself, as Unk_239a4c0 does.
class Unk_d915e0_Counted : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    std::atomic<s32> field_50;
};
class Unk_d915e0_Team : public Unk_d915e0_Counted {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 index);
};
class Unk_d915e0_Holder : public Unk_d915e0_Counted {
public:
    Unk_239a418_Ref<Unk_d915e0_Team> field_58;
};
PKMN_OFFSET_ASSERT(Unk_d915e0_Holder, field_58, 0x58);

class Unk_2431a38 : public Unk_239a418 {
public:
    void Unk_134aa70(Unk_239a418_Allocator* allocator);
};
struct Unk_d8c690_Owner {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x90 - 0x70];
    Unk_239a418_Ref<Unk_d915e0_Holder> field_90;
    u8 _98[0xb8 - 0x98];
    Unk_239a418_Ref<class Unk_d8c120_ObjectB8> field_b8;
};
struct Unk_d8c690_Args {
    Unk_d8c690_Owner* field_0;
    u8 _8[8];
    void* field_10;
    u8 field_18;
};
struct Unk_d8c690_Self {
    u8 _0[0x60];
    Unk_d8c690_Owner* field_60;
    u8 _68[0x80 - 0x68];
    u8 field_80;
    u8 _81[0x130 - 0x81];
    u64 field_130;
};
struct Unk_24ba560_Data {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
extern Unk_24ba560_Data* Unk_24ba560;

// What an object that can start something keeps.
class Unk_d8c690_Action {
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
    virtual bool vf13();
    virtual void vf14();
};

class Unk_23ec428;
template <class T>
bool Unk_61a530(Unk_239a498* object);
const Unk_239a418_Type* Unk_d05ee0();
const Unk_239a418_Type* Unk_13f67a0();
class Unk_d8c690_Object1 : public Unk_d8ce90_Object {
public:
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual bool vf69();
};
class Unk_d8c690_Object2 : public Unk_d8ce90_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_d05ee0(); }

    u8 _37c[0x390 - 0x37c];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_d8c690_Object2, field_390, 0x390);
class Unk_23e6d88 : public Unk_d8ce90_Object {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_d8c690_Object3 : public Unk_d8ce90_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_13f67a0(); }

    bool Unk_Start() {
        if (field_608 == nullptr || !field_608->vf13())
            return false;
        if (field_608 != nullptr)
            field_608->vf14();
        return true;
    }

    u8 _37c[0x608 - 0x37c];
    Unk_d8c690_Action* field_608;
};
PKMN_OFFSET_ASSERT(Unk_d8c690_Object3, field_608, 0x608);

bool Unk_dcc5b0();
void Unk_dcc6b0();
void Unk_dcc910();
void Unk_dcca00();
void Unk_d8cb10();
Unk_d8ce90_Player* Unk_d28d20(void* object);
bool Unk_d98330(u64 a0, void* object);
void Unk_d983d0(u64 a0, void* object, void* a2);

// The first one of a list that 0x7100d28d20 gives something of.
static Unk_d8ce90_Player* Unk_FindPlayer(Unk_d8ce90_Field* field) {
    for (Unk_d8ce90_Entry **it = field->field_b0, **end = field->field_b8; it != end; ++it) {
        Unk_d8ce90_Player* player = Unk_d28d20(&(*it)->field_50);
        if (player != nullptr && !(*it)->vf17())
            return player;
    }
    return nullptr;
}

struct Unk_137bc20;
struct Unk_137bc30;
u16 Unk_137bc20_getField282(const Unk_137bc20* self);
void Unk_137bc30_setField282(Unk_137bc30* self, u16 value);
struct Unk_7847d0;
struct Unk_767160;
struct Unk_767810;
struct Unk_767830;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
bool Unk_767950(void*, u32);
u32 Unk_767160_call(const Unk_767160*);
u32 Unk_767810_call(const Unk_767810*);
void Unk_767830_call(const Unk_767830*, u32);

// Up to six of something, each with a number (0x7100767810).
class Unk_d919a0_Team : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 index);
    virtual void* vf11(u32 index);
};

// How much each of them loses: more when one that isn't out has an ability
// (0x7100767160) that says so.
inline u32 Unk_d919a0_Step(u64, Unk_239a418_Ref<Unk_d919a0_Team> team) {
    u32 count = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(team.m_ptr));
    for (u32 i = 0; i < count; ++i) {
        void* member = team.m_ptr->vf11(i);
        bool out = Unk_767950(member, 2);
        u32 ability = Unk_767160_call(static_cast<const Unk_767160*>(member));
        if (!out && (ability == 0x28 || ability == 0x31 || ability == 0xf3)) {
            return 2;
        }
    }
    return 1;
}

// 0x7100d919a0
void Unk_d919a0(u64 self, void* a1) {
    const Unk_239a418_Ref<Unk_d919a0_Team>& team =
        *static_cast<const Unk_239a418_Ref<Unk_d919a0_Team>*>(a1);
    u32 count = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(team.m_ptr));
    s32 step = Unk_d919a0_Step(self, team);
    for (u32 i = 0; i < count; ++i) {
        void* member = team.m_ptr->vf10(i);
        if (Unk_767950(member, 0)) {
            s32 left = Unk_767810_call(static_cast<const Unk_767810*>(member)) - step;
            Unk_767830_call(static_cast<const Unk_767830*>(member), std::max(left, 0));
        }
    }
}

inline void Unk_d918b0_Call(u64 self, Unk_239a418_Ref2<Unk_239a418> object) {
    Unk_d919a0(self, &object);
}

// 0x7100d918b0
void Unk_d918b0(u64 self, const Unk_239a418_Ref<Unk_239a418>& object) {
    Unk_239a418_Ref<Unk_239a418> counter = Unk_24ba4e0->field_208;
    u16 count = Unk_137bc20_getField282(reinterpret_cast<const Unk_137bc20*>(counter.m_ptr)) + 1;
    if (count >= 0x80) {
        Unk_d918b0_Call(self, object);
        count = 0;
    }
    Unk_137bc30_setField282(reinterpret_cast<Unk_137bc30*>(counter.m_ptr), count);
}

// 0x7100d915e0
void Unk_d915e0(void*, void* a1) {
    const Unk_d8c690_Args* args = static_cast<const Unk_d8c690_Args*>(a1);
    Unk_239a418_Ref<Unk_d915e0_Holder> holder = args->field_0->field_90;
    Unk_239a418_Ref<Unk_239a418> counter = Unk_24ba4e0->field_208;
    if (Unk_137bbf0_update(reinterpret_cast<Unk_137bbf0*>(counter.m_ptr)) < 0) {
        Unk_137bc10_clearField280(reinterpret_cast<Unk_137bc10*>(counter.m_ptr));
        if (Unk_RandomUpTo(*Unk_24ba5a8->field_98, 1u) == 0) {
            Unk_239a418_Ref<Unk_d915e0_Team> team = holder.m_ptr->field_58;
            for (u32 i = 0; i < 6; ++i)
                if (void* member = team.m_ptr->vf10(i))
                    Unk_12f6a50(member);
        }
    }
}

// Hands its own reference on.
inline void Unk_d8c690_Call(u64 self, Unk_239a418_Ref<Unk_d915e0_Team> team) {
    Unk_d918b0(self, reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(team));
}

// Its first part: not 0 when nothing after it is to be done.
static s32 Unk_d8c690_First(void* a0, void* a1) {
    const Unk_d8c690_Args* args = static_cast<const Unk_d8c690_Args*>(a1);
    Unk_d8ce90_Field* field = Unk_27d6158;
    Unk_d8ce90_Player* player = Unk_FindPlayer(field);
    Unk_239a418_Ref<Unk_d915e0_Holder> owner = args->field_0->field_90;
    s32 result = 0;
    for (Unk_d8ce90_Entry **it = field->field_b0, **end = field->field_b8; it != end; ++it) {
        if (!((*it)->field_378 & 0x1000000) || (*it)->vf17())
            continue;
        Unk_d8ce90_Entry* entry = *it;
        if (!Unk_61a530<Unk_23ec428>(reinterpret_cast<Unk_239a498*>(&entry->field_50)))
            continue;
        if (reinterpret_cast<Unk_d8c690_Object1*>(entry)->vf69()) {
            Unk_dcc910();
            result = 1;
        }
    }
    if (result != 0)
        return result;
    player->field_6ad = false;
    for (Unk_d8ce90_Entry **it = field->field_b0, **end = field->field_b8; it != end; ++it) {
        if (!((*it)->field_378 & 0x20000) || (*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_d8c690_Object2>(interface.vf_type()))
            continue;
        Unk_d8c690_Object2* object = Unk_As<Unk_d8c690_Object2>(interface);
        if (object->vf47() && object->field_390 == 0x33f8598a3ed17609)
            player->field_6ad = true;
    }
    if (args->field_18 & 8) {
        Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
        Unk_239a418_Ref<Unk_2431a38>(Unk_24ba4e0->field_270).m_ptr->Unk_134aa70(allocator);
        Unk_d915e0(a0, a1);
        Unk_239a418_Ref<Unk_d915e0_Team> team = owner.m_ptr->field_58;
        Unk_d8c690_Call(reinterpret_cast<u64>(a0), team);
    }
    return 0;
}

// 0x7100d8c690
s32 Unk_d8c690(void* a0, void* a1) {
    const Unk_d8c690_Self* self = static_cast<const Unk_d8c690_Self*>(a0);
    const Unk_d8c690_Args* args = static_cast<const Unk_d8c690_Args*>(a1);
    if ((args->field_18 & 0x43) && Unk_dcc5b0()) {
        Unk_dcc6b0();
        return 1;
    }
    Unk_d8cb10();
    if (s32 result = Unk_d8c690_First(a0, a1))
        return result;
    Unk_dcca00();
    for (Unk_d8ce90_Entry **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        if (!((*it)->field_378 & 0x2000) || (*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_23e6d88>(interface.vf_type()))
            continue;
        Unk_23e6d88* object = Unk_As<Unk_23e6d88>(interface);
        if (Unk_d98330(self->field_130, object))
            Unk_d983d0(self->field_130, object, args->field_10);
    }
    s32 result = 0;
    for (Unk_d8ce90_Entry **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        if (!((*it)->field_378 & 0x2000000) || (*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_d8c690_Object3>(interface.vf_type()))
            continue;
        Unk_d8c690_Object3* object = Unk_As<Unk_d8c690_Object3>(interface);
        if (result != 0)
            continue;
        result = object->Unk_Start();
    }
    return result;
}

struct Unk_762930;
struct Unk_762d70;
u32 Unk_762930_call(const Unk_762930* self);
u16 Unk_762d70_call(const Unk_762d70* self);
const Unk_239a418_Type* Unk_ce00e0();

class Unk_23e0778 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_ce00e0());
        return &type;
    }

    u8 _60[0x18c - 0x60];
    u32 field_18c;
    u8 _190[0x1ac - 0x190];
    u32 field_1ac;
};
PKMN_OFFSET_ASSERT(Unk_23e0778, field_1ac, 0x1ac);

class Unk_23eefd8 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    void Unk_Set(u32 b, u32 a) {
        field_8c = a;
        field_90 = b;
    }

    u8 _60[0x8c - 0x60];
    u32 field_8c;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23eefd8, field_8c, 0x8c);

struct Unk_8e1ef0_Manager;
template <class T, class... Args>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager* manager, Args&&... args);

static bool Unk_d911a0_Has(void* member) {
    return Unk_762930_call(static_cast<const Unk_762930*>(member)) == 0x364 &&
           static_cast<u16>(Unk_762d70_call(static_cast<const Unk_762d70*>(member))) >= 0x455 &&
           static_cast<u16>(Unk_762d70_call(static_cast<const Unk_762d70*>(member))) < 0x45c;
}

inline Unk_239a418_Ref<Unk_23eefd8> Unk_d911a0_Make(Unk_239a418* events) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle =
        Unk_8e1ef0<Unk_23eefd8>(reinterpret_cast<Unk_8e1ef0_Manager*>(events));
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_23eefd8>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_23eefd8>();
}

// 0x7100d911a0
s32 Unk_d911a0(void*, void* a1) {
    const Unk_d8c690_Args* args = static_cast<const Unk_d8c690_Args*>(a1);
    Unk_239a418_Ref<Unk_d915e0_Holder> holder =
        reinterpret_cast<const Unk_239a418_Ref<Unk_d915e0_Holder>&>(Unk_24ba5a8->field_90);
    Unk_239a418_Ref<Unk_d915e0_Team> team = holder.m_ptr->field_58;
    u32 count = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(team.m_ptr));
    bool found = false;
    for (u32 i = 0; i < count; ++i)
        if (Unk_d911a0_Has(team.m_ptr->vf10(i)))
            found = true;
    if (!found)
        return 0;
    Unk_239a418_Ref<Unk_239a418> events = args->field_0->field_68;
    Unk_d8ce90_Player* player = Unk_d25bd0();
    for (Unk_d8ce90_Entry **it = player->field_208, **end = player->field_210; it != end; ++it) {
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_23e0778>(interface.vf_type()))
            continue;
        Unk_23e0778* object = Unk_As<Unk_23e0778>(interface);
        Unk_239a418_Ref<Unk_23eefd8> event = Unk_d911a0_Make(events.m_ptr);
        if (event.m_ptr == nullptr)
            return 0;
        event.m_ptr->Unk_Set(object->field_18c, object->field_1ac);
        return 1;
    }
    return 0;
}

struct Unk_24ba5a8_Type;
struct Unk_1377d60;
bool Unk_1377d60_check(const Unk_1377d60* self);
const Unk_239a418_Type* Unk_c3b970();
class Unk_2417b28 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[8];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_2417b28, field_68, 0x68);
extern template Unk_239a418_Ref<Unk_2417b28> Unk_Lock<Unk_2417b28>(Unk_239a418_Handle*);

class Unk_d90e60_System : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_c3b970(); }
};
template <class T>
inline Unk_239a418_Ref<T> Unk_LockHandle(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<T>(handle) : Unk_239a418_Ref<T>();
}
struct Unk_24ba668_Data_b8 {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
};
struct Unk_24ba668_Data {
    u8 _0[0xb8];
    Unk_24ba668_Data_b8* field_b8;
};
extern Unk_24ba668_Data* Unk_24ba668;

// What 0x710144f170 clears.
void Unk_144f170(void* self);
struct Unk_d90e60_Rule {
    Unk_d90e60_Rule() { Unk_144f170(this); }

    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u32 field_8[6];
    u16 field_20;
};
PKMN_SIZE_ASSERT(Unk_d90e60_Rule, 0x24);
struct Unk_23ee7b0_Params {
    Unk_23ee7b0_Params() {
        field_38 = Unk_239a418_Ref<Unk_239a418>();
        field_40 = false;
        field_44 = 0;
        field_48 = 0;
        field_4c = 0;
    }

    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u32 field_10 = 0;
    Unk_d90e60_Rule field_14;
    Unk_239a418_Ref<Unk_239a418> field_38;
    bool field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
};
PKMN_SIZE_ASSERT(Unk_23ee7b0_Params, 0x50);
PKMN_OFFSET_ASSERT(Unk_23ee7b0_Params, field_38, 0x38);

Unk_239a418_Ref<Unk_239a418> Unk_1377ab0(void* system, void* allocator);
Unk_239a418_Ref<Unk_239a418> Unk_1377be0(void* system, void* allocator);
Unk_d90e60_Rule Unk_1377ce0(void* system, u64 a1);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_144f2d0(Unk_24ba5a8_Type* self,
                                                const Unk_23ee7b0_Params& params);

struct Unk_24ba4f0_Sound {
    u8 _0[0x108];
    u8 field_108[8];
};
extern Unk_24ba4f0_Sound* Unk_24ba4f0;
struct Unk_23a8100_Self;
void Unk_794330(Unk_23a8100_Self* sound, const void* name);

inline void Unk_Play(const Unk_5cfaf0_Name& sound) {
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108), &sound);
}

struct Unk_d90e60_Self {
    u8 _0[8];
    void* field_8;
};

// 0x7100d90e60
s32 Unk_d90e60(void* a0) {
    const Unk_d90e60_Self* self = static_cast<const Unk_d90e60_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(std::move(
        static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(Unk_24ba4e0->field_1d0->vf2())));
    Unk_239a418_Ref<Unk_d90e60_System> system = Unk_LockHandle<Unk_d90e60_System>(handle.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle2 = Unk_24ba668->field_b8->field_58;
    Unk_239a418_Ref<Unk_2417b28> request = Unk_LockHandle<Unk_2417b28>(handle2.m_ptr);
    if (!Unk_1377d60_check(reinterpret_cast<const Unk_1377d60*>(system.m_ptr)) ||
        request.m_ptr->field_68 != nullptr)
        return 0;
    Unk_23ee7b0_Params params;
    params.field_0 = Unk_1377ab0(system.m_ptr, self->field_8);
    params.field_8 = Unk_1377be0(system.m_ptr, self->field_8);
    params.field_10 = 1;
    params.field_14 = Unk_1377ce0(system.m_ptr, reinterpret_cast<u64>(self->field_8));
    Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
               &static_cast<const Unk_5cfaf0_Name&>(Unk_5cfaf0_Name("Play_UI_common_decide")));
    Unk_144f2d0(reinterpret_cast<Unk_24ba5a8_Type*>(Unk_24ba5a8), params);
    return 1;
}

bool Unk_d42e80_call(void* player);
bool Unk_d5a3c0(void* self, const void* matrix);
bool Unk_d5a960(void* self, const void* matrix);
bool Unk_135a1a0(Unk_239a418* flags, u64 key);
u32 Unk_7847f0_call(void* items, u64);
struct Unk_cb1610;
void Unk_cb1610_set(Unk_cb1610* self, bool value);

class Unk_caa7b0_Target {
public:
    Unk_caa7b0_Target(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) : m_handle(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
struct Unk_249f330_Type;
extern Unk_249f330_Type* Unk_249f330;
void Unk_caa7b0(Unk_249f330_Type* self, s32 kind, Unk_caa7b0_Target target);

// An object of the kind 0x7100d92530 knows.
class Unk_d8e8e0_Object : public Unk_239a418 {
public:
    u8 _60[0x1a0 - 0x60];
    u64 field_1a0;
    u8 _1a8[0x5c0 - 0x1a8];
    u64 field_5c0;
    u8 _5c8[0x758 - 0x5c8];
    s32 field_758;
    u8 _75c[0x8f0 - 0x75c];
    f32 field_8f0;
    f32 field_8f4;
    u8 _8f8[0xb38 - 0x8f8];
    bool field_b38;
};
PKMN_OFFSET_ASSERT(Unk_d8e8e0_Object, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d8e8e0_Object, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_d8e8e0_Object, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_d8e8e0_Object, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_d8e8e0_Object, field_b38, 0xb38);
Unk_d8e8e0_Object* Unk_d92530(void* interface);
Unk_d8e8e0_Object* Unk_d5bd60(void* object);

class Unk_d8e8e0_Holder58 : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    std::atomic<s32> field_50;
    Unk_239a418_Ref<Unk_239a418> field_58;
};
class Unk_d8e8e0_Holder790 : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    std::atomic<s32> field_50;
    u8 _58[0x790 - 0x58];
    Unk_239a418_Ref<Unk_239a418> field_790;
};

inline bool Unk_d8e8e0_Count2() {
    Unk_239a418_Ref<Unk_d8e8e0_Holder58> holder =
        reinterpret_cast<const Unk_239a418_Ref<Unk_d8e8e0_Holder58>&>(Unk_24ba5a8->field_90);
    return Unk_7847f0_call(Unk_239a418_Ref<Unk_239a418>(holder.m_ptr->field_58).m_ptr, 1) >= 2;
}
inline Unk_239a418_Ref<Unk_239a418> Unk_d8e8e0_Get790(const Unk_d8c690_Owner* owner) {
    Unk_239a418_Ref<Unk_d8e8e0_Holder790> holder =
        reinterpret_cast<const Unk_239a418_Ref<Unk_d8e8e0_Holder790>&>(owner->field_90);
    return holder.m_ptr->field_790;
}

PKMN_OFFSET_ASSERT(Unk_d8e8e0_Holder58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d8e8e0_Holder790, field_790, 0x790);

// Starts something with one object, or with two when the other can be found; with two,
// only when there are two of something.
static bool Unk_d8e8e0_Start(const Unk_d8c690_Args* args, Unk_d8e8e0_Object* object) {
    Unk_d8e8e0_Object* other = Unk_d5bd60(object);
    u64 otherName = kNoName;
    u64 otherId = 0;
    if (other != nullptr) {
        otherName = other->field_5c0;
        otherId = other->field_1a0;
        if (!Unk_d8e8e0_Count2())
            return false;
        object->field_b38 = true;
        other->field_b38 = true;
    } else {
        object->field_b38 = true;
    }
    Unk_239a418_Ref<Unk_239a418> screen = Unk_d8e8e0_Get790(args->field_0);
    Unk_cb1610_set(reinterpret_cast<Unk_cb1610*>(screen.m_ptr), true);
    Unk_239a418_Ref<Unk_239a418_Handle> event =
        Unk_1401490(reinterpret_cast<void*>(0x233d326bbb672632), object->field_1a0,
                    object->field_5c0, otherId, otherName, 0);
    return true;
}

// What the loop below does with one object, unless one before it gave a result.
static s32 Unk_d8e8e0_Step(s32 result,
                           const Unk_d8c690_Args* args,
                           const Unk_239a418_Ref<Unk_239a418>& flags,
                           Unk_d8ce90_Player* player,
                           Unk_d8e8e0_Object* object,
                           s32 active,
                           const Unk_d8ce90_Matrix& matrix) {
    if (result != 0)
        return result;
    if (Unk_135a1a0(flags.m_ptr, object->field_5c0)) {
        return 0;
    }
    object->field_758 = active;
    if (Unk_d5a3c0(object, &matrix)) {
        player->field_7c0 = true;
        if (Unk_d8e8e0_Start(args, object)) {
            object->field_8f0 = 0.0f;
            object->field_8f4 = 0.0f;
            return 4;
        }
    }
    if (Unk_d5a960(object, &matrix)) {
        Unk_caa7b0(Unk_249f330, 1, object->vf2());
        result = 0;
        object->field_8f0 = 30.0f;
        object->field_8f4 = 20.0f;
    } else {
        result = 0;
        object->field_8f0 = 0.0f;
        object->field_8f4 = 0.0f;
    }
    return result;
}

// NON_MATCHING: the original sets the result first and then stores field_8f0 and field_8f4, by one
// eight-byte store shared by the two cases.
// 0x7100d8e8e0
s32 Unk_d8e8e0(void*, void* a1) {
    const Unk_d8c690_Args* args = static_cast<const Unk_d8c690_Args*>(a1);
    Unk_239a418_Ref<Unk_d915e0_Holder> holder = args->field_0->field_90;
    Unk_d8ce90_Field* field = Unk_27d6158;
    Unk_239a418_Ref<Unk_239a418> manager = args->field_0->field_68;
    Unk_239a418_Ref<Unk_239a418> flags = Unk_24ba4e0->field_1b8;
    Unk_d8ce90_Player* player = Unk_FindPlayer(field);
    Unk_d8ce90_Matrix matrix = player->Unk_GetMatrix();
    s32 active = Unk_d42e80_call(player);
    s32 result = 0;
    for (Unk_d8ce90_Entry **it = field->field_b0, **end = field->field_b8; it != end; ++it) {
        if (!((*it)->field_378 & 0x800000) || (*it)->vf17())
            continue;
        Unk_d8e8e0_Object* object = Unk_d92530(&(*it)->field_50);
        if (object != nullptr)
            result = Unk_d8e8e0_Step(result, args, flags, player, object, active, matrix);
    }
    return result;
}

struct Unk_23ea898 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x160 - 0x60];
    void* field_160;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_160, 0x160);

// What an object is made to appear with.
struct Unk_d90190_Params {
    u32 field_0 = 0;
    u8 field_4 = 0;
    u8 field_5 = 0;
    bool field_6 = true;
    u32 field_8 = 0;
    s16 field_c = -1;
    u16 _e;
    u16 field_10[7] = {};
    u16 _1e;
    u16 field_20[11] = {};
    s16 field_36[6] = {-1, -1, -1, -1, -1, -1};
    u16 field_42[2] = {};
    u16 field_46 = 0;
    u16 field_48 = 0xff;
    u16 field_4a = 0;
    u64 field_50 = 0;
};
PKMN_SIZE_ASSERT(Unk_d90190_Params, 0x58);
PKMN_OFFSET_ASSERT(Unk_d90190_Params, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d90190_Params, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d90190_Params, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_d90190_Params, field_46, 0x46);

struct Unk_d90190_Model {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
class Unk_23e7750 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ea898::Unk_GetType());
        return &type;
    }

    u8 _60[0x350 - 0x60];
    Unk_d90190_Model* field_350;
    u8 _358[0x894 - 0x358];
    u32 field_894;
    Unk_d90190_Params field_898;
    u8 _8f0[0xb20 - 0x8f0];
    bool field_b20;
};
PKMN_OFFSET_ASSERT(Unk_23e7750, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_894, 0x894);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_23e7750, field_b20, 0xb20);

class Unk_23ebb88 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x701 - 0x60];
    bool field_701;
};
PKMN_OFFSET_ASSERT(Unk_23ebb88, field_701, 0x701);
class Unk_23e7370 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    void Unk_d07d90(bool flag);
};

// The step 0x7100d741b0 makes (vtable 0x71023ed930).
class Unk_23ed920 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    u8 _60[0x141 - 0x60];
    bool field_141;
    bool field_142;
};
PKMN_OFFSET_ASSERT(Unk_23ed920, field_141, 0x141);
struct Unk_d754d0;
void Unk_d754d0_set(Unk_d754d0* self, bool value, bool arg2);
struct Unk_d754f0;
void Unk_d754f0_set(Unk_d754f0* self, bool value);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d741b0(void* manager, void* params, void* kind);
bool Unk_d55320(void* object, void* handle);
bool Unk_d075c0(void* object, void* handle, bool);
bool Unk_12faeb0(void* name, u32 id, void* object);

inline Unk_239a418_Ref<Unk_23ed920> Unk_StepOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_23ed920>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_23ed920>();
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_d741b0_Call(Unk_239a418_Ref<Unk_239a418> manager,
                                                           const Unk_d90190_Params& params,
                                                           const u32& kind) {
    return Unk_d741b0(&manager, const_cast<Unk_d90190_Params*>(&params), const_cast<u32*>(&kind));
}
inline bool Unk_d55320_Call(Unk_23ebb88* object, Unk_239a418_Ref<Unk_239a418_Handle> handle) {
    return Unk_d55320(object, &handle);
}
inline bool Unk_d075c0_Call(Unk_23e7370* object,
                            Unk_239a418_Ref<Unk_239a418_Handle> handle,
                            bool a2) {
    return Unk_d075c0(object, &handle, a2);
}
inline bool Unk_d55320_Take(Unk_23ebb88* object, const Unk_239a418_Ref<Unk_239a418_Handle>& own) {
    if (!Unk_d55320_Call(object, own))
        return false;
    object->field_701 = true;
    return true;
}
inline bool Unk_d075c0_Take(Unk_23e7370* object, const Unk_239a418_Ref<Unk_239a418_Handle>& own) {
    if (!Unk_d075c0_Call(object, own, true))
        return false;
    object->Unk_d07d90(true);
    return true;
}
// Adds to a statistic, by its name and what it's counted by.
inline void Unk_d90190_Count(const Unk_5cfaf0_Name& name,
                             u32 id,
                             Unk_239a418_Ref<Unk_239a418> object) {
    Unk_12faeb0(const_cast<Unk_5cfaf0_Name*>(&name), id, &object);
}
class Unk_d90190_Screen : public Unk_d915e0_Counted {
public:
    u8 _58[0x78 - 0x58];
    Unk_239a418_Ref<Unk_239a418> field_78;
};
PKMN_OFFSET_ASSERT(Unk_d90190_Screen, field_78, 0x78);

// The object behind the interface when it's a T.
template <class T>
inline T* Unk_CastTo(Unk_239a498& interface) {
    const Unk_239a418_Type* type = interface.vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return Unk_As<T>(interface);
    return nullptr;
}

// Whether an object's model, an Unk_23991b0, is there and has something at +0x160.
inline bool Unk_d90190_Take(Unk_23e7750* object, Unk_d90190_Params& params, Unk_23e7750*& found) {
    if (object->field_350 == nullptr)
        return false;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = object->field_350->field_80;
    if (!Unk_IsAlive(handle))
        return false;
    Unk_23991b0* model =
        Unk_CastTo<Unk_23991b0>(reinterpret_cast<Unk_239a498&>(*handle.m_ptr->field_60));
    if (model->field_160 == nullptr)
        return false;
    params = object->field_898;
    found = object;
    return true;
}

// NON_MATCHING: the two tests after the first loop are in the other order, the third loop's test is
// laid out the other way, and two of the parameters' stores are swapped.
// 0x7100d90190
s32 Unk_d90190(void*, void* a1) {
    const Unk_d8c690_Args* args = static_cast<const Unk_d8c690_Args*>(a1);
    Unk_d8ce90_Field* field = Unk_27d6158;
    Unk_239a418_Ref<Unk_239a418> manager = args->field_0->field_68;
    Unk_d90190_Params params;
    Unk_23e7750* found = nullptr;
    u8 has = false;
    for (Unk_d8ce90_Entry **it = field->field_b0, **end = field->field_b8; it != end; ++it) {
        if (!((*it)->field_378 & 0x80000) || (*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_23e7750>(interface.vf_type()))
            continue;
        if (has)
            continue;
        Unk_23e7750* object = Unk_As<Unk_23e7750>(interface);
        has = Unk_d90190_Take(object, params, found);
    }
    if (!has || found == nullptr)
        return 0;
    u32 kind = found->field_894 == 1 ? 0 : 2;
    Unk_239a418_Ref<Unk_239a418> screen = Unk_d8e8e0_Get790(args->field_0);
    Unk_cb1610_set(reinterpret_cast<Unk_cb1610*>(screen.m_ptr), true);
    Unk_239a418_Ref<Unk_239a418_Handle> handle = Unk_d741b0_Call(manager, params, kind);
    Unk_d754d0_set(reinterpret_cast<Unk_d754d0*>(Unk_StepOf(handle).m_ptr), true, true);
    Unk_d754f0_set(reinterpret_cast<Unk_d754f0*>(Unk_StepOf(handle).m_ptr), false);
    Unk_StepOf(handle).m_ptr->field_141 = true;
    Unk_StepOf(handle).m_ptr->field_142 = true;
    if (kind == 0) {
        Unk_d90190_Count(Unk_5cfaf0_Name("APPEAR_POKEMON"), params.field_0,
                         Unk_239a418_Ref<Unk_239a418>());
        reinterpret_cast<Unk_d90190_Screen*>(screen.m_ptr)->field_78.Reset();
    } else {
        found->field_b20 = false;
        Unk_239a418_Ref<Unk_239a418_Handle> own = found->vf2();
        u8 done = false;
        for (Unk_d8ce90_Entry **it = field->field_b0, **end = field->field_b8; it != end; ++it) {
            if (!((*it)->field_378 & 0x100000) || (*it)->vf17())
                continue;
            Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
            if (!Unk_IsKind<Unk_23ebb88>(interface.vf_type()))
                continue;
            if (done)
                continue;
            Unk_23ebb88* object = Unk_As<Unk_23ebb88>(interface);
            done = Unk_d55320_Take(object, own);
        }
        if (!done) {
            for (Unk_d8ce90_Entry **it = field->field_b0, **end = field->field_b8; it != end;
                 ++it) {
                if (!((*it)->field_378 & 0x200000) || (*it)->vf17())
                    continue;
                Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
                if (!Unk_IsKind<Unk_23e7370>(interface.vf_type()))
                    continue;
                if (done)
                    continue;
                Unk_23e7370* object = Unk_As<Unk_23e7370>(interface);
                done = Unk_d075c0_Take(object, own);
            }
        }
    }
    return 3;
}

bool Unk_cb2e60();
bool Unk_cb1840(void* screen, void* value);

// 0x7100d90b20
bool Unk_d90b20(void*, void* a1) {
    const Unk_d8c690_Args* args = static_cast<const Unk_d8c690_Args*>(a1);
    Unk_239a418_Ref<Unk_d8e8e0_Holder790> holder =
        reinterpret_cast<const Unk_239a418_Ref<Unk_d8e8e0_Holder790>&>(args->field_0->field_90);
    Unk_239a418_Ref<Unk_239a418> screen = holder.m_ptr->field_790;
    Unk_d8ce90_Player* player = Unk_FindPlayer(Unk_27d6158);
    if (Unk_cb2e60()) {
        Unk_2399140_Result nearest = player->field_240.Unk_5c68f0();
        if (Unk_cb1840(screen.m_ptr, &nearest.field_20))
            Unk_cb1610_set(reinterpret_cast<Unk_cb1610*>(screen.m_ptr), false);
    }
    return false;
}

class Unk_d8c120_ObjectB8 : public Unk_239a418 {
public:
    u8 _60[0x1f8 - 0x60];
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_d8c120_ObjectB8, field_1f8, 0x1f8);
struct Unk_27e0700_Data {
    u8 _0[0x350];
    bool field_350;
};
extern Unk_27e0700_Data* Unk_27e0700;
struct Unk_e42280;
extern Unk_e42280* Unk_27dc880;
bool Unk_e42280_check(const Unk_e42280* self);
struct Unk_d45b60;
bool Unk_d45b60_check(const Unk_d45b60* self);
bool Unk_14004b0(void* object);
bool Unk_1400350(void* object);
bool Unk_1402490(const u64& name);
void Unk_d46fd0(void* player);
s32 Unk_d8d760(void* self, void* args);
s32 Unk_d8ee90(void* self, void* args);
bool Unk_d466b0(void* player);
bool Unk_d46900(void* player);
s32 Unk_d90d60();
void Unk_d92740(u32 kind, void* a1, u64 a2);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_da36d0();
class Unk_23eef08;
struct Unk_8e1ef0_Manager;
template <class T, class... Args>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager* self, Args&&... args);

inline u64 Unk_d8c120_NameOf(Unk_239a418_Ref2<Unk_d8c120_ObjectB8> object) {
    return object.m_ptr->field_1f8;
}
inline bool Unk_d8c120_Is(Unk_239a418_Ref2<Unk_d8c120_ObjectB8> object) {
    return Unk_14004b0(object.m_ptr);
}
inline bool Unk_d8c120_Is2(Unk_239a418_Ref2<Unk_d8c120_ObjectB8> object) {
    return Unk_1400350(object.m_ptr);
}

// Asks for something of a kind, unless the player says it's on its way.
inline bool Unk_d8c120_Ask(const Unk_d8c690_Args* args, u32 kind) {
    Unk_d8ce90_Player* player = Unk_d25bd0();
    if (player != nullptr) {
        if (Unk_d45b60_check(reinterpret_cast<const Unk_d45b60*>(player)))
            return false;
        player->field_7c1 = true;
    }
    Unk_d92740(kind, args->field_0, reinterpret_cast<u64>(args->field_10));
    return true;
}

// 0x7100d8c120
s32 Unk_d8c120(void* a0, void* a1) {
    const Unk_d8c690_Self* self = static_cast<const Unk_d8c690_Self*>(a0);
    const Unk_d8c690_Args* args = static_cast<const Unk_d8c690_Args*>(a1);
    Unk_d8ce90_Player* player = Unk_d25bd0();
    u64 name = Unk_d8c120_NameOf(self->field_60->field_b8);
    if (Unk_d8c120_Is(self->field_60->field_b8)) {
        if (Unk_1402490(name))
            Unk_d25bd0()->field_7c2 = true;
        return 1;
    }
    if (Unk_d8c120_Is2(self->field_60->field_b8))
        return 1;
    if (player != nullptr && !Unk_27e0700->field_350)
        Unk_d46fd0(player);
    Unk_d8cb10();
    if (s32 result = Unk_d8ce90())
        return result;
    if (s32 result = Unk_d8d180())
        return result;
    if (s32 result = Unk_d8d4c0())
        return result;
    if (s32 result = Unk_d8d760(a0, a1))
        return result;
    if (s32 result = Unk_d8e8e0(a0, a1))
        return result;
    if (args->field_18 & 1) {
        if (s32 result = Unk_d8ee90(a0, a1)) {
            if (!(self->field_80 & 1))
                Unk_794330(
                    reinterpret_cast<Unk_23a8100_Self*>(Unk_24ba4f0->field_108),
                    &static_cast<const Unk_5cfaf0_Name&>(Unk_5cfaf0_Name("Play_UI_common_decide")));
            return result;
        }
    }
    if (s32 result = Unk_d90190(a0, a1))
        return result;
    if (args->field_18 & 8)
        Unk_d90b20(a0, a1);
    s32 result = 0;
    for (Unk_d8ce90_Entry **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        if (!((*it)->field_378 & 0x2000000) || (*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_d8c690_Object3>(interface.vf_type()))
            continue;
        Unk_d8c690_Object3* object = Unk_As<Unk_d8c690_Object3>(interface);
        if (result != 0)
            continue;
        result = object->Unk_Start();
    }
    if (result != 0)
        return result;
    if ((args->field_18 & 2) && Unk_d8c120_Ask(args, 0))
        return 2;
    if ((args->field_18 & 0x40) && Unk_d466b0(Unk_FindPlayer(Unk_27d6158))) {
        Unk_da36d0();
        return 1;
    }
    for (Unk_d8ce90_Entry **it = Unk_27d6158->field_b0, **end = Unk_27d6158->field_b8; it != end;
         ++it) {
        if (!((*it)->field_378 & 0x2000) || (*it)->vf17())
            continue;
        Unk_239a498& interface = reinterpret_cast<Unk_239a498&>((*it)->field_50);
        if (!Unk_IsKind<Unk_23e6d88>(interface.vf_type()))
            continue;
        Unk_23e6d88* object = Unk_As<Unk_23e6d88>(interface);
        if (Unk_d98330(self->field_130, object))
            Unk_d983d0(self->field_130, object, args->field_10);
    }
    if (!Unk_e42280_check(Unk_27dc880)) {
        Unk_239a418_Ref<Unk_239a418> manager = args->field_0->field_68;
        Unk_8e1ef0<Unk_23eef08>(reinterpret_cast<Unk_8e1ef0_Manager*>(manager.m_ptr));
        return 1;
    }
    if (s32 result = Unk_d90d60())
        return result;
    if (args->field_18 & 0x20) {
        if (s32 result = Unk_d90e60(a0))
            return result;
    }
    if ((args->field_18 & 0x20) && Unk_d8c120_Ask(args, 1))
        return 2;
    if (Unk_d46900(player)) {
        if (s32 result = Unk_d911a0(a0, a1))
            return result;
    }
    return 0;
}
