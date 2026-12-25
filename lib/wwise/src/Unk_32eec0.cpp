// Scope: common
#include <types.h>
#include <string.h>
#include <wchar.h>

#include "Unk_334be0.h"
struct Unk_32eec0_Hash {
    u32 field_0;
    Unk_32eec0_Hash() : field_0(2166136261u) {}
    u32 Unk_Add(const void* data, u32 size) {
        const u8* p = static_cast<const u8*>(data);
        const u8* end = p + size;
        while (p < end)
            field_0 = (field_0 * 16777619u) ^ *p++;
        return field_0;
    }
};
// 0x710032eec0
u32 Unk_32eec0(const char* a0) {
    if (a0 == nullptr)
        return 0;
    char name[260];
    size_t size = strlen(a0) + 1;
    if (size >= 259)
        size = 259;
    strncpy(name, a0, size);
    name[size] = 0;
    size_t length = strlen(a0);
    for (size_t i = 0; i < length; ++i) {
        if (name[i] >= 'A' && name[i] <= 'Z')
            name[i] += 0x20;
    }
    Unk_32eec0_Hash hash;
    return hash.Unk_Add(name, length);
}

// The queue of messages (0x71024bbbc0): Unk_336100 gives a message's memory,
// and the writers' count goes down once it is written.
struct Unk_3358b0_T {
    u8 _0[0x94];
    s32 field_94;
};
void* Unk_336100(Unk_3358b0_T* a0, u32 a1, u32 a2);
// The messages' sizes.
u16 Unk_3357d0_get();
u16 Unk_3357e0_get();
u16 Unk_3357f0_get();
u16 Unk_335800_get();
u16 Unk_335810_get();
extern Unk_3358b0_T* Unk_24bbbc0;

struct __attribute__((packed)) Unk_330140_Item {
    u8 _0[4];
    u64 field_4;
    u32 field_c;
    f32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    bool field_20;
};
// 0x7100330140
u32 Unk_330140(u32 a0, u64 a1, u32 a2, u32 a3, bool a4, f32 a5) {
    if (a2 == 0 && !a4) {
        u32 size = Unk_3357d0_get();
        Unk_330140_Item* item = static_cast<Unk_330140_Item*>(Unk_336100(Unk_24bbbc0, 2, size));
        item->field_c = a0;
        item->field_10 = a5;
        item->field_4 = a1;
        item->field_14 = 0;
        __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    } else {
        u32 size = Unk_3357e0_get();
        Unk_330140_Item* item = static_cast<Unk_330140_Item*>(Unk_336100(Unk_24bbbc0, 3, size));
        item->field_c = a0;
        item->field_10 = a5;
        item->field_4 = a1;
        item->field_20 = a4;
        item->field_18 = a2;
        item->field_1c = a3;
        item->field_14 = 0;
        __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    }
    return 1;
}

// 0x7100330230: the same by the name
// NON_MATCHING: the copies of the first and the third argument are swapped
u32 Unk_330230(const char* a0, u64 a1, u32 a2, u32 a3, bool a4, f32 a5) {
    u32 id = Unk_32eec0(a0);
    if (id == 0)
        return 0xf;
    return Unk_330140(id, a1, a2, a3, a4, a5);
}

struct __attribute__((packed)) Unk_3303e0_Item {
    u8 _0[4];
    u64 field_4;
    u32 field_c;
    u32 field_10;
};
// 0x71003303e0
u32 Unk_3303e0(u32 a0, u32 a1, u64 a2) {
    u32 size = Unk_335800_get();
    Unk_3303e0_Item* item =
        static_cast<Unk_3303e0_Item*>(Unk_336100(Unk_24bbbc0, 8, static_cast<u16>(size)));
    item->field_4 = a2;
    item->field_c = a0;
    item->field_10 = a1;
    __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    return 1;
}

// 0x7100330450: the same by the names
u32 Unk_330450(const char* a0, const char* a1, u64 a2) {
    u32 group = Unk_32eec0(a0);
    u32 value = Unk_32eec0(a1);
    if (group == 0 || value == 0)
        return 0xf;
    return Unk_3303e0(group, value, a2);
}

