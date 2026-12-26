// Scope: common
// Loading two tables of the personal data whole: the species' records (personal_total.bin) and
// another one's. Placeholder names: rename once the classes are known.
#include <types.h>

#include <cstring>

#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_76e0f0_Array.h"

struct Unk_76a5c0_Result {
    u8 _0[0x290];
    void* field_290;  // the heap
};
Unk_76a5c0_Result* Unk_76a5c0_get();

// The files' names.
Unk_23f4660_Name Unk_76cbf0();
Unk_23f4660_Name Unk_76cd50();

// The two tables' records.
struct Unk_76c0c0_Record {
    u32 field_0[0x2a];
};
PKMN_SIZE_ASSERT(Unk_76c0c0_Record, 0xa8);
struct Unk_76d2b0_Record {
    u16 field_0[0x82];
};
PKMN_SIZE_ASSERT(Unk_76d2b0_Record, 0x104);

extern std::unique_ptr<Unk_76c0c0_Record[], Unk_23c9470_ArrayDeleter> Unk_2779d40;
extern std::unique_ptr<Unk_76d2b0_Record[], Unk_23c9470_ArrayDeleter> Unk_2779d60;

// Copies a file of records into an array of its own.
template <class T>
static void Unk_76c0c0_Read(std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>& records,
                            const Unk_236d618& file,
                            Unk_239a418_Allocator* allocator) {
    s64 size = Unk_5dd790_FileOf(file)->field_180;
    if (size < 0)
        nn::diag::detail::AbortImpl("", "", "", 0);
    if (size == 0)
        return;
    size_t count = static_cast<u64>(size) / sizeof(T);
    if (static_cast<u64>(size) != count * sizeof(T))
        nn::diag::detail::AbortImpl("", "", "", 0);
    records = Unk_76e0f0_MakeArray<T>(allocator, count);
    std::memcpy(records.get(), Unk_5dd790_FileOf(file)->field_190, size);
}

// 0x710076c0c0
void Unk_76c0c0(void* a0) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_23f4660_Name name = Unk_76cbf0();
    Unk_236d618 file{};
    Unk_5dd790_Load(file, name, Unk_76a5c0_get()->field_290);
    Unk_76c0c0_Read(Unk_2779d40, file, allocator);
}

// 0x710076d2b0
void Unk_76d2b0(void* a0) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a0);
    Unk_23f4660_Name name = Unk_76cd50();
    Unk_236d618 file{};
    Unk_5dd790_Load(file, name, Unk_76a5c0_get()->field_290);
    Unk_76c0c0_Read(Unk_2779d60, file, allocator);
}
