// Scope: common
// The players shown on the field, one object for each record near enough: which records have one,
// and which objects go. Placeholder names: rename once the classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_10783c0.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_2771620.h"

struct Unk_106deb0;
struct Unk_1076150;
struct Unk_1076260;
struct Unk_10759b0;
struct Unk_10759c0;
struct Unk_1078410;
struct Unk_10784a0;
struct Unk_d699f0;

// A record, by the function that gives its id.
struct Unk_10783f0 : Unk_10783c0_Record {};

namespace {

// An object that shows a record.
class ShownObject : public Unk_23c1a68 {
public:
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

    Unk_106dcb0_Return Unk_Id() const { return field_5c0; }

    alignas(16) u8 _190[0x430];
    Unk_106dcb0_Return field_5c0;
    u8 _5e8[0x31];
    u8 field_619;
    u8 _61a[0x109];
    u8 field_723;
};
PKMN_SIZE_ASSERT(ShownObject, 0x730);

}  // namespace

void* Unk_e4cc60(void*);
void* Unk_e4d320(void*);
bool Unk_e50770(void*, void*);
bool Unk_e508b0(u64, void*);
void Unk_e506b0(void*, void*);
void Unk_e4cdc0(void*, void*);
Unk_23c1a68* Unk_e4f000(void*, void*);
Unk_23c1a68* Unk_e50ff0(void*, void*);
u8 Unk_d699f0_get(const Unk_d699f0*);
u8* Unk_1078410_getFielde0Ptr(Unk_1078410*);
u8 Unk_1076150_getField1(const Unk_1076150*);
void* Unk_1076260_getField10Ptr(Unk_1076260*);
float32x4_t Unk_10759a0(void*);
u8 Unk_10759b0_getField1(const Unk_10759b0*);
f32 Unk_10759c0_getField20(const Unk_10759c0*);
Unk_106dcb0_Return* Unk_10783f0_getField1e8Ptr(Unk_10783f0*);
u32* Unk_10784a0_getField230Ptr(Unk_10784a0*);
u64 Unk_106deb0_getField20(const Unk_106deb0*);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);

struct Unk_c9f940_Manager {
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
    virtual bool vf13(u32);
};
struct Unk_c9f940_Tag {};
Unk_23c1a68* Unk_c9f940(Unk_c9f940_Manager* manager, const Unk_c9f940_Tag& tag);
extern Unk_c9f940_Manager* Unk_27d6158;

struct Unk_27e06c8_Type {
    u8 _0[0xa8];
    Unk_239a418_Allocator* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_27e06c8_Type, field_a8, 0xa8);
extern Unk_27e06c8_Type* Unk_27e06c8;

namespace {

using Handle = Unk_239a418_Ref<Unk_239a418_Handle>;

inline ShownObject* Get(Handle& handle) {
    return static_cast<ShownObject*>(Unk_e4cc60(&handle));
}
inline ShownObject* GetOther(Handle& handle) {
    return static_cast<ShownObject*>(Unk_e4d320(&handle));
}
inline bool IsAlive(const Handle& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

}  // namespace

// A record and the two objects that show it.
struct Unk_e4c670_Object {
    u8* Unk_State() {
        return Unk_1078410_getFielde0Ptr(reinterpret_cast<Unk_1078410*>(this)) + 0x10;
    }
    void* Unk_Place() {
        return Unk_1076260_getField10Ptr(reinterpret_cast<Unk_1076260*>(Unk_State()));
    }
    float32x4_t Unk_Position() {
        if (ShownObject* found = Get(field_260))
            return found->field_b0.field_0;
        return Unk_10759a0(Unk_Place());
    }
    float32x4_t Unk_Rotation() {
        if (ShownObject* found = Get(field_260))
            return found->field_a0.field_0;
        return Unk_972c70(Unk_10759c0_getField20(static_cast<Unk_10759c0*>(Unk_Place())), 0, 0);
    }
    u8 Unk_Kind() {
        if (ShownObject* found = Get(field_260))
            return Unk_d699f0_get(reinterpret_cast<const Unk_d699f0*>(found));
        return Unk_10759b0_getField1(static_cast<Unk_10759b0*>(Unk_Place()));
    }
    bool Unk_IsGone() {
        if (*Unk_10784a0_getField230Ptr(reinterpret_cast<Unk_10784a0*>(this)) == 2)
            return true;
        if (ShownObject* found = Get(field_260))
            return found->field_723;
        return Unk_10759b0_getField1(static_cast<Unk_10759b0*>(Unk_Place())) == 4;
    }

