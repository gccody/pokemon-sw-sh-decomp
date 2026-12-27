// Scope: common
// Makes the graphics system (src/gflib3/Unk_5e8f80.h) and starts it with a picture as large as the
// console's mode allows. Placeholder names.
#include <memory>

#include "gflib3/Unk_5e8f80.h"
#include "gflib3/Unk_New.h"

struct Unk_5dfa30_Self {
    u8 _0[0xe8];
    Unk_239a418_Allocator* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_5dfa30_Self, field_e8, 0xe8);

// Destroys a singleton and gives its memory back.
struct Unk_5dfa30_Deleter {
    template <class T>
    void operator()(T* p) const {
        Unk_239a418_Allocator* allocator = p->field_8;
        u64 arg1 = p->field_10;
        u64 arg2 = p->field_18;
        u64 arg3 = p->field_20;
        p->~T();
        allocator->vf3(arg1, arg2, arg3);
    }
};
extern std::unique_ptr<Unk_239a7d0, Unk_5dfa30_Deleter> Unk_24ba728;

extern template Unk_239a7d0* Unk_New::Create<Unk_239a7d0>(Unk_239a418_Allocator*);
void Unk_5cf9c0(Unk_7c20_Interface* self);
void Unk_5e98e0(Unk_239a7d0* self, const Unk_5e8ef0_Desc* desc);

// 0x71005dfa30
void Unk_5dfa30(void* a0) {
    Unk_5dfa30_Self* self = static_cast<Unk_5dfa30_Self*>(a0);
    Unk_New factory;
    Unk_5e8ef0_Desc desc;
    Unk_24ba728.reset(factory.Create<Unk_239a7d0>(self->field_e8));
    Unk_5cf9c0(Unk_24ba728.get());
    desc.field_20 = nn::oe::GetPerformanceMode() == 1;
    if (desc.field_20 == 1) {
        desc.field_80 = desc.field_68;
        desc.field_84 = desc.field_6c;
    } else {
        desc.field_80 = desc.field_74;
        desc.field_84 = desc.field_78;
    }
    Unk_5e98e0(Unk_24ba728.get(), &desc);
}
