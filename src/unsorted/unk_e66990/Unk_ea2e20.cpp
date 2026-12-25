// Scope: common
// What reads the controllers: it makes one of the three ways to keep track of them
// (src/unsorted/Unk_23f59f0.cpp) and is told the style each controller has now. Placeholder names:
// rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_ed0030_List.h"

// The three ways to keep track of the controllers.
class Unk_23f59f0 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual ~Unk_23f59f0() {}
    virtual void vf3() = 0;

    // Takes a copy of `callback`, which is told about each change of a style.
    void Unk_SetCallback(Unk_add740_Callable callback) {
        field_10.Assign(field_10.field_0.field_8, callback);
    }

    Unk_add740_Callable field_10;
};
PKMN_OFFSET_ASSERT(Unk_23f59f0, field_10, 0x10);

class Unk_23f59c0 : public Unk_23f59f0 {
public:
    Unk_23f59c0();
    const Unk_239a418_Type* vf0() override;
    ~Unk_23f59c0() override;
    void vf3() override;

    u8 field_90[0x60];
};
PKMN_SIZE_ASSERT(Unk_23f59c0, 0xf0);

class Unk_23f5a50 : public Unk_23f59f0 {
public:
    Unk_23f5a50();
    const Unk_239a418_Type* vf0() override;
    ~Unk_23f5a50() override;
    void vf3() override;

    u8 field_90[0x60];
};
PKMN_SIZE_ASSERT(Unk_23f5a50, 0xf0);

class Unk_23f5a20 : public Unk_23f59f0 {
public:
    Unk_23f5a20();
    const Unk_239a418_Type* vf0() override;
    ~Unk_23f5a20() override;
    void vf3() override;

    u8 field_90[0x90];
};
PKMN_SIZE_ASSERT(Unk_23f5a20, 0x120);

struct Unk_ea2e20_Self {
    u8 _0[0x50];
    std::unique_ptr<Unk_23f59f0, Unk_23f4660_Deleter> field_50;
    u8 field_70[0x20];  // the controllers
    u8 _90[0x4760];
    Unk_239a418_Allocator* field_47f0;

    u64 Unk_Pads() { return reinterpret_cast<u64>(field_70); }
};
PKMN_OFFSET_ASSERT(Unk_ea2e20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ea2e20_Self, field_47f0, 0x47f0);

// One controller, by the slots used here.
class Unk_23f5790 {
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
    virtual void vf10(const u32* id);
    virtual bool vf11();  // whether it's connected

    u8 _8[0x20];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_23f5790, field_28, 0x28);

// The controller of one place, and what makes one of another kind there.
Unk_23f5790* Unk_ea4890(u64 self, u32 index);
void Unk_ea2ba0(u64 pads, u32 index, void* allocator);
void Unk_ea2ce0(u64 pads, u32 index, void* allocator);
void Unk_ea32a0(u64 pads, u32 index, void* allocator);
void Unk_ea33e0(u64 pads, u32 index, void* allocator);
void Unk_ea3520(u64 pads, u32 index, void* allocator);
void Unk_ea3660(u64 pads, u32 index, void* allocator);
void Unk_ea31a0(void* self, u32 style, void* id);

struct Unk_eaa530;
struct Unk_eaa540;
struct Unk_eaa550;
extern Unk_eaa530* Unk_24ba618;
void Unk_eaa530_call(const Unk_eaa530* self, u32 id);
void Unk_eaa540_call(const Unk_eaa540* self);
u32 Unk_eaa550_call(const Unk_eaa550* self);
bool Unk_eaa560(void* self);

