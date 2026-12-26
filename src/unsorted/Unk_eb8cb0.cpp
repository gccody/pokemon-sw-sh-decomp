// Scope: common
// A view's object at +0x5e0, made on first use, told of the view through a callable (0x7100eb8cb0).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f6328.h"
#include "unsorted/Unk_2771620.h"

// vtable 0x71023f60d8, its destructor 0x7100eb70f0.
class Unk_23f60d8 : public Unk_23f6328_5e0 {
public:
    Unk_23f60d8(void* a0, Unk_23f6328* owner) : field_8(owner), field_10(a0) {}
    ~Unk_23f60d8() override;
    virtual void vf2();

    Unk_23f6328* field_8;
    void* field_10;
    u64 field_18 = 0;
    Unk_239a418_Ref<Unk_239a418> field_20[7];
    bool field_58 = false;
    u32 field_5c = 0;
    Unk_23d4470_Callable field_60;
    u32 field_e0 = 0;
    u64 field_e8 = 0;
    u32 field_f0 = 4;
    bool field_f4 = true;
    u16 field_f6 = 0;
    u16 field_f8 = 0;
    u8 _fa[0x110 - 0xfa];
};
PKMN_SIZE_ASSERT(Unk_23f60d8, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f60d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f60d8, field_f6, 0xf6);

void Unk_eb7080(void*, void*);
void Unk_eb8cb0(Unk_23f6328* self);

// The callable: it holds the view, and does nothing when it's called.
// 0x7100eb8fc0
__attribute__((visibility("hidden"))) void Unk_eb8fc0_update() {}

// 0x7100eb8fd0
__attribute__((visibility("hidden"))) void Unk_eb8fd0_update() {}

struct Unk_eb8fe0 {
    Unk_23f6328* field_0;
};
struct Unk_eb8fe0_arg1 {
    Unk_23f6328* field_0;
};

// 0x7100eb8fe0
__attribute__((visibility("hidden"))) void Unk_eb8fe0_set(const Unk_eb8fe0* self,
                                                          Unk_eb8fe0_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_eb8ff0 {
    Unk_23f6328* field_0;
};
struct Unk_eb8ff0_arg1 {
    Unk_23f6328* field_0;
};

// 0x7100eb8ff0
__attribute__((visibility("hidden"))) void Unk_eb8ff0_set(const Unk_eb8ff0* self,
                                                          Unk_eb8ff0_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7100eb8cb0 (Sword), 0x7100eb8ce0 (Shield)
void Unk_eb8cb0(Unk_23f6328* self) {
    if (self->field_5e0)
        return;
    Unk_239a418_Allocator* allocator = self->field_8;
    Unk_23d4470_Callable call;
    call.field_0 = reinterpret_cast<u64>(&Unk_eb8fc0_update);
    call.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_eb8fd0_update);
    call.field_10 = reinterpret_cast<u64>(&Unk_eb8fe0_set);
    call.field_18 = reinterpret_cast<u64>(&Unk_eb8ff0_set);
    *reinterpret_cast<Unk_23f6328**>(call.field_20) = self;
    std::unique_ptr<Unk_23f60d8, Unk_23f4660_Deleter> object =
        Unk_2771620_MakeUnique<Unk_23f60d8>(allocator, &self->field_100, self);
    object->vf2();
    self->field_5e0 = std::move(object);
    Unk_eb7080(self->field_5e0.get(), &call);
}