    Unk_10783f0 field_0;
    u64 field_240[4];
    Handle field_260;
    Handle field_268;
};
static_assert(sizeof(Unk_e4c670_Object) == 0x270, "Unk_e4c670_Object");
PKMN_OFFSET_ASSERT(Unk_e4c670_Object, field_260, 0x260);

namespace {

template <class T>
using Vector = std::vector<T, Unk_2771620_Allocator<T>>;

// The point on the ground plane
inline float32x4_t Flat(float32x4_t v) {
    float32x2_t x = {v[0], 0.0f};
    float32x2_t z = {v[2], 0.0f};
    return vcombine_f32(x, z);
}

inline f32 SquaredDistance(float32x4_t a, float32x4_t b) {
    return Unk_Sum(vmulq_f32(a - b, a - b));
}

struct Self {
    bool Unk_IsWanted(Unk_e4c670_Object* object) {
        if (IsAlive(object->field_260) || field_f8.size() < field_48)
            return true;
        return std::any_of(field_f8.begin(), field_f8.end(), [this, object](Handle& handle) {
            ShownObject* shown = Get(handle);
            if (shown == nullptr)
                return false;
            const float32x4_t position = object->Unk_Position();
            return SquaredDistance(Flat(shown->field_b0.field_0), Flat(position)) > field_64;
        });
    }