// 0x7100ea2ff0
void Unk_ea2ff0(Unk_ea2e20_Self* self, u32 style, const u32* id) {
    Unk_ea31a0(self, style, const_cast<u32*>(id));
    if (*id == 0x20)
        return;
    switch (style) {
        case 0:
            if (Unk_ea4890(self->Unk_Pads(), 0)->vf11() &&
                Unk_ea4890(self->Unk_Pads(), 0)->field_28 == *id) {
                Unk_ea2ba0(self->Unk_Pads(), 0, self->field_47f0);
            } else if (Unk_eaa560(Unk_24ba618) &&
                       Unk_eaa550_call(reinterpret_cast<const Unk_eaa550*>(Unk_24ba618)) == *id) {
                Unk_eaa540_call(reinterpret_cast<const Unk_eaa540*>(Unk_24ba618));
            }
            break;
        case 1:
            Unk_ea32a0(self->Unk_Pads(), 0, self->field_47f0);
            Unk_ea4890(self->Unk_Pads(), 0)->vf10(id);
            break;
        case 2:
            Unk_ea2ce0(self->Unk_Pads(), 0, self->field_47f0);
            Unk_ea4890(self->Unk_Pads(), 0)->vf10(id);
            break;
        case 3:
            Unk_ea33e0(self->Unk_Pads(), 0, self->field_47f0);
            Unk_ea4890(self->Unk_Pads(), 0)->vf10(id);
            break;
        case 4:
            Unk_ea3520(self->Unk_Pads(), 0, self->field_47f0);
            Unk_ea4890(self->Unk_Pads(), 0)->vf10(id);
            break;
        case 5:
            Unk_ea3660(self->Unk_Pads(), 0, self->field_47f0);
            Unk_ea4890(self->Unk_Pads(), 0)->vf10(id);
            break;
        case 6:
            Unk_eaa530_call(Unk_24ba618, *id);
            break;
    }
}

class Unk_ea3df0_Object;
struct Unk_ea3df0_Bound {
    Unk_ea3df0_Object* object;
    void (Unk_ea3df0_Object::*function)(u32, u64);
};
PKMN_SIZE_ASSERT(Unk_ea3df0_Bound, 0x18);

// 0x7100ea3df0
void Unk_ea3df0_call(Unk_ea3df0_Bound* bound, const u32* arg1, u64 arg2) {
    u32 value1 = *arg1;
    (bound->object->*bound->function)(value1, arg2);
}

// 0x7100ea3e10
void Unk_ea3e10_update() {}

struct Unk_ea3e20 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};

// 0x7100ea3e20
void Unk_ea3e20_set(const Unk_ea3e20* self, Unk_ea3e20* value) {
    *value = *self;
}

struct Unk_ea3e40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};

// 0x7100ea3e40
void Unk_ea3e40_set(const Unk_ea3e40* self, Unk_ea3e40* value) {
    *value = *self;
}

// 0x7100ea2e20
void Unk_ea2e20(void* a0) {
    Unk_ea2e20_Self* self = static_cast<Unk_ea2e20_Self*>(a0);
    self->field_50 = Unk_ed0030_Make<Unk_23f59c0>(self->field_47f0);
    const Unk_add740_Callable callback(self, &Unk_ea2ff0, &Unk_ea3df0_call, &Unk_ea3e10_update,
                                       &Unk_ea3e20_set, &Unk_ea3e40_set);
    self->field_50->Unk_SetCallback(callback);
}

// 0x7100ea37b0
void Unk_ea37b0(void* a0) {
    Unk_ea2e20_Self* self = static_cast<Unk_ea2e20_Self*>(a0);
    self->field_50 = Unk_ed0030_Make<Unk_23f5a50>(self->field_47f0);
    const Unk_add740_Callable callback(self, &Unk_ea2ff0, &Unk_ea3df0_call, &Unk_ea3e10_update,
                                       &Unk_ea3e20_set, &Unk_ea3e40_set);
    self->field_50->Unk_SetCallback(callback);
}

// 0x7100ea3970
void Unk_ea3970(void* a0) {
    Unk_ea2e20_Self* self = static_cast<Unk_ea2e20_Self*>(a0);
    self->field_50 = Unk_ed0030_Make<Unk_23f5a20>(self->field_47f0);
    const Unk_add740_Callable callback(self, &Unk_ea2ff0, &Unk_ea3df0_call, &Unk_ea3e10_update,
                                       &Unk_ea3e20_set, &Unk_ea3e40_set);
    self->field_50->Unk_SetCallback(callback);
}
