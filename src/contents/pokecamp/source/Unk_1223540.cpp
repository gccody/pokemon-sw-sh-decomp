// Scope: common
// Makes a scene next to the camp's object, and shows that object's model in it with its file
// (0x7101223540). Placeholder names: rename once the class is known.
#include <utility>

#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_1148c40;
struct Unk_239bd80;
class Unk_23c1b18 : public Unk_239a418 {};
class Unk_241a1f8 : public Unk_239a418 {};

extern template Unk_23c1a68* Unk_New::Create<Unk_23c1a68>(Unk_239a418_Allocator*);
template <typename T>
Unk_239a418_Ref<T> Unk_113e530();
void* Unk_989700(void* owner, void* allocator, void* name);
void Unk_618ec0(void* object, Unk_239bd80* target, const u64& mask);
void* Unk_b8b050(void* maker, void* allocator, void* object);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_598de0(u64 object, u64 allocator, u64 name, u8 flag);
bool Unk_c52e00(void* object);
void* Unk_122b8a0(void* owner, void* allocator, void* object);
u32 Unk_1148c40_getField60(const Unk_1148c40* self);
void Unk_c52c40(u64 object, u32 kind);

// What holds a motion file (vtable 0x71023c1f90), as src/unsorted/Unk_23c1f90.h has it, copied
// here.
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
    Unk_611bd0_Callable field_10;
    Unk_611bd0_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23c1f90, 0x110);

class Unk_23983c0 : public Unk_23c1f90 {
public:
    Unk_23983c0(const Unk_23983c0& other) = default;
    void vf0() override;
    void vf1() override;
};
PKMN_SIZE_ASSERT(Unk_23983c0, 0x110);

struct Unk_1223540_Files {
    u8 _0[0x10];
    Unk_23983c0 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1223540_Files, field_10, 0x10);

struct Unk_1223540_Names {
    u8 _0[0x120];
    u8 field_120[1];
};
PKMN_OFFSET_ASSERT(Unk_1223540_Names, field_120, 0x120);

// The camp's object that it's put next to.
class Unk_1223540_Object : public Unk_239a418 {
public:
    u8 _60[0x50];
    float32x4_t field_b0;
    u8 _c0[0xd0];
    Unk_239a418_Ref2<Unk_239a418> field_190;
    u8 _198[0x280];
    Unk_1223540_Names* field_418;
    u8 _420[0x18];
    Unk_1223540_Files* field_438;
};
PKMN_OFFSET_ASSERT(Unk_1223540_Object, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1223540_Object, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1223540_Object, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_1223540_Object, field_438, 0x438);

// The camp.
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x360];
    Unk_239a418_Ref2<Unk_1223540_Object> field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_3c0, 0x3c0);

struct Unk_1223540_Self {
    // The camp, which has to be there.
    Unk_241cb78& Unk_GetCamp() const {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(field_68->field_60);
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* wanted = Unk_241cb78::Unk_GetType();
        while (type != wanted)
            type = type->field_0;
        return static_cast<Unk_241cb78&>(static_cast<Unk_239a418&>(*object));
    }

    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x58];
    Unk_239a418_Handle* field_68;
    u8 _70[0x4e0];
    Unk_239a418_Ref<Unk_23c1a68> field_550;
};
PKMN_OFFSET_ASSERT(Unk_1223540_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1223540_Self, field_550, 0x550);

inline void* Unk_AllocatorOf(const void* object) {
    return static_cast<void* const*>(object)[1];
}

inline void Unk_1223540_Target(void* object, Unk_239a418_Ref2<Unk_239a418> target) {
    Unk_618ec0(object, reinterpret_cast<Unk_239bd80*>(target.m_ptr), 8);
}

inline void* Unk_1223540_MakeView(void* allocator, void*& object) {
    Unk_New maker;
    return Unk_b8b050(&maker, allocator, &object);
}

// Makes a part that shows an object, and adds it to the scene.
inline void* Unk_1223540_AddView(Unk_23c1a68* scene, void*& object) {
    void* view = Unk_1223540_MakeView(Unk_AllocatorOf(scene), object);
    Unk_239a418_Ref<Unk_23c1b18> part(static_cast<Unk_23c1b18*>(view));
    Unk_5d99d0(scene, Unk_239a418_Ref<Unk_23c1b18>(std::move(part)));
    return view;
}

// 0x7101223540 (Shield 0x7101223570)
void Unk_1223540(void* a0) {
    Unk_1223540_Self* self = static_cast<Unk_1223540_Self*>(a0);
    Unk_239a418_Ref2<Unk_1223540_Object> camp = self->Unk_GetCamp().field_3c0;
    self->field_550 = Unk_239a418_Ref<Unk_23c1a68>(Unk_New().Create<Unk_23c1a68>(self->field_8));
    self->field_550.m_ptr->Unk_SetPosition(
        Unk_23c1a68_Vec{vaddq_f32(camp.m_ptr->field_b0, float32x4_t{15.0f, 0.0f, -3.0f, 0.0f})});
    void* object = Unk_989700(self->field_550.m_ptr, Unk_AllocatorOf(self->field_550.m_ptr),
                              camp.m_ptr->field_418->field_120);
    Unk_1223540_Target(object, camp.m_ptr->field_190);
    void* view = Unk_1223540_AddView(self->field_550.m_ptr, object);
    Unk_598de0(reinterpret_cast<u64>(view), reinterpret_cast<u64>(self->field_8),
               reinterpret_cast<u64>(
                   &static_cast<const Unk_23983c0&>(Unk_23983c0(camp.m_ptr->field_438->field_10))),
               1);
    if (Unk_c52e00(view)) {
        void* part =
            Unk_122b8a0(self->field_550.m_ptr, Unk_AllocatorOf(self->field_550.m_ptr), &view);
        Unk_c52c40(reinterpret_cast<u64>(part),
                   Unk_1148c40_getField60(
                       reinterpret_cast<const Unk_1148c40*>(Unk_113e530<Unk_241a1f8>().m_ptr)));
    }
}
