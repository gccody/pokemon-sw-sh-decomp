// Scope: common
// Makes one of the battle scene's cameras. Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_9a5a30.h"

#include <nn/util.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_239e300_Data.h"
#include "unsorted/Unk_bece80.h"

struct Unk_ea9e40;
struct Unk_9a4920_World {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
};
extern Unk_9a4920_World* Unk_24ba5a8;

void Unk_631990(void* camera, void* settings);
void Unk_974a00(void* object, void* previous);
void Unk_9ad300(void* object, void* allocator, void* listener, void* flags);
bool Unk_e9ddd0(void* world, void* place);
void Unk_ea9e40_call(const Unk_ea9e40* object, void* place);
Unk_9a5a30_Held<Unk_239d658> Unk_9a5290(void* heap);

struct Unk_9a4920_Place {
    u64 field_0;
    u64 field_8;
};
inline void Unk_9a4920_Apply(Unk_239a418_Ref<Unk_239a418> camera, Unk_9a4920_Place* place) {
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&camera), place);
}
inline void Unk_9a4920_Show(Unk_239a418_Ref<Unk_239a418> camera) {
    const Unk_9a4920_World* world = Unk_24ba5a8;
    Unk_9a4920_Place place = {};
    if (Unk_e9ddd0(Unk_239a418_Ref2<Unk_239a418>(world->field_68.m_ptr).Get(), &place))
        Unk_9a4920_Apply(camera, &place);
}
inline void Unk_9a4920_Link(Unk_239a418_Ref<Unk_239a418> camera,
                            Unk_239a418_Ref<Unk_239a418> previous) {
    Unk_974a00(&camera, &previous);
}
inline Unk_9a5a30_Held<Unk_9a5a30_Camera> Unk_9a4920_Make(Unk_239a418_Allocator* heap, u32 kind) {
    return Unk_9a5a30_Held<Unk_9a5a30_Camera>(reinterpret_cast<Unk_9a5a30_Camera*>(
        Unk_New().Create<Unk_239d658>(heap, Unk_239bfa0_Kind{kind})));
}
inline void Unk_9a4920_Listen(Unk_9a5a30_Camera* camera, Unk_23c45b0* self, u32& flags) {
    Unk_9ad300(camera, camera->field_8, &self, &flags);
}
inline f32 Unk_9a4920_Degree(f32 radian) {
    return radian * (nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi);
}

// 0x71009a4920
Unk_23c45b0::Unk_23c45b0(Unk_23c4ef0_Owner* owner,
                         Unk_239a418_Allocator* heap,
                         const Unk_239e300_Data* settings,
                         u32 kind)
    : field_8(owner),
      field_28(kind),
      field_30(reinterpret_cast<const Unk_23c4ef0_Vec&>(settings->field_40)),
      field_40(reinterpret_cast<const Unk_23c4ef0_Vec&>(settings->field_60)),
      field_50(Unk_9a4920_Degree(settings->field_80)),
      field_54(Unk_9a4920_Degree(settings->field_2c)),
      field_58(settings->field_24),
      field_5c(settings->field_28) {
    if (kind != 0)
        field_10 = Unk_9a4920_Make(heap, 0xfe00);
    else
        field_10 = Unk_9a4920_Make(heap, 0xff00);
    Unk_631990(field_10.m_ptr, const_cast<Unk_239e300_Data*>(settings));
    field_110 = 0xff;
    field_114 = 0xff;
    field_100 = false;
    field_101 = true;
    field_18 = reinterpret_cast<Unk_9a5a30_Held<Unk_9a5a30_Camera>&&>(
        static_cast<Unk_9a5a30_Held<Unk_239d658>&&>(Unk_9a5290(heap)));
    Unk_9a5a30_Camera* camera = field_18.m_ptr;
    Unk_23c1b18* part = Unk_bece80_MakePart(camera->field_8);
    Unk_5d99d0(camera, Unk_bece80_Hold(part));
    field_20 = part;
    Unk_9a4920_Show(Unk_239a418_Ref<Unk_239a418>(field_18.m_ptr));
    if (kind == 1) {
        Unk_9a5a30_Held<Unk_9a5a30_Camera> second(Owner()->field_4a8->field_18);
        Unk_9a4920_Link(Unk_239a418_Ref<Unk_239a418>(field_18.m_ptr),
                        Unk_239a418_Ref<Unk_239a418>(second.m_ptr));
        Unk_9a5a30_Held<Unk_9a5a30_Camera> first(Owner()->field_4a8->field_10);
        Unk_9a4920_Link(Unk_239a418_Ref<Unk_239a418>(field_10.m_ptr),
                        Unk_239a418_Ref<Unk_239a418>(first.m_ptr));
    } else {
        Unk_9a4920_Show(Unk_239a418_Ref<Unk_239a418>(field_10.m_ptr));
    }
    Unk_9a4920_Link(Unk_239a418_Ref<Unk_239a418>(field_10.m_ptr),
                    Unk_239a418_Ref<Unk_239a418>(field_18.m_ptr));
    u32 flags = 0x80018090;
    Unk_9a4920_Listen(field_10.m_ptr, this, flags);
    field_72c = 0xff;
    field_730 = nullptr;
    field_171 = false;
    field_750 = false;
    field_740.v = vdupq_n_f32(0.0f);
    field_4b0.reset();
    field_4d0.reset();
    field_710.Reset();
    field_718 = false;
    field_719 = false;
    field_71a = false;
    field_71c = 20.0f;
    field_720 = 48.0f;
    field_724 = 10.0f;
    field_728 = 1.0f;
}
