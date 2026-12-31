// Scope: common
// Ten objects and the ones of them that are shown. Placeholder names: rename
// once the classes are known.
#include <arm_neon.h>

#include <algorithm>
#include <array>
#include <iterator>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d0c0.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);

static const Unk_5cfad0_Literal Unk_23f06a8("wait01_start");

struct Unk_dd3090_Vector {
    float32x4_t value;
};

// What an object shows itself with.
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    bool field_60;
};

struct Unk_dd4a00_View {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_dd4a00_View, field_80, 0x80);

struct Unk_dd4a00_Object {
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(const Unk_5cfaf0_Name& name);

    // Takes the object off the screen.
    void Unk_Hide() {
        Unk_239a418_Ref<Unk_239a418_Handle> handle =
            field_350 != nullptr ? field_350->field_80 : Unk_239a418_Ref<Unk_239a418_Handle>();
        if (handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0)
            Unk_Lock<Unk_23991b0>(handle.m_ptr).m_ptr->field_60 = false;
        field_558 = false;
    }
    // Puts it back.
    void Unk_Show() {
        Unk_239a418_Ref<Unk_239a418_Handle> handle =
            field_350 != nullptr ? field_350->field_80 : Unk_239a418_Ref<Unk_239a418_Handle>();
        if (handle.m_ptr != nullptr && handle.m_ptr->field_54.load() != 0)
            Unk_Lock<Unk_23991b0>(handle.m_ptr).m_ptr->field_60 = true;
        field_558 = true;
    }
    void Unk_SetSize(f32 x, f32 z) {
        field_588 = x;
        field_58c = z;
    }
    // Starts its motion.
    void Unk_Start() { vf54(Unk_23f06a8.Unk_5cfad0()); }

    u8 _8[0xa8];
    Unk_dd3090_Vector field_b0;  // its place
    bool field_c0;               // whether that changed
    u8 _c1[0x177];
    bool field_238;
    u8 _239[0x117];
    Unk_dd4a00_View* field_350;
    u8 _358[0x200];
    bool field_558;
    u8 _559[0x7];
    Unk_dd3090_Vector field_560;  // what it goes around
    f32 field_570;
    u8 _574[0xc];
    bool field_580;
    u8 _581[0x7];
    f32 field_588;  // how far it goes to each side
    f32 field_58c;
    f32 field_590;
    f32 field_594;  // the angle it's at
    f32 field_598;  // how far that goes in a frame
    f32 field_59c;  // how the way around is turned
};
PKMN_OFFSET_ASSERT(Unk_dd4a00_Object, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_dd4a00_Object, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_dd4a00_Object, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_dd4a00_Object, field_580, 0x580);

// What the objects do, one step at a time.
struct Unk_dd3090_Step {
    u8 _0[0x8];
    u32 field_8;
    Unk_dd3090_Vector field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    f32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_dd3090_Step, field_34, 0x34);

struct Unk_dd3090_List {
    std::vector<Unk_dd3090_Step*> field_0;
};

struct Unk_dd3090_Data {
    u8 _0[0x5c];
    s32 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_dd3090_Data, field_5c, 0x5c);

struct Unk_dd4a00_Self {
    std::array<Unk_dd4a00_Object*, 10> field_0;
    std::array<Unk_dd4a00_Object*, 10> field_50;
    Unk_dd4a00_Object* field_a0;
    s32 field_a8;
    Unk_dd3090_List* field_b0;
    u32 field_b8;
    u32 field_bc;
    f32 field_c0;
    Unk_dd3090_Data* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_dd4a00_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_dd4a00_Self, field_a8, 0xa8);

Unk_dd4a00_Object* Unk_dd4a00(Unk_dd4a00_Self* self);
void Unk_dd4b50(Unk_dd4a00_Object* self);

