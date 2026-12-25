// Scope: common
// Unk_2398808 (vtable 0x7102398818), a class on Unk_2398480 that keeps one
// blend entry per item of its owner's state, and the visitors of the gflib3
// tree nodes (src/gflib3/Unk_5ac2f0.h). Placeholder names: rename once the
// classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_2398480.h"
#include "gflib3/Unk_2398808_Owner.h"
#include "gflib3/Unk_5ac2f0.h"
#include "unsorted/Unk_2771620.h"

u8* Unk_596e80_getFieldc8Ptr(Unk_596e80* self);
void Unk_59f2f0_call(const Unk_59f2f0* self, void* value, f32 weight);
bool Unk_5971f0(void* self, const u64* key);
void Unk_615c50(void* self, u32 index, bool value, u32 channel);

// An item of the owner's state: 0x60 bytes, its key at +0x20.
struct Unk_2398808_Item {
    u8 _0[0x20];
    u64 field_20;
    u8 _28[0x38];
};
PKMN_SIZE_ASSERT(Unk_2398808_Item, 0x60);
PKMN_OFFSET_ASSERT(Unk_2398808_Item, field_20, 0x20);

struct Unk_2398808_Items {
    u8 _0[0x260];
    std::vector<Unk_2398808_Item> field_260;
};
PKMN_OFFSET_ASSERT(Unk_2398808_Items, field_260, 0x260);

// What Unk_615c50 takes: three flags per item at +0x170.
struct Unk_2398808_State {
    u8 _0[0x68];
    Unk_2398808_Items* field_68;
    u8 _70[0x100];
    std::vector<bool> field_170;
};
PKMN_OFFSET_ASSERT(Unk_2398808_State, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2398808_State, field_170, 0x170);

class Unk_2398808 : public Unk_2398480 {
public:
    explicit Unk_2398808(Unk_2398808_Owner* owner);
    ~Unk_2398808() override;
    void vf2(Unk_2398808_Owner* owner, void* mask) override;
    void vf3(Unk_2398808_Owner* owner, const Unk_59f2f0* arg, f32 weight) override;
    void vf4(Unk_2398808_Owner* owner, f32 t) override;
    void vf5(Unk_2398808_Owner* owner, Unk_596e80* arg) override;

    Unk_2398480_Values<Unk_5ab480> field_8;
};
PKMN_OFFSET_ASSERT(Unk_2398808, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_2398808, 0x40);

// 0x71005abb20
Unk_2398808::Unk_2398808(Unk_2398808_Owner* owner) {
    field_8.field_8.resize(static_cast<u32>(owner->field_360->field_68->field_260.size()));
}

static inline Unk_5ab480 Unk_5abc00_Clear() {
    return {1, 0.0f, 0.0f};
}

// 0x71005abc00
void Unk_2398808::vf2(Unk_2398808_Owner* owner, void* mask) {
    for (u32 i = 0; i < field_8.Size(); ++i)
        field_8.At(i) = Unk_5abc00_Clear();
}

// 0x71005abc80
void Unk_2398808::vf3(Unk_2398808_Owner* owner, const Unk_59f2f0* arg, f32 weight) {
    Unk_59f2f0_call(arg, &field_8, weight);
}

// 0x71005abc90
void Unk_2398808::vf4(Unk_2398808_Owner* owner, f32 t) {
    if (t >= 0.999999f)
        return;
    for (u32 i = 0; i < field_8.Size(); i++) {
        const bool idle = !(field_8.At(i).field_4 > 0.0f);
        if (idle) {
            continue;
        }
        f32 value = owner->field_360->field_170[i * 3 + 1] ? 1.0f : 0.0f;
        (field_8.At(i).*Unk_2398678[field_8.At(i).field_0])(1.0f - t, &value);
    }
}

// 0x71005abde0
void Unk_2398808::vf5(Unk_2398808_Owner* owner, Unk_596e80* arg) {
    u8* set = Unk_596e80_getFieldc8Ptr(arg);
    for (u32 i = 0; i < field_8.Size(); i++) {
        if (Unk_5971f0(set, &owner->field_360->field_68->field_260[static_cast<s32>(i)].field_20)) {
            bool value = true;
            if (field_8.At(i).field_4 > 0.0f)
                value = field_8.At(i).field_8 > 0.5f;
            Unk_615c50(owner->field_360, i, value, 1);
        }
    }
}

// 0x71005abf20
Unk_2398808::~Unk_2398808() {}

// 0x71005abfd0
void Unk_5abfd0(Unk_5ac520* node, f32 arg0, u64 arg1, u64 arg2, u64 arg3, f32 arg4, f32 arg5) {
    node->vf2(arg0, arg1, arg2, arg3, arg4, arg5);
    for (Unk_5ac520* child : node->field_10)
        Unk_5abfd0(child, arg0, arg1, arg2, arg3, arg4, arg5);
}

// 0x71005ac070
void Unk_5ac070(Unk_5ac520* node, f32 arg) {
    node->vf4(arg);
    for (Unk_5ac520* child : node->field_10)
        Unk_5ac070(child, arg);
}

// 0x71005ac0d0
void Unk_5ac0d0(Unk_5ac520* node, f32 arg) {
    node->vf5(arg);
    for (Unk_5ac520* child : node->field_10)
        Unk_5ac0d0(child, arg);
}

// 0x71005ac130
void Unk_5ac130(void* self, u64 arg) {
    Unk_5ac520* node = static_cast<Unk_5ac520*>(self);
    node->vf3(arg);
    for (Unk_5ac520* child : node->field_10)
        Unk_5ac130(child, arg);
}

// 0x71005ac190
void Unk_5ac190(Unk_5ac520* node, f32 arg0, f32 arg1) {
    node->vf8(arg0, arg1);
    for (Unk_5ac520* child : node->field_10)
        Unk_5ac190(child, arg0, arg1);
}

// 0x71005ac1f0
void Unk_5ac1f0(void* self, f32 weight, void* arg) {
    Unk_5ac520* node = static_cast<Unk_5ac520*>(self);
    f32 nodeWeight = node->field_40 * weight;
    if (nodeWeight <= 0.0f)
        return;
    node->vf9(nodeWeight, arg);
    for (Unk_5ac520* child : node->field_10)
        Unk_5ac1f0(child, nodeWeight, arg);
}

// 0x71005ac270
void* Unk_5ac270(u64 node) {
    return reinterpret_cast<Unk_5ac520*>(node)->vf7();
}

// 0x71005ac280
bool Unk_5ac280(Unk_5ac520* node) {
    for (Unk_5ac520* child : node->field_10) {
        if (Unk_5ac280(child))
            return true;
    }
    return node->vf7() != nullptr;
}
