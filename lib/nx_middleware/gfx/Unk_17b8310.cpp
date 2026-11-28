// Scope: common
// NintendoWare ui2d 7.3.2: a list of named texture infos (entries of 0xa0
// bytes: a list node, a name of up to 0x80 characters, the info and whether
// the list owns it) and nn::ui2d::ResourceTextureInfo's slots (vtable
// 0x7102493ea8, RTTI N2nn4ui2d19ResourceTextureInfoE). Placeholder names.
#include "nx_middleware/gfx/Unk_179cc10.h"
#include "nx_middleware/gfx/gfx.h"

void operator delete(void* ptr) noexcept;

// A texture (lib/nx_middleware/gfx/Unk_17908d0.cpp): field_0 is set while it
// is initialized.
struct Unk_1790b60_Texture {
    u8 field_0;
};

struct Unk_1790de0;

void Unk_1790c30(Unk_1790b60_Texture* self, const Unk_1791080_Device* device);
void Unk_1790de0_set(Unk_1790de0* self, u64 device);

// What a ResourceTextureInfo points at: its texture, its view and its size.
struct Unk_17b8310_Resource {
    u8 _0[0x24];
    u32 field_24;
    u32 field_28;
    u8 _2c[0x80 - 0x2c];
    Unk_1790b60_Texture* field_80;
    Unk_1790de0* field_88;
};
PKMN_OFFSET_ASSERT(Unk_17b8310_Resource, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_17b8310_Resource, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17b8310_Resource, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17b8310_Resource, field_88, 0x88);

// A width and a height. It is returned in memory (slot 4), so it isn't
// trivially copyable.
struct Unk_17b8310_Size {
    Unk_17b8310_Size(u16 width, u16 height) : field_0(width), field_2(height) {}
    Unk_17b8310_Size(const Unk_17b8310_Size& other) : field_0(other.field_0), field_2(other.field_2) {}

    u16 field_0;
    u16 field_2;
};
PKMN_SIZE_ASSERT(Unk_17b8310_Size, 0x4);

// A descriptor slot: value is -1 while there is none.
struct Unk_17b8310_Slot {
    Unk_17b8310_Slot() : value(static_cast<u64>(-1)) {}

    bool IsValid() const { return value != static_cast<u64>(-1); }
    void Invalidate() { value = static_cast<u64>(-1); }

    u64 value;
};
PKMN_SIZE_ASSERT(Unk_17b8310_Slot, 0x8);

// What the texture infos share: a vptr and a descriptor slot. Slot 4 is
// their size, slot 8 their texture view.
class Unk_17b8310_TextureInfo {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Unk_1791080_Device* device);
    virtual Unk_17b8310_Size vf4();
    virtual u32 vf5();
    virtual bool vf6();
    virtual u64 vf7();
    virtual u64 vf8();
    virtual u64 vf9();

    Unk_17b8310_Slot field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b8310_TextureInfo, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_17b8310_TextureInfo, 0x10);

namespace nn {
namespace ui2d {
class ResourceTextureInfo : public Unk_17b8310_TextureInfo {
public:
    ResourceTextureInfo() : field_10(nullptr) {}

    void vf0() override;
    void vf3(const Unk_1791080_Device* device) override;
    Unk_17b8310_Size vf4() override;
    bool vf6() override;

    Unk_17b8310_Resource* field_10;
};
PKMN_OFFSET_ASSERT(ResourceTextureInfo, field_10, 0x10);
PKMN_SIZE_ASSERT(ResourceTextureInfo, 0x18);
}  // namespace ui2d
}  // namespace nn

// A texture info of its own size (vtable 0x71024430f0).
class Unk_24430f0 : public Unk_17b8310_TextureInfo {
public:
    Unk_24430f0() : field_10(0, 0) {}

    void vf0() override;

    Unk_17b8310_Size field_10;
};
PKMN_OFFSET_ASSERT(Unk_24430f0, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_24430f0, 0x18);

// A texture and a texture view (lib/nx_middleware/leaf/Unk_1787320.cpp).
struct Unk_1790df0 {
    u64 field_0[9];
};
PKMN_SIZE_ASSERT(Unk_1790df0, 0x48);