// 0x7100dd3090
void Unk_dd3090(Unk_dd4a00_Self* self) {
    switch (self->field_b8) {
        case 1:
            if (!(self->field_c0 >= self->field_c8->field_5c)) {
                self->field_c0 += 1.0f;
                return;
            }
            for (Unk_dd4a00_Object* object : self->field_50) {
                if (object == nullptr)
                    continue;
                auto slot = std::find(std::begin(self->field_50), std::end(self->field_50), object);
                if (slot != std::end(self->field_50)) {
                    object->field_580 = false;
                    *slot = nullptr;
                    --self->field_a8;
                }
            }
            if (self->field_b0 != nullptr) {
                self->field_c0 = 0.0f;
                self->field_b8 = 2;
                self->field_bc = 0;
            } else {
                self->field_b8 = 0;
            }
            break;
        case 2: {
            if (!(self->field_c0 >= self->field_c8->field_5c)) {
                self->field_c0 += 1.0f;
                return;
            }
            const Unk_dd3090_Step* step = self->field_b0->field_0[self->field_bc];
            switch (step->field_8) {
                case 0:
                case 1: {
                    self->field_a0->field_560 = step->field_10;
                    Unk_dd4a00_Object* object = self->field_a0;
                    object->field_238 = true;
                    object->Unk_Show();
                    object->Unk_Start();
                    object->field_b0 = object->field_560;
                    object->field_c0 = true;
                    ++self->field_bc;
                    break;
                }
                case 2:
                    if (Unk_dd4a00_Object* object = Unk_dd4a00(self)) {
                        object->field_570 = step->field_34;
                        object->field_560 = step->field_10;
                        object->Unk_SetSize(step->field_20, step->field_24);
                        object->field_598 = step->field_28;
                        object->field_594 = object->field_590 = step->field_2c;
                        object->field_59c = step->field_30;
                        Unk_dd4b50(object);
                        ++self->field_bc;
                    }
                    break;
            }
            if (self->field_bc >= static_cast<u32>(self->field_b0->field_0.size()))
                self->field_b8 = 0;
            self->field_c0 = 0.0f;
            break;
        }
    }
}

// 0x7100dd4a00: puts the first object that isn't shown into the first free
// place of the shown ones.
Unk_dd4a00_Object* Unk_dd4a00(Unk_dd4a00_Self* self) {
    auto object = std::find_if(std::begin(self->field_0), std::end(self->field_0),
                               [](const Unk_dd4a00_Object* p) { return !p->field_580; });
    if (object == std::end(self->field_0))
        return nullptr;
    auto slot = std::find(std::begin(self->field_50), std::end(self->field_50), nullptr);
    if (slot != std::end(self->field_50)) {
        *slot = *object;
        (*object)->field_580 = true;
        ++self->field_a8;
    }
    return *object;
}

// 0x7100dd4b50
void Unk_dd4b50(Unk_dd4a00_Object* self) {
    self->field_238 = true;
    self->Unk_Show();
    self->Unk_Start();
    float32x4_t place = self->field_560.value;
    place = vsetq_lane_f32(vgetq_lane_f32(self->field_b0.value, 1), place, 1);
    const f32 z = sinf(self->field_594) * self->field_58c;
    const f32 x = cosf(self->field_594) * self->field_588;
    const float32x4_t way = vsetq_lane_f32(z, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 2);
    const float32x4_t turned = Unk_Rotate(way, Unk_972c70(self->field_59c, 0.0f, 0.0f));
    self->field_c0 = true;
    self->field_b0.value = place + turned;
    self->field_594 = self->field_598 + self->field_594;
}

// 0x7100ddc6d0: hides them all.
void Unk_ddc6d0(Unk_dd4a00_Self* self) {
    for (Unk_dd4a00_Object*& object : self->field_0) {
        object->Unk_Hide();
        object->field_238 = false;
        object->field_580 = false;
    }
    self->field_50.fill(nullptr);
    self->field_a0->Unk_Hide();
    self->field_a0->field_238 = false;
    self->field_a8 = 0;
}