struct __attribute__((packed)) Unk_330630_Item {
    u8 _0[4];
    u64 field_4;
    u32 field_c;
};
// 0x7100330630
u32 Unk_330630(u32 a0, u64 a1) {
    u32 size = Unk_335810_get();
    Unk_330630_Item* item =
        static_cast<Unk_330630_Item*>(Unk_336100(Unk_24bbbc0, 0xa, static_cast<u16>(size)));
    item->field_4 = a1;
    item->field_c = a0;
    __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    return 1;
}

// 0x71003306a0: the same by the name
u32 Unk_3306a0(const char* a0, u64 a1) {
    u32 id = Unk_32eec0(a0);
    if (id == 0)
        return 0xf;
    return Unk_330630(id, a1);
}

struct Unk_3307c0_Item {
    u8 _0[4];
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
// 0x71003307c0: 0x2ca33bdb is the ID of the state "none"
u32 Unk_3307c0(u32 a0, u32 a1) {
    u32 size = Unk_3357f0_get();
    Unk_3307c0_Item* item =
        static_cast<Unk_3307c0_Item*>(Unk_336100(Unk_24bbbc0, 7, static_cast<u16>(size)));
    item->field_4 = a0;
    item->field_8 = a1 == 0x2ca33bdb ? 0 : a1;
    item->field_c = 0;
    __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    return 1;
}

// 0x71003308e0: the same by the names
u32 Unk_3308e0(const char* a0, const char* a1) {
    u32 group = Unk_32eec0(a0);
    u32 value = Unk_32eec0(a1);
    if (group == 0 || value == 0)
        return 0xf;
    return Unk_3307c0(group, value);
}

// What an event is posted with: external sources.
struct Unk_330d50_Item {
    void* field_0;
    u8 field_8[0x18];
};
struct Unk_330d50_Items {
    s32 field_0;  // reference count
    u32 field_4;
    u64 field_8;
    Unk_330d50_Item field_10[1];

    void Unk_Release() {
        if (--field_0 == 0) {
            for (u32 i = 0; i < field_4; ++i) {
                if (field_10[i].field_0 != nullptr)
                    Unk_3047c0(Unk_237e820, field_10[i].field_0);
            }
            Unk_3047c0(Unk_237e820, this);
        }
    }
};
struct __attribute__((packed)) Unk_330d50_Params {
    Unk_330d50_Items* field_0;
    u64 field_8;
    u32 field_10;
};
Unk_330d50_Items* Unk_330e70(u32, u64);

// An event's message, and what the playing IDs' manager gets of it.
struct __attribute__((packed)) Unk_330fb0_Post {
    u64 field_0;  // the game object
    u32 field_8;  // the playing ID
    u32 field_c;
    Unk_330d50_Params field_10;
    Unk_3476d0_Obj* field_24;  // the event
};
struct __attribute__((packed)) Unk_330fb0_Item {
    u16 field_0;
    u16 field_2;
    u64 field_4;
    u32 field_c;
    u32 field_10;
    Unk_330d50_Params field_14;
    Unk_3476d0_Obj* field_28;
    u32 field_30;