struct Unk_1790130 {
    u64 field_0[9];
};
PKMN_SIZE_ASSERT(Unk_1790130, 0x48);

void Unk_1790df0_set(Unk_1790df0* self);
void Unk_1790130_set(Unk_1790130* self);

namespace nn {
namespace ui2d {
class RenderTargetTextureInfo : public Unk_24430f0 {
public:
    RenderTargetTextureInfo()
        : field_18(0), field_20(0), field_28(0), field_30(0), field_38(0) {
        Unk_1790df0_set(&field_40);
        Unk_1790130_set(&field_88);
        field_d0 = 0;
        field_d4 = -1;
    }

    void vf0() override;

    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    Unk_1790df0 field_40;
    Unk_1790130 field_88;
    u32 field_d0;
    s32 field_d4;
};
PKMN_OFFSET_ASSERT(RenderTargetTextureInfo, field_18, 0x18);
PKMN_OFFSET_ASSERT(RenderTargetTextureInfo, field_40, 0x40);
PKMN_OFFSET_ASSERT(RenderTargetTextureInfo, field_88, 0x88);
PKMN_OFFSET_ASSERT(RenderTargetTextureInfo, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(RenderTargetTextureInfo, field_d4, 0xd4);
PKMN_SIZE_ASSERT(RenderTargetTextureInfo, 0xd8);
}  // namespace ui2d
}  // namespace nn

// Copies at most size - 1 characters and terminates the copy. Returns the
// source's length.
static int Unk_17b8310_CopyName(char* dst, const char* src, int size) {
    const char* cur = src;
    while (--size && *cur) {
        *dst++ = *cur++;
    }
    *dst = '\0';
    while (*cur != '\0') {
        cur++;
    }
    return static_cast<int>(cur - src);
}

struct Unk_17b8310_Entry {
    Unk_17b8310_Entry(Unk_17b8310_TextureInfo* info, bool owned) : info(info), owned(owned) { name[0] = '\0'; }

