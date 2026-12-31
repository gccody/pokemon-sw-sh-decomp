// Scope: common
//
// Two parts of a camp screen's start: the camera that the screen is shown through, and the two
// effects over what's cooked. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_5dbd20.h"
#include "gflib3/Unk_608660.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_5dd790.h"

class Unk_23c1b18;
extern template Unk_23c1a68* Unk_New::Create<Unk_23c1a68>(Unk_239a418_Allocator*);

// The camera (vtable 0x710239d668).
class Unk_239d658 : public Unk_23c1a68 {
public:
    explicit Unk_239d658(Unk_239bfa0_Kind kind);

    // Its count, kept in its handle: added to and dropped inline.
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

    u8 _190[0x1b0 - 0x190];
};
PKMN_SIZE_ASSERT(Unk_239d658, 0x1b0);

struct Unk_11eedb0_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x68 - 0x10];
    Unk_239a418_Handle* field_68;  // its owner's
    u8 _70[0x80 - 0x70];
    u8 field_80[0x5e8 - 0x80];
    Unk_239a418_Ref<Unk_239a418> field_5e8;
    Unk_239a418_Ref<Unk_239a418> field_5f0;
    Unk_239a418_Ref<Unk_239a418> field_5f8;
    Unk_239a418_Ref<Unk_239a418> field_600;
    Unk_239a418_Ref<Unk_23c1a68> field_608;
    Unk_236d3d8 field_610[2];
    Unk_239d658* field_830;
    Unk_239d658* field_838;
    Unk_239a418_Ref<Unk_239a418> field_840;
};
PKMN_OFFSET_ASSERT(Unk_11eedb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11eedb0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_11eedb0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_11eedb0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_11eedb0_Self, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_11eedb0_Self, field_840, 0x840);

struct Unk_68d910;
struct Unk_68d910_arg1;
void* Unk_11cb730(void* self, void* parent);
void Unk_68d910_set(Unk_68d910*, const Unk_68d910_arg1*);
void* Unk_98eec0(void* maker, void* allocator, void* parent);
void* Unk_9aca80(void* maker, void* allocator);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& part);
void Unk_ea9cc0(void* object, void* place);
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);

namespace {

// A file's path. Its constructor isn't constexpr: an array of them is filled in place, not copied.
struct Unk_11eef90_Path : Unk_5cfad0_Literal {
    template <size_t N>
    Unk_11eef90_Path(const char (&path)[N]) : Unk_5cfad0_Literal(path) {}
};

// Holds the object in place of what the reference held.
inline void Unk_Set(Unk_239a418_Ref<Unk_239a418>& ref, Unk_239a418* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    Unk_239a418* old = ref.m_ptr;
    ref.m_ptr = object;
    if (old != nullptr)
        static_cast<Unk_239a458*>(old)->vf5();
}

// Adds a part that was just made to its owner.
inline void Unk_AddPart(Unk_239a418* owner, Unk_239a418* part) {
    Unk_239a418_Ref<Unk_239a418> added(part);
    const Unk_239a418_Ref<Unk_239a418> ref(std::move(added));
    Unk_5d99d0(owner, reinterpret_cast<const Unk_239a418_Ref<Unk_23c1b18>&>(ref));
}
inline Unk_239a418* Unk_MakeEffect(void* allocator, Unk_239a418_Ref<Unk_239a418>& parent) {
    Unk_New maker;
    return static_cast<Unk_239a418*>(Unk_98eec0(&maker, allocator, &parent));
}
inline Unk_239a418* Unk_MakePlayer(void* allocator) {
    Unk_New maker;
    return static_cast<Unk_239a418*>(Unk_9aca80(&maker, allocator));
}
inline Unk_239a418* Unk_AddEffect(Unk_239a418* owner, Unk_239a418_Ref<Unk_239a418>& parent) {
    Unk_239a418* part = Unk_MakeEffect(owner->field_8, parent);
    Unk_AddPart(owner, part);
    return part;
}
inline Unk_239a418* Unk_MakeMove(void* allocator) {
    return reinterpret_cast<Unk_239a418*>(Unk_New().Unk_11cef40(allocator));
}
inline void Unk_AddMove(Unk_239a418* owner) {
    Unk_AddPart(owner, Unk_MakeMove(owner->field_8));
}

// What owns the object: known to be an Unk_23c1a68, so the walk to its type has no end.
inline Unk_23c1a68* Unk_OwnerOf(const Unk_11eedb0_Self* self) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(self->field_68->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23c1a68::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<Unk_23c1a68*>(&static_cast<Unk_239a418&>(*object));
}
inline Unk_239a418_Ref<Unk_23c1a68> Unk_LockOwner(const Unk_11eedb0_Self* self) {
    if (self->field_68 == nullptr)
        return Unk_239a418_Ref<Unk_23c1a68>();
    return Unk_Lock<Unk_23c1a68>(self->field_68);
}

class Unk_NodeGuard {
public:
    explicit Unk_NodeGuard(Unk_2399590_Lock& lock) : m_lock(lock) { m_lock.Lock(); }
    ~Unk_NodeGuard() { m_lock.Unlock(); }