    u8 _0[0x48];
    s32 field_48;  // how many of the first objects there may be
    s32 field_4c;  // and of the second
    u8 _50[4];
    f32 field_54;
    u8 _58[4];
    f32 field_5c;
    u8 _60[4];
    f32 field_64;
    Vector<Unk_e4c670_Object> field_68;
    u8 _98[0x60];
    Vector<Handle> field_f8;
    u8 _128[0x60];
    Vector<Handle> field_188;
};
PKMN_OFFSET_ASSERT(Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Self, field_188, 0x188);

inline void Hide(Unk_e4c670_Object* object) {
    if (ShownObject* shown = GetOther(object->field_268))
        shown->vf16();
}

}  // namespace

void Unk_e509f0(void* a0, void* a1);
void Unk_e50d30(void* a0, void* a1);

// 0x7100e53a40, 0x7100e55a20: std::vector::push_back
// 0x7100e53a40, 0x7100e55a20: std::vector::push_back
// 0x7100e4c670
// 0x7100e53c00, 0x7100e54a70, 0x7100e54eb0, 0x7100e551e0, 0x7100e55600: std::sort
void Unk_e4c670(void* a0) {
    Self* self = static_cast<Self*>(a0);
    if (!Unk_e50770(self, &self->field_f8))
        return;
    if (!Unk_e508b0(reinterpret_cast<u64>(self), &self->field_188))
        return;
    Vector<Unk_e4c670_Object*> objects{
        Unk_2771620_Allocator<Unk_e4c670_Object*>(Unk_27e06c8->field_a8)};
    for (auto it = self->field_68.begin(); it != self->field_68.end();) {
        if (it->Unk_IsGone()) {
            Unk_e506b0(self, &*it);
            it = self->field_68.erase(it);
        } else {
            objects.push_back(&*it);
            ++it;
        }
    }
    if (!Unk_27d6158->vf13(1)) {
        const float32x4_t& point = Unk_c9f940(Unk_27d6158, Unk_c9f940_Tag())->field_b0.field_0;
        // The nearest first
        std::sort(objects.begin(), objects.end(),
                  [&point](Unk_e4c670_Object* a, Unk_e4c670_Object* b) {
                      float32x4_t position_a = a->Unk_Position();
                      float32x4_t position_b = b->Unk_Position();
                      return SquaredDistance(Flat(point), Flat(position_a)) <
                             SquaredDistance(Flat(point), Flat(position_b));
                  });
        Unk_e509f0(self, &objects);
        Unk_e50d30(self, &objects);
    }
}

// 0x7100e50240
void Unk_e50240(void* a0, void* a1) {
    Self* self = static_cast<Self*>(a0);
    const Unk_106dcb0_Return& id = *static_cast<const Unk_106dcb0_Return*>(a1);
    auto it = std::find_if(self->field_68.begin(), self->field_68.end(),
                           [&id](Unk_e4c670_Object& object) {
                               return Unk_106dd10(*Unk_10783f0_getField1e8Ptr(&object.field_0), id);
                           });
    if (it != self->field_68.end()) {
        Unk_e506b0(self, &*it);
        self->field_68.erase(it);
    }
}

// 0x7100e509f0
void Unk_e509f0(void* a0, void* a1) {
    Self* self = static_cast<Self*>(a0);
    Vector<Unk_e4c670_Object*>& objects = *static_cast<Vector<Unk_e4c670_Object*>*>(a1);
    Unk_23c1a68* player = Unk_c9f940(Unk_27d6158, Unk_c9f940_Tag());
    for (Handle& handle : self->field_f8) {
        ShownObject* shown = Get(handle);
        if (shown != nullptr && SquaredDistance(Flat(player->field_b0.field_0),
                                                Flat(shown->field_b0.field_0)) > self->field_5c) {
            shown->vf16();
            const Unk_106dcb0_Return value = shown->Unk_Id();
            u64 id = Unk_106deb0_getField20(reinterpret_cast<const Unk_106deb0*>(&value));
            Unk_e4cdc0(self, &id);
        }
    }
    Vector<Unk_e4c670_Object*> chosen{
        Unk_2771620_Allocator<Unk_e4c670_Object*>(Unk_27e06c8->field_a8)};
    for (Unk_e4c670_Object*& object : objects) {
        if (chosen.size() >= self->field_48 - self->field_f8.size())
            break;
        if (IsAlive(object->field_260))
            continue;
        const float32x4_t position = object->Unk_Position();
        if (SquaredDistance(Flat(player->field_b0.field_0), Flat(position)) <= self->field_54)
            chosen.push_back(object);
    }
    for (Unk_e4c670_Object*& object : chosen) {
        if (Unk_23c1a68* made = Unk_e4f000(self, object))
            object->field_260 = made->vf2();
    }
}

// 0x7100e50d30
void Unk_e50d30(void* a0, void* a1) {
    Self* self = static_cast<Self*>(a0);
    Vector<Unk_e4c670_Object*>& objects = *static_cast<Vector<Unk_e4c670_Object*>*>(a1);
    s32 count = 0;
    for (Unk_e4c670_Object*& object : objects) {
        if (object->Unk_Kind() != 3) {
            Hide(object);
            continue;
        }
        if (count >= self->field_4c) {
            Hide(object);
            continue;
        }
        if (!self->Unk_IsWanted(object)) {
            Hide(object);
            continue;
        }
        ++count;
        ShownObject* shown = GetOther(object->field_268);
        if (shown == nullptr) {
            shown = static_cast<ShownObject*>(Unk_e50ff0(self, object));
            if (shown == nullptr)
                continue;
            object->field_268 = shown->vf2();
        }
        shown->field_619 =
            Unk_1076150_getField1(reinterpret_cast<Unk_1076150*>(object->Unk_State()));
        shown->Unk_SetPosition({object->Unk_Position()});
        shown->Unk_SetRotation({object->Unk_Rotation()});
    }
}