    Unk_179cc10_ListNode link;
    char name[0x80];
    Unk_17b8310_TextureInfo* info;
    bool owned;
};
PKMN_OFFSET_ASSERT(Unk_17b8310_Entry, name, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b8310_Entry, info, 0x90);
PKMN_OFFSET_ASSERT(Unk_17b8310_Entry, owned, 0x98);
PKMN_SIZE_ASSERT(Unk_17b8310_Entry, 0xa0);

void* operator new(size_t size, void* ptr) noexcept;

// A new T in memory from Unk_179cd10, or null.
template <typename T, typename... Args>
static T* Unk_17b8310_New(Args... args) {
    void* memory = Unk_179cd10(sizeof(T));
    if (memory == nullptr) {
        return nullptr;
    }
    return new (memory) T(args...);
}

using Unk_17b8310_Callback = void (*)(Unk_17b8310_Slot* slot, u64 view, void* userData);

// A new T in the list under `name`, or null (the T is leaked when there is
// no memory for the entry).
template <typename T>
static T* Unk_17b8310_Add(Unk_179cc10_List* list, const char* name, bool owned) {
    T* info = Unk_17b8310_New<T>();
    Unk_17b8310_Entry* entry = Unk_17b8310_New<Unk_17b8310_Entry>(info, owned);
    if (entry == nullptr) {
        return nullptr;
    }
    Unk_17b8310_CopyName(entry->name, name, sizeof(entry->name));
    list->push_back(&entry->link);
    return info;
}

// NON_MATCHING: the name copy's trailing strlen loop: the original keeps it guarded (rotated), clang here makes it one post-increment loop
// 0x71017b8310
nn::ui2d::ResourceTextureInfo* Unk_17b8310(Unk_179cc10_List* list, const char* name) {
    return Unk_17b8310_Add<nn::ui2d::ResourceTextureInfo>(list, name, true);
}

// NON_MATCHING: the name copy's trailing strlen loop: the original keeps it guarded (rotated), clang here makes it one post-increment loop
// 0x71017b8420
Unk_24430f0* Unk_17b8420(Unk_179cc10_List* list, const char* name, bool owned) {
    return Unk_17b8310_Add<Unk_24430f0>(list, name, owned);
}

// NON_MATCHING: the name copy's trailing strlen loop: the original keeps it guarded (rotated), clang here makes it one post-increment loop
// 0x71017b8540
nn::ui2d::RenderTargetTextureInfo* Unk_17b8540(Unk_179cc10_List* list, const char* name, bool owned) {
    return Unk_17b8310_Add<nn::ui2d::RenderTargetTextureInfo>(list, name, owned);
}

// NON_MATCHING: the original keeps the erase's end() check after the match; clang folds it here, as the loop condition implies it
// 0x71017b8680
void Unk_17b8680(Unk_179cc10_List* list, Unk_17b8310_TextureInfo* info) {
    for (Unk_179cc10_ListNode* node = list->begin(); list->end() != node; node = node->next) {
        Unk_17b8310_Entry* entry = reinterpret_cast<Unk_17b8310_Entry*>(node);
        if (entry->info == info) {
            list->erase(node);
            Unk_179cd30(reinterpret_cast<u64>(entry));
            return;
        }
    }
}

// NON_MATCHING: where &info->field_8 is computed: the original adds it in the call's block (into the vptr load), clang here in the check's
// 0x71017b86d0: calls `callback` for the owned infos without a slot.
void Unk_17b86d0(Unk_179cc10_List* list, Unk_17b8310_Callback callback, void* userData) {
    for (Unk_179cc10_ListNode* node = list->begin(); list->end() != node; node = node->next) {
        Unk_17b8310_Entry* entry = reinterpret_cast<Unk_17b8310_Entry*>(node);
        if (entry->owned && !entry->info->field_8.IsValid()) {
            Unk_17b8310_TextureInfo* info = entry->info;
            callback(&info->field_8, info->vf8(), userData);
        }
    }
}

// NON_MATCHING: where &info->field_8 is computed: the original adds it in the call's block (into the vptr load), clang here in the check's
// 0x71017b8770: calls `callback` for the owned infos with a slot, and clears
// their slots.
void Unk_17b8770(Unk_179cc10_List* list, Unk_17b8310_Callback callback, void* userData) {
    for (Unk_179cc10_ListNode* node = list->begin(); list->end() != node; node = node->next) {
        Unk_17b8310_Entry* entry = reinterpret_cast<Unk_17b8310_Entry*>(node);
        if (entry->owned && entry->info->field_8.IsValid()) {
            Unk_17b8310_TextureInfo* info = entry->info;
            callback(&info->field_8, info->vf8(), userData);
            entry->info->field_8.Invalidate();
        }
    }
}

// 0x71017b8800: the info named `name`, or null.
Unk_17b8310_TextureInfo* Unk_17b8800(Unk_179cc10_List* list, const char* name) {
    for (Unk_179cc10_ListNode* node = list->begin(); list->end() != node; node = node->next) {
        Unk_17b8310_Entry* entry = reinterpret_cast<Unk_17b8310_Entry*>(node);
        bool equal = true;
        for (size_t i = 0; i < sizeof(entry->name); i++) {
            if (name[i] != entry->name[i]) {
                equal = false;
                break;
            }
            if (name[i] == '\0') {
                break;
            }
        }
        if (equal) {
            return entry->info;
        }
    }
    return nullptr;
}

// 0x71017b8900: slot 2, the deleting destructor.
void Unk_17b8900(nn::ui2d::ResourceTextureInfo* self) {
    operator delete(self);
}

// 0x71017b8910
void nn::ui2d::ResourceTextureInfo::vf3(const Unk_1791080_Device* device) {
    Unk_17b8310_Resource* resource = field_10;
    if (resource != nullptr && resource->field_80 != nullptr && resource->field_80->field_0) {
        Unk_1790c30(resource->field_80, device);
        Unk_1790de0_set(resource->field_88, reinterpret_cast<u64>(device));
        field_10 = nullptr;
    }
}

// 0x71017b8970
Unk_17b8310_Size nn::ui2d::ResourceTextureInfo::vf4() {
    return Unk_17b8310_Size(field_10->field_24, field_10->field_28);
}

// 0x71017b89a0
bool nn::ui2d::ResourceTextureInfo::vf6() {
    Unk_17b8310_Size size = vf4();
    return size.field_0 != 0 && size.field_2 != 0;
}
