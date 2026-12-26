// Scope: common
// What limits how many instances of a node play: made for the node and the
// ones above it. Written from the executable. Placeholder names.
#include "Unk_237c170.h"
#include "Unk_BlockPool.h"

extern void* Unk_24bbbf8;

f32 Unk_39d140(void* self, Unk_NodeC* owner, u32 param, const Unk_NodeKey* key);
void Unk_381030(void* limiter, void* node, u64 object, u16 max, u8 flag10, u8 flag11);

struct Unk_382f60_Key : public Unk_NodeKey {
    explicit Unk_382f60_Key(void* object) {
        field_8 = 0;
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
        field_0 = object;
    }
};

struct Unk_382f60_NoKey : public Unk_NodeKey {
    Unk_382f60_NoKey() {
        field_0 = nullptr;
        field_8 = 0;
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
    }
};

// The class of the vtable at 0x7102382df8.
struct Unk_2382df8 {
    Unk_2382df8(void* key, u32 kind);
    virtual ~Unk_2382df8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();

    u64 field_8;
    Unk_NodeKey field_10;
    u64 field_40;
};
struct Unk_23823a0_Parent : Unk_2382df8 {
    explicit Unk_23823a0_Parent(Unk_NodeKey key = Unk_382f60_NoKey())
        : Unk_2382df8(&key, 1), field_48(nullptr), field_50(nullptr), field_58(0), field_70(0) {}
    ~Unk_23823a0_Parent();

    void* field_48;
    void* field_50;
    u32 field_58;
    u8 _5c[0x14];
    u32 field_70;
};
struct Unk_23823a0 : Unk_23823a0_Parent {
    Unk_23823a0() {}
    ~Unk_23823a0();
};

// What field_70 of a node points at.
struct Unk_382f60_T {
    Unk_382f60_T()
        : field_0(nullptr), field_8(nullptr), field_10(nullptr) {
        Reset();
        field_98_0 = true;
    }

    void Reset() {
        field_90 = 0;
        field_92 = 0;
        field_94 = 0;
        field_96 = 0;
    }
    void Set(Unk_2382098* node, u16 max, bool flag10, bool flag11, bool flag14) {
        Unk_381030(&field_18, node, 0, max, flag10, flag11);
        Reset();
        field_98_0 = flag14;
    }

    void* field_0;
    void* field_8;
    void* field_10;
    Unk_23823a0 field_18;
    s16 field_90;
    s16 field_92;
    s16 field_94;
    s16 field_96;
    u8 field_98_0 : 1;
};
PKMN_SIZE_ASSERT(Unk_382f60_T, 0xa0);
PKMN_OFFSET_ASSERT(Unk_382f60_T, field_90, 0x90);

// A Unk_BlockPool whose blocks come from the default pool.
struct Unk_382f60_Pool : Unk_BlockPool<Unk_382f60_T, 128> {
    Unk_382f60_T* Take() {
        Block* block = field_0;
        while (block != nullptr && block->free.next == nullptr)
            block = block->next;
        if (block == nullptr) {
            block = new (Unk_237e820) Block;
            if (block == nullptr)
                return nullptr;
            if (field_0 != nullptr) {
                block->next = field_0;
                field_0 = block;
            } else {
                field_0 = block;
                block->next = nullptr;
            }
        }
        return block->Take();
    }
    Unk_382f60_T* New() {
        Unk_382f60_T* item = Take();
        if (item != nullptr)
            new (item, Unk_Placement()) Unk_382f60_T;
        return item;
    }
};
extern Unk_382f60_Pool Unk_24bcfd0 __attribute__((visibility("hidden")));

static inline f32 Unk_382f60_GetParam(Unk_NodeC* node, u32 param, const Unk_NodeKey* key) {
    return Unk_39d140(Unk_24bbbf8, node, param, key);
}

// How many play at most: the node's own number, or its parameter's.
static inline u16 Unk_382f60_GetMax(Unk_2382098* node, void* object) {
    u16 max = node->field_9c_0;
    if (node->field_38 != nullptr && node->field_38->Has(0x10) && max != 0) {
        Unk_382f60_Key key(object);
        max = static_cast<s32>(Unk_382f60_GetParam(node, 0x10, &key));
    }
    return max;
}

// 0x7100382f60: false without memory.
bool Unk_382f60(void* arg) {
    Unk_2382098* self = static_cast<Unk_2382098*>(arg);
    if (self->field_70 != nullptr)
        return true;
    Unk_382f60_T* item = Unk_24bcfd0.New();
    self->field_70 = reinterpret_cast<Unk_2381d78_70*>(item);
    if (item == nullptr)
        return false;
    u16 max = Unk_382f60_GetMax(self, nullptr);
    item->Set(self, max, self->field_9c_10, self->field_9c_11, self->field_9c_14);
    bool result = true;
    if (self->field_80 != nullptr)
        result = Unk_382f60(self->field_80);
    if (self->field_78 != nullptr)
        result &= Unk_382f60(self->field_78);
    return result;
}
