// Scope: common
// Two components take their settings: whose they are, what they look up by the
// settings' key, and the listeners that hear of the files.
#include <types.h>
#include <utility>

#include "gflib3/Unk_239a360_Ref.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/registry/Unk_23daca0.h"
#include "unsorted/unk_b2b110/Unk_23d08c0.h"

template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

// Listeners for a file, each with two callables.
class Unk_23c1f90 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_23c1f90() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.Get(), reinterpret_cast<Unk_239a360_Listener*>(this));
        Unk_239a360_Ref().Swap(field_8);
    }

    Unk_239a360_Ref field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23c1f90, 0x110);
class Unk_23983c0 : public Unk_23c1f90 {
public:
    void vf0() override;
    void vf1() override;
};
class Unk_236d1d8 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_236d1d8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.Get(), reinterpret_cast<Unk_239a360_Listener*>(this));
        Unk_239a360_Ref().Swap(field_8);
    }

    Unk_239a360_Ref field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d1d8, 0x110);
class Unk_236d308 : public Unk_236d1d8 {
public:
    void vf0() override;
    void vf1() override;
};

// What a component looks up its files by.
struct Unk_b7f7e0_Key {
    u64 field_0;
    u64 field_8;
    u64 field_10;

    // The words from the first: the last is the hash of its name.
    const u64* Unk_Words() const { return &field_0; }
    u64 Unk_Get10() const { return Unk_Words()[2]; }
};

// What was found for a key.
struct Unk_b7f7e0_Pairs {
    const void* field_0[2];
    u64 field_10[2];
};
struct alignas(16) Unk_b7f7e0_Result {
    u64 field_0;
    const void* field_8;
    u64 field_10;
    u64 field_18;
    u8 _20[0x70];
    union {
        Unk_b7f7e0_Pairs field_90;
        struct {
            u8 _90[0x10];
            Unk_b7f7e0_Pairs field_a0[2];
        };
    };
    u8 _e0[0x50];
};
PKMN_OFFSET_ASSERT(Unk_b7f7e0_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b7f7e0_Result, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_b7f7e0_Result, 0x130);

u32 Unk_b7f700(void*, void*, void*, void*);

static inline u32 Unk_b7f7e0_Find(Unk_b7f7e0_Result& result,
                                  Unk_23d08c0* owner,
                                  Unk_b7f7e0_Key& key,
                                  const u64& hash) {
    return Unk_b7f700(&result, owner, &key, const_cast<u64*>(&hash));
}

struct Unk_b7f7e0_Base {
    u8 _0[0x10];
    Unk_239a418_Allocator* field_10;
    u32 field_18;
    Unk_239a418_Ref<Unk_239a418_Handle> field_20;
};
struct Unk_b7f7e0_Part : Unk_b7f7e0_Key {
    Unk_239a418_Allocator* field_18;
};
struct Unk_b7f7e0_Settings : Unk_b7f7e0_Base {
    Unk_b7f7e0_Part field_28;
    const void* field_48;  // instead of what's found
};
PKMN_OFFSET_ASSERT(Unk_b7f7e0_Settings, field_48, 0x48);

struct Unk_b7f7e0_Self {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
    u32 field_70;
    Unk_239a418_Ref<Unk_239a418_Handle> field_80 alignas(16);
    Unk_239a418_Allocator* field_88;
    u8 _90[8];
    const void* field_98;
    u64 field_a0;
    std::unique_ptr<Unk_23983c0, Unk_23f4660_Deleter> field_a8;
    u8 _c8[8];
    Unk_b7f7e0_Key field_d0;
};
PKMN_OFFSET_ASSERT(Unk_b7f7e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b7f7e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b7f7e0_Self, field_d0, 0xd0);

static inline Unk_239a418_Ref<Unk_23d08c0> Unk_b7f7e0_Lock(
    const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (!handle.m_ptr)
        return Unk_239a418_Ref<Unk_23d08c0>();
    return Unk_Lock<Unk_23d08c0>(handle.m_ptr);
}

