// Scope: common
// Asks for the files of what a view draws, and makes the pictures and texts it has room for (the
// class is laid out in src/unsorted/unk_e66990/Unk_e7f820.cpp). Placeholder names: rename once the
// classes are known.
#include <memory>

#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5dd790_Holder.h"

struct Unk_c4a100_File;
class Unk_23f4810;

// The pictures (src/unsorted/Unk_2443000.cpp). The first kind uses the end of the base's padding
// for its own fields.
struct alignas(16) Unk_2443000 {
    Unk_2443000();
    virtual ~Unk_2443000();
    u8 _8[0x3c2 - 8];
};
PKMN_SIZE_ASSERT(Unk_2443000, 0x3d0);

struct Unk_2443060 : Unk_2443000 {
    ~Unk_2443060() override;
    u32 field_3c4 = 0;
    bool field_3c8 = true;
    f32 field_3cc[2] = {1, 1};
    f32 field_3d4[2] = {};
};
PKMN_SIZE_ASSERT(Unk_2443060, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_2443060, field_3c4, 0x3c4);
PKMN_OFFSET_ASSERT(Unk_2443060, field_3cc, 0x3cc);

struct Unk_2443030 : Unk_2443000 {
    ~Unk_2443030() override;
};
PKMN_SIZE_ASSERT(Unk_2443030, 0x3d0);

struct Unk_2443090 : Unk_2443000 {
    ~Unk_2443090() override;
};
PKMN_SIZE_ASSERT(Unk_2443090, 0x3d0);

void Unk_14d6130(void* self, u64 heap);
void Unk_14d6570(void* self, bool);
void Unk_14d5790(void* self, u64 heap);
void Unk_14d5850(void* self, bool);
void Unk_14a99d0(void* self, u64 heap);
void Unk_14a9a90(void* self, bool);
void Unk_14bd660(void* self, bool);

// Lists of messages, with Unk_239a418's fields; each kind has its constructor.
template <void (*Construct)(void*, u64)>
struct alignas(16) Unk_e81e60_List {
    explicit Unk_e81e60_List(Unk_239a418_Allocator* heap) {
        Construct(this, reinterpret_cast<u64>(heap));
    }

    void* _0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x180 - 0x28];
};
using Unk_2443b20 = Unk_e81e60_List<Unk_14d6130>;
using Unk_2443a80 = Unk_e81e60_List<Unk_14d5790>;
using Unk_14a99d0_List = Unk_e81e60_List<Unk_14a99d0>;
PKMN_SIZE_ASSERT(Unk_2443b20, 0x180);

class alignas(16) Unk_2443150 {
public:
    Unk_2443150(void* heap, u32 count);

    void* _0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x1b0 - 0x28];
};
PKMN_SIZE_ASSERT(Unk_2443150, 0x1b0);

template <class T>
using Unk_e81e60_Array = std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>;

// An array of n objects.
template <class T>
static inline Unk_e81e60_Array<T> Unk_MakeArray(Unk_239a418_Allocator* allocator, u64 n) {
    T* p = static_cast<T*>(allocator->vf2(n * sizeof(T), alignof(T)));
    {
        Unk_2771620_Scope scope(allocator);
        for (u64 i = 0; i < n; ++i)
            ::new (static_cast<void*>(p + i)) T();
    }
    return Unk_e81e60_Array<T>(p, Unk_23c9470_ArrayDeleter{allocator, n * sizeof(T), alignof(T)});
}

struct Unk_e81e60_Self {
    u8 _0[0x10];
    Unk_239a418_Allocator* field_10;
    u8 _18[0x10];
    Unk_23f4660_Name field_28;
    Unk_23f4660_Name field_58;
    u8 field_88;
    u32 field_8c;
    u32 field_90;
    bool field_94;
    bool field_95;
    bool field_96;
    u32 field_98;
    u32 field_9c;
    Unk_5dd790_Holder field_a0;
    u8 _1b0[0x2b0 - 0x1b0];
    Unk_5dd790_Holder field_2b0;
    u8 _3c0[0x8];
    Unk_e81e60_Array<Unk_2443060> field_3c8;
    Unk_e81e60_Array<Unk_2443030> field_3e8;
    Unk_e81e60_Array<Unk_2443090> field_408;
    Unk_239a418_Ref<Unk_239a418> field_428;
    Unk_239a418_Ref<Unk_239a418> field_430;
    Unk_239a418_Ref<Unk_239a418> field_438;
    Unk_239a418_Ref<Unk_239a418> field_440;
    u8 _448[0x490 - 0x448];
    bool field_490;
    bool field_491;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self, field_491, 0x491);

template <class T, class... Args>
static inline Unk_239a418_Ref<Unk_239a418> Unk_MakeList(Unk_239a418_Allocator* allocator,
                                                        Args&&... args) {
    return Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(
        Unk_New().Create<T>(allocator, allocator, std::forward<Args>(args)...)));
}

// 0x7100e81e60
void Unk_e81e60(void* a0) {
    Unk_e81e60_Self* self = static_cast<Unk_e81e60_Self*>(a0);
    if (self->field_28.field_18 == 0)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_239a418_Allocator* allocator = self->field_10;
    Unk_5dd790_Request<Unk_c4a100_File>(self->field_a0, self->field_28, allocator);
    if (self->field_58.field_18 != 0) {
        self->field_491 = true;
        Unk_5dd790_Request<Unk_23f4810>(self->field_2b0, self->field_58, allocator);
    }
    if (self->field_8c != 0)
        self->field_3c8 = Unk_MakeArray<Unk_2443060>(allocator, self->field_8c);
    if (self->field_94) {
        self->field_438 = Unk_MakeList<Unk_2443b20>(allocator);
        Unk_14d6570(self->field_438.m_ptr, false);
    }
    if (self->field_95) {
        self->field_430 = Unk_MakeList<Unk_2443a80>(allocator);
        Unk_14d5850(self->field_430.m_ptr, false);
    }
    if (self->field_96) {
        self->field_440 = Unk_MakeList<Unk_14a99d0_List>(allocator);
        Unk_14a9a90(self->field_440.m_ptr, false);
    }
    if (self->field_98 != 0)
        self->field_3e8 = Unk_MakeArray<Unk_2443030>(allocator, self->field_98);
    if (self->field_9c != 0)
        self->field_408 = Unk_MakeArray<Unk_2443090>(allocator, self->field_9c);
    if (self->field_90 != 0) {
        self->field_428 = Unk_MakeList<Unk_2443150>(allocator, self->field_90);
        Unk_14bd660(self->field_428.m_ptr, false);
    }
}