    Unk_330fb0_Post* Unk_Post() { return reinterpret_cast<Unk_330fb0_Post*>(&field_4); }
};
PKMN_OFFSET_ASSERT(Unk_330fb0_Item, field_30, 0x30);
u16 Unk_3357c0_get();
u32 Unk_38ec10(void*, void*, u64, u64, u32, u32);
extern Unk_334be0_T* Unk_24bbbb8;
extern s32 Unk_24bbd68;  // the last playing ID
extern void* Unk_24bbc08;

// Tells the manager of the playing IDs about a new one.
static inline u32 Unk_330fb0_AddPlayingId(Unk_330fb0_Post* post, u32 playingId, u64 object, u32 a6, u32 a2, u64 a3,
                                          u64 a4) {
    post->field_8 = playingId;
    post->field_0 = object;
    post->field_c = a6;
    return Unk_38ec10(Unk_24bbc08, post, a3, a4, a2, post->field_24->field_10);
}

// 0x7100330fb0: queues an event, and returns its playing ID
u32 Unk_330fb0(u32 id, u64 object, u32 a2, u64 a3, u64 a4, Unk_330d50_Params* params, u32 a6) {
    Unk_3476d0_Obj* event = Unk_24bbbb8->field_a8.GetAndAddRef(id);
    if (event == nullptr)
        return 0;
    u32 size = Unk_3357c0_get();
    Unk_330fb0_Item* item =
        static_cast<Unk_330fb0_Item*>(Unk_336100(Unk_24bbbc0, 1, static_cast<u16>(size)));
    item->field_28 = event;
    item->field_30 = id;
    if (params != nullptr) {
        item->field_14 = *params;
    } else {
        item->field_14.field_0 = nullptr;
        item->field_14.field_8 = 0;
        item->field_14.field_10 = 0;
    }
    u32 playingId = __atomic_add_fetch(&Unk_24bbd68, 1, __ATOMIC_ACQ_REL);
    if (Unk_330fb0_AddPlayingId(item->Unk_Post(), playingId, object, a6, a2, a3, a4) != 1) {
        event->vf3();
        item->field_2 = 0x38;
        playingId = 0;
    } else {
        playingId = item->field_c;
    }
    __atomic_fetch_sub(&Unk_24bbbc0->field_94, 1, __ATOMIC_ACQ_REL);
    return playingId;
}

// 0x7100330d50: posts an event
u32 Unk_330d50(u32 id, u64 a1, u32 a2, u64 a3, u64 a4, u32 count, u64 sources, u32 a7) {
    Unk_330d50_Params params;
    if (count == 0)
        return Unk_330fb0(id, a1, a2, a3, a4, nullptr, a7);
    params.field_8 = 0;
    params.field_10 = 0;
    params.field_0 = Unk_330e70(count, sources);
    if (params.field_0 == nullptr)
        return 0;
    u32 result = Unk_330fb0(id, a1, a2, a3, a4, &params, a7);
    if (result != 0)
        return result;
    params.field_0->Unk_Release();
    return 0;
}

// The same as Unk_32eec0 of a wide string.
static inline u32 Unk_3311e0_Id(const wchar_t* a0) {
    if (a0 == nullptr)
        return 0;
    const wchar_t* source = a0;
    mbstate_t state = {};
    char name[260];
    wcsrtombs(name, &source, 259, &state);
    name[259] = 0;
    size_t length = strlen(name);
    for (size_t i = 0; i < length; ++i) {
        if (name[i] >= 'A' && name[i] <= 'Z')
            name[i] += 0x20;
    }
    Unk_32eec0_Hash hash;
    return hash.Unk_Add(name, length);
}

// 0x71003311e0: the same by the event's name
u32 Unk_3311e0(const wchar_t* a0, u64 a1, u32 a2, u64 a3, u64 a4, u32 count, u64 sources, u32 a7) {
    Unk_330d50_Params params;
    Unk_330d50_Params* p = nullptr;
    if (count != 0) {
        params.field_8 = 0;
        params.field_10 = 0;
        params.field_0 = Unk_330e70(count, sources);
        if (params.field_0 == nullptr)
            return 0;
        p = &params;
    }
    u32 result = Unk_330fb0(Unk_3311e0_Id(a0), a1, a2, a3, a4, p, a7);
    if (count != 0 && result == 0)
        params.field_0->Unk_Release();
    return result;
}

// 0x7100331390
u32 Unk_331390(const char* a0, u64 a1, u32 a2, u64 a3, u64 a4, u32 count, u64 sources, u32 a7) {
    Unk_330d50_Params params;
    Unk_330d50_Params* p = nullptr;
    if (count != 0) {
        params.field_8 = 0;
        params.field_10 = 0;
        params.field_0 = Unk_330e70(count, sources);
        if (params.field_0 == nullptr)
            return 0;
        p = &params;
    }
    u32 result = Unk_330fb0(Unk_32eec0(a0), a1, a2, a3, a4, p, a7);
    if (count != 0 && result == 0)
        params.field_0->Unk_Release();
    return result;
}

// A bank's ID by its name, without the extension.
static inline u32 Unk_331fd0_BankId(const char* a0) {
    char name[260];
    size_t size = strlen(a0) + 1;
    if (size >= 259)
        size = 259;
    strncpy(name, a0, size);
    name[size] = 0;
    for (int i = static_cast<int>(strlen(name)) - 1; i >= 0; i--) {
        if (name[i] == '.') {
            name[i] = 0;
            break;
        }
    }
    return Unk_32eec0(name);
}

struct Unk_331ef0_Wait {
    u8 _0[0x30];
    u32 field_30;
    u8 _34[0x4];
};
PKMN_OFFSET_ASSERT(Unk_331ef0_Wait, field_30, 0x30);

// What the bank manager (0x71024bbbe0) is asked to do.
struct Unk_332360_Item {
    u32 field_0;
    u32 field_4;  // the bank's ID
    const char* field_8;  // its file name
    u8 field_10;
    u64 field_18;  // the function to call back
    void* field_20;  // its cookie
    u32 field_28;
    u8 _2c[0x4];
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_332360_Item, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_332360_Item, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_332360_Item, 0x48);

struct Unk_24bbbe0_T {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(Unk_332360_Item item);
    virtual u32 vf5(Unk_331ef0_Wait* wait);
    virtual u32 vf6(Unk_331ef0_Wait* wait, u32 result);
};
extern Unk_24bbbe0_T* Unk_24bbbe0;
extern u64 Unk_24bbd58;

static inline u32 Unk_332360_Ask(u32 id, u64 function, void* cookie, u32 a3, u64 a4) {
    Unk_332360_Item item;
    item.field_0 = 1;
    item.field_4 = id;
    item.field_8 = nullptr;
    item.field_10 = 0;
    item.field_18 = function;
    item.field_20 = cookie;
    item.field_28 = a3;
    item.field_30 = static_cast<u32>(-1);
    item.field_38 = a4;
    item.field_40 = 0;
    return Unk_24bbbe0->vf4(item);
}

// 0x7100331ef0
u32 Unk_331ef0(u32 id, u64 a1, u32* out) {
    Unk_331ef0_Wait wait;
    u32 result = Unk_24bbbe0->vf5(&wait);
    if (result == 1) {
        result = Unk_332360_Ask(id, Unk_24bbd58, &wait, 2, a1);
        result = Unk_24bbbe0->vf6(&wait, result);
        if (out != nullptr)
            *out = wait.field_30;
    }
    return result;
}

// 0x7100331fd0: the same by the bank's name
u32 Unk_331fd0(const char* a0, u64 a1, u32* out) {
    return Unk_331ef0(Unk_331fd0_BankId(a0), a1, out);
}

// 0x7100332360
u32 Unk_332360(u32 id, u64 a1, u64 function, void* cookie) {
    return Unk_332360_Ask(id, function, cookie, a1 == 0 ? 0 : 2, a1);
}

// 0x71003321b0: the same by the bank's name
u32 Unk_3321b0(const char* a0, u64 a1, u64 function, void* cookie) {
    return Unk_332360(Unk_331fd0_BankId(a0), a1, function, cookie);
}

// A file name, and whether its memory is the bank manager's to free.
struct Unk_3316d0_FileName {
    const char* field_0;
    u8 field_8;

