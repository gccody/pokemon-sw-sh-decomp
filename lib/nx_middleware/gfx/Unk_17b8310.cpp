// Scope: common
// NintendoWare ui2d 7.3.2: a list of named texture infos (entries of 0xa0
// bytes: a list node, a name of up to 0x80 characters, the info and whether
// the list owns it) and nn::ui2d::ResourceTextureInfo's slots (vtable
// 0x7102493ea8, RTTI N2nn4ui2d19ResourceTextureInfoE). Placeholder names.
#include "nx_middleware/gfx/Unk_17b8310.h"
#include "nx_middleware/gfx/Unk_179cc10.h"

void operator delete(void* ptr) noexcept;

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
