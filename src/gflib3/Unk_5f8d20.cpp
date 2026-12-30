// Scope: common
// The pool of the samplers' descriptors: made with a first sampler, kept by the hash of what it's
// made from. Placeholder names: rename once the classes are known.
#include <utility>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_239b248.h"
#include "unsorted/Unk_2771620.h"

struct Unk_1787340;
struct Unk_17873f0_Info {
    Unk_17873f0_Info() : field_0(0), field_8(0), field_10(0), field_18(0) {}

    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_17873f0_Info, 0x20);
struct Unk_1789770_Info {
    u8 field_0;
    s32 field_4;
    u64 field_8[3];
};
PKMN_SIZE_ASSERT(Unk_1789770_Info, 0x20);

void Unk_1787340_set(Unk_1787340* info);
void Unk_17873f0(Unk_17873f0_Info* info);
Unk_239a4c0_Ref<Unk_239b248> Unk_5f9550(void* pool);
void Unk_5f91b0(void* pool, void* info, u32 count);
void Unk_5facd0(void* object, void* a1, void* info, u64 id);

// The graphics library's device, and its function that gives a number that a device has.
extern void* Unk_2773708;
extern void (*Unk_27fc6a0)(void* device, s32 which, s32* value);

struct Unk_5fa220 {
    u64 field_0;
};

// The families' interface (src/gflib3/families/Unk_7c20.cpp).
class Unk_7c20_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

// gflib3's map, as its array is (Unk_2771620_Array): derived from the library's.
class Unk_239b1a8_Map : public Unk_2771620_Map<u64, Unk_5fa220> {};

class Unk_239b1f8 : public Unk_236d378, public Unk_7c20_Interface {
public:
    Unk_239b1f8();  // 0x71005f9080
    ~Unk_239b1f8() override;
    void vf3() override;

    u8 field_50[0xe0];
};
PKMN_SIZE_ASSERT(Unk_239b1f8, 0x130);

class Unk_239b1a8 : public Unk_239b1f8 {
public:
    Unk_239b1a8();
    ~Unk_239b1a8() override;
    void vf2() override;

    // An object that's kept by `id` too.
    Unk_239a4c0_Ref<Unk_239b248> Unk_Make(u64 id) {
        Unk_239a4c0_Ref<Unk_239b248> object = Unk_5f9550(this);
        field_130[std::move(id)].field_0 = reinterpret_cast<u64>(object.m_ptr);
        return object;
    }

    Unk_239b1a8_Map field_130;
    std::vector<void*, Unk_2771620_Allocator<void*>> field_188;
    Unk_239a4c0_Ref<Unk_239b248> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239b1a8, field_1b8, 0x1b8);
PKMN_SIZE_ASSERT(Unk_239b1a8, 0x1c0);

static inline void Unk_GetNumber(void* device, s32 which, s32* value) {
    Unk_27fc6a0(device, which, value);
}

// 64-bit FNV-1a.
static inline u64 Unk_Hash(const Unk_17873f0_Info& info) {
    const u8* bytes = reinterpret_cast<const u8*>(&info);
    u64 hash = 0xcbf29ce484222645;
    for (u64 i = 0; i < sizeof(info); ++i)
        hash = (hash ^ bytes[i]) * 0x100000001b3;
    return hash;
}

// 0x71005f8d20
Unk_239b1a8::Unk_239b1a8() {
    s32 count = 0;
    Unk_GetNumber(Unk_2773708, 0x12, &count);
    {
        s32 reserved;
        Unk_GetNumber(Unk_2773708, 0x25, &reserved);
    }
    {
        Unk_1789770_Info info = {};
        Unk_1787340_set(reinterpret_cast<Unk_1787340*>(&info));
        info.field_0 = 2;
        info.field_4 = 0x1000;
        Unk_5f91b0(this, &info, count);
    }
    Unk_17873f0_Info info;
    Unk_17873f0(&info);
    const u64 id = Unk_Hash(info);
    field_1b8 = Unk_Make(id);
    Unk_5facd0(field_1b8.m_ptr, field_50, &info, id);
}
