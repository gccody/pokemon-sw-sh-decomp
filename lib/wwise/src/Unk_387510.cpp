// Scope: common
// Adds a node's limiter, made if need be, to the list of the argument, and
// hands it on to 3bf6a0 when its count has reached the limit the node or its
// parameter 0x10 gives. Placeholder names.
#include "Unk_237c170.h"
#include "Unk_KeyArray.h"

extern void* Unk_24bbbf8;
f32 Unk_39d140(void*, Unk_NodeC*, u32, const Unk_NodeKey*);
void Unk_382f60(void* a0);

// What the list holds.
struct Unk_387510_Limiter {
    u8 _0[0x10];
    u16 field_10;  // the limit
    u8 _12[0x16];
    u16 field_28;
    u16 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_387510_Limiter, field_28, 0x28);

u32 Unk_3bf6a0(Unk_387510_Limiter* self, f32 a1, u16 a2, void* a3, bool a4, bool a5, u64* a6, bool a7);

struct Unk_387510_Arg {
    f32 field_0;
    void* field_8;
    Unk_GrowArray<Unk_387510_Limiter*, Unk_PoolDefault, 3>* field_10;
    u16 field_18;
    u16 field_1a;
    bool field_1c;
    bool field_1d;
};
PKMN_OFFSET_ASSERT(Unk_387510_Arg, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_387510_Arg, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_387510_Arg, field_1d, 0x1d);

// What field_70 of the node points at.
struct Unk_387510_70 {
    u8 _0[0x60];
    Unk_387510_Limiter field_60;
};
PKMN_OFFSET_ASSERT(Unk_387510_70, field_60, 0x60);

// The voices of one object: they have a limit of their own.
struct Unk_23823a0 {
    virtual ~Unk_23823a0();
    virtual void vf2();

    u8 _8[0x40];
    Unk_Array<void*> field_48;
    u16 field_58;  // the limit
    u8 _5a[0x16];
    u16 field_70;
    u16 field_72;

    bool IsUnused() const { return field_70 == 0 && field_72 == 0; }
    Unk_387510_Limiter* Limiter() { return reinterpret_cast<Unk_387510_Limiter*>(&field_48); }
};
PKMN_OFFSET_ASSERT(Unk_23823a0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23823a0, field_72, 0x72);

// The voices of a node by the object, and all of them together.
struct Unk_3877c0_70 {
    Unk_KeyArray<void*, Unk_23823a0*> field_0;
    void* field_10;
    u8 _18[0x70];
    u16 field_88;
    u16 field_8a;
    u8 _8c[4];
    s16 field_90;
    u8 _92[2];
    s16 field_94;

    bool IsUnused() const {
        return field_90 <= 0 && field_94 <= 0 && field_88 == 0 && field_8a == 0 && field_10 == nullptr && field_0.IsEmpty();
    }
};
PKMN_OFFSET_ASSERT(Unk_3877c0_70, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3877c0_70, field_94, 0x94);

void Unk_381f40(void* self);

// The node's own limit, or what its parameter gives for `object`.
static inline u16 Unk_Limit(Unk_2382098* self, void* object) {
    Unk_NodeC& node = *self;
    u16 limit = self->field_9c_0;
    bool has = self->field_38 != nullptr && self->field_38->Has(0x10);
    if (has && limit != 0) {
        Unk_NodeKey key;
        key.field_8 = 0;
        key.field_10 = 0;
        key.field_18 = 0xff;
        key.field_20 = 0xff;
        key.field_28 = nullptr;
        key.field_0 = object;
        limit = static_cast<u16>(Unk_39d140(Unk_24bbbf8, &node, 0x10, &key));
    }
    return limit;
}

// 0x7100387510
u32 Unk_387510(Unk_2382098* self, Unk_NodeArg35* a1, bool a2) {
    Unk_387510_Arg* arg = reinterpret_cast<Unk_387510_Arg*>(a1);
    u16 limit = Unk_Limit(self, nullptr);
    if (self->field_70 == nullptr)
        Unk_382f60(self);
    if (limit) {
        Unk_387510_70* node = reinterpret_cast<Unk_387510_70*>(self->field_70);
        if (node != nullptr)
            arg->field_10->AddLast(&node->field_60);
        if (a2 && arg->field_1d && arg->field_1a == 0) {
            node = reinterpret_cast<Unk_387510_70*>(self->field_70);
            u16 total = node != nullptr ? node->field_60.field_28 : 0;
            u16 less = node != nullptr ? node->field_60.field_2a : 0;
            if (total - less >= limit) {
                u64 key = 0;
                u32 result = Unk_3bf6a0(&node->field_60, arg->field_0, limit, nullptr, self->field_9c_10,
                                        self->field_9c_11, &key, true);
                ++arg->field_1a;
                return result;
            }
        }
    }
    return 1;
}

// 0x7100387d70: lets go of the voices of an object
void Unk_387d70(void* a0, u64 a1) {
    Unk_2382098* self = static_cast<Unk_2382098*>(a0);
    void* object = reinterpret_cast<void*>(a1);
    auto it = reinterpret_cast<Unk_3877c0_70*>(self->field_70)->field_0.FindEx(object);
    if (it == reinterpret_cast<Unk_3877c0_70*>(self->field_70)->field_0.End())
        return;
    Unk_23823a0* voices = it.item->item;
    if (voices == nullptr || voices->IsUnused()) {
        if (voices != nullptr) {
            voices->field_48.Term();
            Unk_23823a0* old = it.item->item;
            if (old != nullptr) {
                u32 pool = Unk_237e820;
                old->~Unk_23823a0();
                Unk_3047c0(pool, old);
            }
            it.item->item = nullptr;
        }
        reinterpret_cast<Unk_3877c0_70*>(self->field_70)->field_0.Unset(object);
    }
    Unk_3877c0_70* all = reinterpret_cast<Unk_3877c0_70*>(self->field_70);
    if (all != nullptr && all->IsUnused())
        Unk_381f40(self);
}
