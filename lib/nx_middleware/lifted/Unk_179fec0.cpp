// Scope: common
#include "nx_middleware/gfx/Unk_179cc10.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <u64 N>
inline bool Unk_Equal(const char* a, const char* b) {
    for (u64 i = 0; i < N; ++i) {
        if (a[i] != b[i]) {
            return false;
        }
        if (a[i] == 0) {
            return true;
        }
    }
    return true;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_179fec0_S1;
struct Unk_17b9b80_Result;
struct Unk_179fec0_S0 {
    Unk_179fec0_S1* field_0;
    Unk_17b9b80_Result* field_8;
    u8 _10[0x8];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_179fec0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179fec0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179fec0_S0, field_18, 0x18);
struct Unk_179fec0_Self_28;
struct Unk_179fec0_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x8];
    Unk_179fec0_Self_28* field_28;
    u8 _30[0x8];
    u8 field_38[0x8];
    u8 field_40[0x8];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_179fec0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179fec0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_179fec0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_179fec0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_179fec0_Self, field_48, 0x48);
struct Unk_179fec0_Self_38_m20 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179fec0_Self_38_m20, field_10, 0x10);
struct Unk_179fec0_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179fec0_S1, field_10, 0x10);
struct Unk_179fec0_Self_28 {
    s32 field_0;
    u8 _4[0x4];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_179fec0_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179fec0_Self_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179fec0_Self_28, field_10, 0x10);
struct Unk_179fec0_S3 {
    u32 _0[0x7];
    u32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179fec0_S3, field_1c, 0x1c);
struct Unk_179fec0_Self_38 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179fec0_Self_38, field_8, 0x8);
struct Unk_17b9b80_Result {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17b9b80_Result, field_4, 0x4);
struct Unk_179fec0_S2 {
    u32 field_0;
    u8 _4[0x50];
    u8 field_54[0x8];
};
PKMN_OFFSET_ASSERT(Unk_179fec0_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179fec0_S2, field_54, 0x54);
extern "C" int strcmp(const char*, const char*);
Unk_17b9b80_Result* Unk_17b9b80(void*, void*);

// The magic of a texture's entry and what it has behind it, or null.
static inline Unk_17b9b80_Result* Unk_179fec0_Find(const Unk_179fec0_Self_28* a0, const char* a1) {
    if (a0 == nullptr) {
        return nullptr;
    }
    const Unk_179fec0_S3* q = static_cast<const Unk_179fec0_S3*>(a0->field_8);
    s32 n = a0->field_0;
    for (s32 i = 0; i < n; ++i) {
        if (Unk_Equal<0x18>(a1, reinterpret_cast<const char*>(&q[i]))) {
    u32 k = i;
    const Unk_179fec0_S3* e = &q[k];
    if (static_cast<const Unk_Stride<0x28>*>(a0->field_8) + k == nullptr || q[k].field_1c == 0) {
        return nullptr;
    }
    Unk_179fec0_S2* p = reinterpret_cast<Unk_179fec0_S2*>(a0->field_10 + e->field_1c);
    if (p == nullptr || p->field_0 != 0x31747063) {
        return nullptr;
    }
    return reinterpret_cast<Unk_17b9b80_Result*>(p->field_54);
        }
    }
    return nullptr;
}

// 0x710179fec0
void Unk_179fec0(void* a0, void* a1) {
    Unk_179fec0_Self* self = static_cast<Unk_179fec0_Self*>(a0);
    Unk_179fec0_S0* p2 = nullptr;
    if (self->field_48 != 0) {
        Unk_179fec0_Self_38** p0 = reinterpret_cast<Unk_179fec0_Self_38**>(self->field_40);
        Unk_179fec0_Self_38* p1;
        do {
            p1 = *p0;
            if (p1 == reinterpret_cast<Unk_179fec0_Self_38*>(self->field_38)) {
                p2 = nullptr;
                break;
            }
            p2 = reinterpret_cast<Unk_179fec0_S0*>(reinterpret_cast<u8*>(p1) - 0x20);
            p0 = reinterpret_cast<Unk_179fec0_Self_38**>(p1->field_8);
        } while (strcmp(static_cast<const char*>(a1), static_cast<const char*>((*reinterpret_cast<Unk_179fec0_Self_38_m20**>(reinterpret_cast<u8*>(p1) - 0x20))->field_10)) != 0);
    }
    Unk_17b9b80_Result* r0 = Unk_17b9b80(self->field_18, p2->field_0->field_10);
    char* p3 = static_cast<char*>(self->field_18) + r0->field_4;
    Unk_17b9b80_Result* p8 = Unk_179fec0_Find(self->field_28, p3);
    p2->field_8 = p8 != nullptr ? p8 : r0;
    p2->field_18 = p3;
}


// A texture that a name makes, 0x60 bytes.
class Unk_24935b8 {
public:
    explicit Unk_24935b8(void* name);
    virtual ~Unk_24935b8();

    void* field_8;
    void* field_10;  // its name
    u8 _18[0x48];
};
PKMN_OFFSET_ASSERT(Unk_24935b8, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_24935b8, 0x60);

// One of the textures in the list, and the array they are in.
struct Unk_179fca0_Entry {
    Unk_17b9b80_Result* field_0;
    void* field_8;
    const char* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179fca0_Entry, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_179fca0_Entry, 0x18);
// The texture of an item.
struct Unk_179fca0_Texture {
    explicit Unk_179fca0_Texture(Unk_24935b8* texture) : field_0(texture) {}

    Unk_24935b8* field_0;
};
PKMN_SIZE_ASSERT(Unk_179fca0_Texture, 0x8);
struct Unk_179fca0_Item {
    Unk_179fca0_Texture field_0;
    Unk_179fca0_Entry field_8;
    Unk_179cc10_ListNode field_20;
};
PKMN_OFFSET_ASSERT(Unk_179fca0_Item, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179fca0_Item, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_179fca0_Item, 0x30);
struct Unk_179fca0_Items {
    Unk_179fca0_Item* field_0;
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_179fca0_Items, field_8, 0x8);
struct Unk_179fca0_Self {
    u8 _0[0x18];
    char* field_18;
    u8 _20[0x8];
    Unk_179fec0_Self_28* field_28;
    Unk_179fca0_Items* field_30;
    Unk_179cc10_List field_38;
    s32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_179fca0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_179fca0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_179fca0_Self, field_48, 0x48);
struct Unk_17ad690_Found;

// 0x710179fca0
Unk_17ad690_Found* Unk_179fca0(void* a0, const char* name) {
    Unk_179fca0_Self* self = static_cast<Unk_179fca0_Self*>(a0);
    void* memory = Unk_27fd788(sizeof(Unk_24935b8), 0x10, Unk_27fd798);
    Unk_24935b8* texture = memory != nullptr ? new (memory) Unk_24935b8(const_cast<char*>(name)) : nullptr;
    Unk_179fca0_Items* items = self->field_30;
    Unk_179fca0_Item* item = &items->field_0[items->field_8];
    ++items->field_8;
    item->field_0 = Unk_179fca0_Texture(texture);
    item->field_8 = Unk_179fca0_Entry();
    self->field_38.push_back(&item->field_20);
    ++self->field_48;
    Unk_17b9b80_Result* entry = Unk_17b9b80(self->field_18, item->field_0.field_0->field_10);
    const char* key = self->field_18 + entry->field_4;
    Unk_17b9b80_Result* found = Unk_179fec0_Find(self->field_28, key);
    item->field_8.field_0 = found != nullptr ? found : entry;
    item->field_8.field_10 = key;
    return reinterpret_cast<Unk_17ad690_Found*>(texture);
}