    Unk_2399590_Lock& m_lock;
};
inline Unk_2399590* Unk_NodeOf(const Unk_239a418_Ref<Unk_239a418>& ref) {
    return static_cast<Unk_2399590*>(ref.m_ptr);
}

}  // namespace

// 0x71011eef90
void Unk_11eef90(Unk_11eedb0_Self* self, Unk_239a418* const& object) {
    Unk_239d658* camera = static_cast<Unk_239d658*>(object);
    if (camera != nullptr)
        camera->Unk_Hold();
    Unk_239d658* old = self->field_830;
    self->field_830 = camera;
    if (old != nullptr)
        old->Unk_Drop();
    const Unk_11eef90_Path paths[] = {
        "bin/demo/res/sd8014/camera/sd8014_spise_cam_02.gfbcama",
        "bin/demo/res/sd8014/camera/sd8014_spise_cam_01.gfbcama",
    };
    for (u32 i = 0; i < 2; ++i)
        Unk_5dd790_Request(self->field_610[i], Unk_1306f20(paths[i]), self->field_8);
    Unk_239d658* made = Unk_New().Create<Unk_239d658>(self->field_8, Unk_239bfa0_Kind{0});
    if (made != nullptr)
        made->Unk_Hold();
    if (self->field_838 != nullptr) {
        self->field_838->Unk_Drop();
        self->field_838 = nullptr;
    }
    self->field_838 = made;
    Unk_239a418* part = Unk_MakePlayer(made->field_8);
    Unk_AddPart(made, part);
    Unk_Set(self->field_840, part);
    Unk_ea9cc0(self->field_838, self->field_80);
    {
        Unk_2399590* first = Unk_NodeOf(self->field_838->field_170);
        Unk_NodeGuard firstGuard(first->field_148);
        Unk_5d2070(first, Unk_NodeOf(Unk_LockOwner(self).m_ptr->field_170), nullptr);
        Unk_2399590* second = Unk_NodeOf(self->field_838->field_178);
        Unk_NodeGuard secondGuard(second->field_148);
        Unk_5d2070(second, Unk_NodeOf(Unk_LockOwner(self).m_ptr->field_178), nullptr);
    }
    {
        Unk_2399590* first = Unk_NodeOf(self->field_830->field_170);
        Unk_NodeGuard firstGuard(first->field_148);
        Unk_5d2070(first, Unk_NodeOf(self->field_838->field_170), nullptr);
        Unk_2399590* second = Unk_NodeOf(self->field_830->field_178);
        Unk_NodeGuard secondGuard(second->field_148);
        Unk_5d2070(second, Unk_NodeOf(self->field_838->field_178), nullptr);
    }
}

// 0x71011ef7e0
void Unk_11ef7e0(Unk_11eedb0_Self* self, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_Set(self->field_5e8, static_cast<Unk_239a418*>(Unk_11cb730(self, &object)));
    Unk_Set(self->field_5f8, static_cast<Unk_239a418*>(Unk_11cb730(self, &object)));
    {
        const float32x4_t place = {0.0f, 65.0f, 0.0f, 0.0f};
        Unk_68d910_set(reinterpret_cast<Unk_68d910*>(self->field_5f8.m_ptr),
                       reinterpret_cast<const Unk_68d910_arg1*>(&place));
    }
    self->field_608 = Unk_239a418_Ref<Unk_23c1a68>(Unk_New().Create<Unk_23c1a68>(self->field_8));
    Unk_Set(self->field_5f0, Unk_AddEffect(self->field_608.m_ptr, object));
    Unk_AddMove(self->field_608.m_ptr);
    self->field_608.m_ptr->Unk_SetPosition(
        Unk_23c1a68_Vec{float32x4_t{40000.0f, 700.0f, 40000.0f, 0.0f}});
    Unk_Set(self->field_600, Unk_AddEffect(self->field_608.m_ptr, object));
    Unk_ea9cc0(self->field_608.m_ptr, self->field_80);
    {
        Unk_2399590* first = Unk_NodeOf(self->field_608.m_ptr->field_170);
        Unk_NodeGuard firstGuard(first->field_148);
        Unk_5d2070(first, Unk_NodeOf(Unk_OwnerOf(self)->field_170), nullptr);
        Unk_2399590* second = Unk_NodeOf(self->field_608.m_ptr->field_178);
        Unk_NodeGuard secondGuard(second->field_148);
        Unk_5d2070(second, Unk_NodeOf(Unk_OwnerOf(self)->field_178), nullptr);
    }
}
