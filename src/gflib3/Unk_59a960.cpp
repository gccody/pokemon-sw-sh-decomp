// Scope: common
// Unk_23982a8's updates (src/unsorted/Unk_23982a8.h): its motions' frames and the pose they make,
// then the joints that follow a target. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include "gflib3/Unk_5acc90.h"
#include "gflib3/Unk_5b4870.h"
#include "unsorted/Unk_23982a8.h"

struct Unk_59d590;
struct Unk_59d590_arg1 {
    u64 field_0;
};
struct Unk_59d980;
void Unk_59d590_set(Unk_59d590* self, const Unk_59d590_arg1* value);
f32 Unk_59d980_call(const Unk_59d980* self);
void Unk_5bc940(void* self);
void Unk_5bc980(void* self, f32 time);
void Unk_59aaa0(void* self);
void Unk_5c23a0(void* self, void* node);
float32x4x4_t Unk_59b970(void* model);

struct Unk_59a960_Node {
    u8 _0[0x60];
    float32x4x4_t field_60;
};
// The model, as far as these use it.
struct Unk_59a960_Model {
    u8 _0[0x350];
    Unk_59a960_Node* field_350;
    u8 _358[0x4c8 - 0x358];
    u8 field_4c8 : 1;
};
PKMN_OFFSET_ASSERT(Unk_59a960_Model, field_350, 0x350);

class Unk_59a960_270 {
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
};

// What a motion keeps at +0x130 (src/unsorted/leaf/Unk_596d30.cpp): three handles, each with its
// own copy, and an object.
struct Unk_59af80_Handle {
    Unk_59af80_Handle(const Unk_59af80_Handle& other) : field_0(other.field_0) {}
    u64 field_0;
};
struct Unk_59af80_Info {
    Unk_59af80_Handle field_0;
    Unk_59af80_Handle field_8;
    Unk_59af80_Handle field_10;
    Unk_239a418_Ref2<Unk_239a418> field_18;
};
PKMN_SIZE_ASSERT(Unk_59af80_Info, 0x20);
void Unk_5c3f60(void* self,
                f32 time,
                f32 arg2,
                void* allocator,
                void* node,
                const Unk_59af80_Info* info,
                Unk_23c1f90* target);

// 0x710059a960
void Unk_23982a8::vf12(const Unk_23c1b18_Context& context) {
    if (field_402)
        return;
    if (!field_190)
        return;
    const Unk_23c1b18_Span* span = context.field_0->vf0(1);
    f32 seconds = static_cast<f32>(static_cast<f64>(span->field_8) / 1000000000.0);
    f32 time = field_40c * seconds;
    if (++field_408 % field_404 != 0)
        return;
    for (auto& motion : field_1d0) {
        reinterpret_cast<Unk_2398c40*>(motion.m_ptr)
            ->Unk_5b4ee0(time, reinterpret_cast<Unk_5b4ee0_Callable&>(field_280));
    }
    reinterpret_cast<Unk_59a960_270*>(field_270.m_ptr)->vf29();
    Unk_5bc940(field_190.get());
    if (reinterpret_cast<Unk_59a960_Model*>(field_78.m_ptr)->field_4c8) {
        Unk_59d590_arg1 flags = {0x17};
        Unk_59d590_set(reinterpret_cast<Unk_59d590*>(field_1b0.get()), &flags);
        for (auto& motion : field_1d0) {
            reinterpret_cast<Unk_2398c40*>(motion.m_ptr)
                ->Unk_5b4fb0(field_1b0.get(), field_440.get());
            flags.field_0 &= ~0x10ull;
            Unk_59d590_set(reinterpret_cast<Unk_59d590*>(field_1b0.get()), &flags);
        }
    }
    Unk_5bc980(field_190.get(), time);
    Unk_59aaa0(this);
}

// 0x710059aec0
void Unk_23982a8::vf13(const Unk_23c1b18_Arg13* arg) {
    if (field_402)
        return;
    if (!field_190)
        return;
    f64 time = static_cast<f64>(arg->field_0->vf0(1)->field_8) / 1000000000.0;
    Unk_59a960_Model* model = reinterpret_cast<Unk_59a960_Model*>(field_78.m_ptr);
    Unk_59a960_Node* node = model->field_350;
    node->field_60 = Unk_59b970(model);
    if (field_250)
        Unk_5c23a0(field_250.get(), reinterpret_cast<Unk_59a960_Model*>(field_78.m_ptr)->field_350);
    f32 frame = time;
    if (field_230)
        reinterpret_cast<Unk_5acc90*>(field_230.get())
            ->Unk_5acc90_update(frame,
                                reinterpret_cast<Unk_59a960_Model*>(field_78.m_ptr)->field_350);
    Unk_59af80(frame, reinterpret_cast<Unk_59a960_Model*>(field_78.m_ptr)->field_350);
}

// 0x710059af80
void Unk_23982a8::Unk_59af80(f32 time, void* node) {
    if (!field_460)
        return;
    Unk_59af80_Info info = reinterpret_cast<const Unk_59af80_Info&>(
        reinterpret_cast<Unk_2398c40*>(field_1d0.at(0).m_ptr)->Unk_5b5130());
    f32 frame = Unk_59d980_call(reinterpret_cast<Unk_59d980*>(field_1b0.get()));
    Unk_5c3f60(field_460.get(), time, frame,
               *reinterpret_cast<void**>(reinterpret_cast<u8*>(this) + 8), node, &info, &field_80);
}