// 0x7100b7f7e0
void Unk_b7f7e0(Unk_b7f7e0_Self* self, const Unk_b7f7e0_Settings* settings) {
    self->field_68 = settings->field_10;
    self->field_70 = settings->field_18;
    self->field_80 = settings->field_20;
    const Unk_b7f7e0_Part& part = settings->field_28;
    self->field_d0 = part;
    self->field_88 = part.field_18 ? part.field_18 : self->field_68;
    Unk_b7f7e0_Result found;
    if (Unk_b7f7e0_Find(found, Unk_b7f7e0_Lock(self->field_80).Get(), self->field_d0,
                        part.Unk_Get10()) == 1) {
        if (settings->field_48 != nullptr)
            self->field_98 = settings->field_48;
        else
            self->field_98 = found.field_8;
        self->field_a0 = found.field_18;
    }
    self->field_a8 = Unk_2771620_MakeUnique<Unk_23983c0>(self->field_68);
}

// A file, and who hears of it.
struct Unk_b81c50_File {
    u64 field_0;
    const void* field_8;
    std::unique_ptr<Unk_236d308, Unk_23f4660_Deleter> field_10;
};
PKMN_SIZE_ASSERT(Unk_b81c50_File, 0x30);

struct Unk_b81c50_Part : Unk_b7f7e0_Key {
    u64 field_18;
};
struct Unk_b81c50_Settings : Unk_b7f7e0_Base {
    Unk_b81c50_Part field_28;
};
struct Unk_b81c50_Self {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
    u32 field_70;
    Unk_239a418_Ref<Unk_239a418_Handle> field_80 alignas(16);
    Unk_b7f7e0_Key field_88;
    u64 field_a0;
    Unk_7c2d90 field_a8;
    Unk_b81c50_File field_b8[2][2];
};
PKMN_OFFSET_ASSERT(Unk_b81c50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b81c50_Self, field_b8, 0xb8);

static inline void Unk_b81c50_Set(Unk_b81c50_File (&files)[2], Unk_b7f7e0_Pairs pairs) {
    files[0].field_0 = pairs.field_10[0];
    files[0].field_8 = pairs.field_0[0];
    files[1].field_0 = pairs.field_10[1];
    files[1].field_8 = pairs.field_0[1];
}
static inline void Unk_b81c50_Set(Unk_b81c50_File (&files)[2][2],
                                  Unk_b7f7e0_Pairs first,
                                  Unk_b7f7e0_Pairs second) {
    Unk_b81c50_Set(files[0], first);
    Unk_b81c50_Set(files[1], second);
}
static inline Unk_7c2d90 Unk_b81c50_Name(u64 value) {
    Unk_7c2d90 name;
    Unk_7c2d90_set(&name, value);
    return name;
}

// 0x7100b81c50
void Unk_b81c50(Unk_b81c50_Self* self, const Unk_b81c50_Settings* settings) {
    self->field_68 = settings->field_10;
    self->field_70 = settings->field_18;
    self->field_80 = settings->field_20;
    const Unk_b81c50_Part& part = settings->field_28;
    self->field_88 = part;
    self->field_a0 = part.field_18;
    self->field_a8 = Unk_b81c50_Name(self->field_a0);
    Unk_b7f7e0_Result found;
    switch (Unk_b7f7e0_Find(found, Unk_b7f7e0_Lock(self->field_80).Get(), self->field_88,
                            part.Unk_Get10())) {
        case 1:
            Unk_b81c50_Set(self->field_b8[0], found.field_90);
            break;
        case 2:
            Unk_b81c50_Set(self->field_b8, found.field_a0[0], found.field_a0[1]);
            break;
    }
    for (auto& files : self->field_b8) {
        for (auto& file : files) {
            if (file.field_0)
                file.field_10 = Unk_2771620_MakeUnique<Unk_236d308>(self->field_68);
        }
    }
}
