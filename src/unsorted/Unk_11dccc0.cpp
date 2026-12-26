// Scope: common
// The camp's cooking: how fast the pot is stirred, from its three parts, and what the scene shows
// of it. Placeholder names: rename once the class is known.
#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"

template <typename T>
struct Unk_59bee0_Tag {};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <typename T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

struct Unk_11e39a0;
struct Unk_11e3540;
struct Unk_11e3990;
class Unk_2421120;
class Unk_24202e0 {
public:
    u8 _0[0x94];
    f32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_24202e0, field_94, 0x94);
class Unk_2421a40 {
public:
    u8 _0[0x114];
    f32 field_114;
};
PKMN_OFFSET_ASSERT(Unk_2421a40, field_114, 0x114);
class Unk_2421900 {
public:
    u8 _0[0x33c];
    bool field_33c;
    f32 field_340;
};
PKMN_OFFSET_ASSERT(Unk_2421900, field_33c, 0x33c);
f32 Unk_11d8010(void* self);
void Unk_11e39a0_call(Unk_11e39a0* self, u32 level);
void Unk_11e3540_call(Unk_11e3540* self);
void Unk_11e3990_call(Unk_11e3990* self);

class Unk_11dccc0_Self {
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
    virtual f32 vf23();

    // The mean of the three parts' speeds.
    s32 Unk_Speed() const {
        const f32 first = Unk_First();
        const f32 second = Unk_Second();
        const f32 third = Unk_11d8010(Unk_59bee0(field_470, Unk_59bee0_Tag<Unk_2421120>()));
        return static_cast<s32>((first + second + third) / 3.0f);
    }
    f32 Unk_First() const {
        return Unk_59bee0(field_468, Unk_59bee0_Tag<Unk_2421a40>())->field_114;
    }
    f32 Unk_Second() const {
        return Unk_59bee0(field_468, Unk_59bee0_Tag<Unk_24202e0>())->field_94;
    }

    u8 _8[0x60];
    Unk_239a418_Handle* field_68;
    u8 _70[0x3f8];
    Unk_27771c8* field_468;
    Unk_27771c8* field_470;
    u8 _478[0xa4];
    u32 field_51c;
};
PKMN_OFFSET_ASSERT(Unk_11dccc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11dccc0_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_11dccc0_Self, field_51c, 0x51c);

// The object's owner, if it's of the kind.
inline Unk_27771c8* Unk_OwnerOf(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

// 0x71011dccc0
void Unk_11dccc0(void* a0) {
    Unk_11dccc0_Self* self = static_cast<Unk_11dccc0_Self*>(a0);
    Unk_2421900* scene = Unk_59bee0(Unk_OwnerOf(self->field_68), Unk_59bee0_Tag<Unk_2421900>());
    if (scene == nullptr)
        return;
    // Each level's least speed.
    constexpr s32 least[] = {0, 5, 10, 20, 30};
    u32 level = self->field_51c;
    for (u32 i = 0; i < 5; ++i) {
        if (self->Unk_Speed() > least[i])
            level = i;
    }
    if (level > self->field_51c) {
        Unk_11e39a0_call(reinterpret_cast<Unk_11e39a0*>(scene), level);
        self->field_51c = level;
    }
    if (self->vf23() > 0.0f) {
        scene->field_340 = self->vf23();
        if (!scene->field_33c && self->vf23() > 0.8f)
            Unk_11e3540_call(reinterpret_cast<Unk_11e3540*>(scene));
        if (scene->field_33c && self->vf23() < 0.8f)
            Unk_11e3990_call(reinterpret_cast<Unk_11e3990*>(scene));
    }
}