    Unk_3316d0_FileName() : field_0(nullptr), field_8(0) {}
};
u32 Unk_342110(void* self, void* name, void* extension);
u32 Unk_341fc0(void* self, void* name, void* extension);

static inline u32 Unk_3316d0_Ask(u32 id, Unk_3316d0_FileName name, u64 function, void* cookie, u32 pool) {
    Unk_332360_Item item;
    item.field_0 = 0;
    item.field_4 = id;
    item.field_8 = name.field_0;
    item.field_10 = name.field_8;
    item.field_18 = function;
    item.field_20 = cookie;
    item.field_28 = 0;
    item.field_30 = pool;
    item.field_38 = 0;
    item.field_40 = 0;
    return Unk_24bbbe0->vf4(item);
}

// 0x71003316d0: loads a bank by its name
u32 Unk_3316d0(const char* a0, u32 pool, u32* id) {
    Unk_3316d0_FileName name;
    if (Unk_342110(&name, const_cast<char*>(a0), const_cast<char*>(".bnk")) != 1)
        return 0x34;
    *id = Unk_331fd0_BankId(a0);
    Unk_331ef0_Wait wait;
    u32 result = Unk_24bbbe0->vf5(&wait);
    if (result == 1) {
        result = Unk_3316d0_Ask(*id, name, Unk_24bbd58, &wait, pool);
        result = Unk_24bbbe0->vf6(&wait, result);
    }
    return result;
}

// 0x7100331b60: the same, and calls back when it is done
u32 Unk_331b60(const char* a0, u64 function, void* cookie, u32 pool, u32* id) {
    Unk_3316d0_FileName name;
    if (Unk_341fc0(&name, const_cast<char*>(a0), const_cast<char*>(".bnk")) != 1)
        return 0x34;
    *id = Unk_331fd0_BankId(name.field_0);
    return Unk_3316d0_Ask(*id, name, function, cookie, pool);
}
