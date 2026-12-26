// Scope: common
// The constructor of the task of an animated object (vtable 0x71023a13e8, the
// object's 0x71023a1288): a node before it that steps the object, once a frame,
// and one after it that allows the next step. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_67f860.h"

// The task it's on (src/gflib3/Unk_600940.cpp).
class Unk_239ba98 : public Unk_2399708 {
public:
    Unk_239ba98(Unk_239a458* arg, bool flag);  // 0x7100600900

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;
};

// The singleton at 0x71024ba130 (vtable 0x71023a10b8): how many frames a second,
// as an index (+0x88).
struct Unk_23a10b8_Data {
    u8 _0[0x88];
    s32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_23a10b8_Data, field_88, 0x88);
extern Unk_23a10b8_Data* Unk_24ba130;
extern const u64 Unk_1f07570[];  // the ticks a frame takes, and one more

// What moves the object.
class Unk_23a1288_Player {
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
    virtual void vf11(f32 frames);
};

// The object: whether it was stepped this frame (+0x320).
class Unk_23a1288 : public Unk_239a418 {
public:
    void Unk_Step(Unk_2399590_Arg* arg);

    u8 _60[0x60];
    Unk_23a1288_Player* field_c0;
    u8 _c8[0x258];
    bool field_320;
};
PKMN_OFFSET_ASSERT(Unk_23a1288, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a1288, field_320, 0x320);
void Unk_685100(void* self, f32 frames);

inline void Unk_23a1288::Unk_Step(Unk_2399590_Arg* arg) {
    if (field_320)
        return;
    s32 rate = Unk_24ba130->field_88;
    f32 frames = static_cast<f32>(
        static_cast<f64>((*reinterpret_cast<Unk_67f860_Clock**>(arg))->vf0(1)->field_8) /
        static_cast<f64>(static_cast<s64>(Unk_1f07570[rate] - 1)));
    field_c0->vf11(frames);
    Unk_685100(this, frames);
    field_320 = true;
}

// What the two nodes run.
struct Unk_6868c0 {
    void operator()(Unk_2399590_Arg* arg) const { object->Unk_Step(arg); }

    Unk_23a1288* object;
};
struct Unk_6869a0 {
    void operator()(Unk_2399590_Arg*) const { object->field_320 = false; }

    Unk_23a1288* object;
};

// 0x71005d1d30: adds a node to run before it.
void Unk_5d1d30(void* self, void* node);

class Unk_23a13e8 : public Unk_239ba98 {
public:
    explicit Unk_23a13e8(Unk_23a1288* object);

    const Unk_239a418_Type* vf_type() override;
};
PKMN_SIZE_ASSERT(Unk_23a13e8, 0x2a0);

// 0x71006861f0; the nodes' functions are 0x71006868c0 to 0x71006869d0
Unk_23a13e8::Unk_23a13e8(Unk_23a1288* object) : Unk_239ba98(object, true) {
    {
        Unk_239a418_Ref<Unk_2399928> node(Unk_NewNode().Create<Unk_2399928>(field_8, object, true));
        node.m_ptr->field_2a0 = Unk_6868c0{object};
        Unk_239a418_Ref<Unk_2399928> added(std::move(node));
        Unk_5d1d30(this, &added);
    }
    {
        Unk_239a418_Ref<Unk_2399928> node(Unk_NewNode().Create<Unk_2399928>(field_8, object, true));
        node.m_ptr->field_2a0 = Unk_6869a0{object};
        Unk_5d1ea0(std::move(reinterpret_cast<Unk_239a418_Ref<Unk_2399590>&>(node)));
    }
    field_298 = 0;
}
