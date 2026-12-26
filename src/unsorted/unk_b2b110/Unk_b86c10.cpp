// Scope: common
// What holds the lists of a character's motions: made from three tables of
// their names. Placeholder names: rename once the class is known.
#include <types.h>
#include <memory>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_b2b110/Unk_23d2148_Handle.h"

// The two kinds of list (src/unsorted/unk_b2b110/Unk_b6cc90.cpp).
class Unk_23d1328 {
public:
    ~Unk_23d1328();
};
class Unk_23d1308 {
public:
    ~Unk_23d1308();
};

class Unk_23cf318 {
public:
    Unk_23cf318(Unk_239a418_Allocator* allocator, const Unk_23d2148_Handle& owner);
    virtual ~Unk_23cf318();

    std::unique_ptr<Unk_23d1328, Unk_23f4660_Deleter> field_8;
    std::unique_ptr<Unk_23d1308, Unk_23f4660_Deleter> field_28;
};
PKMN_SIZE_ASSERT(Unk_23cf318, 0x48);

// The names of the motions of each of the kinds.
extern Unk_5cfaf0_Name* Unk_27d8698;
extern Unk_5cfaf0_Name* Unk_27d86a0;
extern Unk_5cfaf0_Name* Unk_27d86a8;

void Unk_b7b4f0(void* allocator, void* owner, u64 a2, u64 a3, u64 a4, void* a5, void* a6);

static inline void Unk_b86c10_Make(Unk_239a418_Allocator* allocator,
                                   Unk_23d2148_Handle owner,
                                   const char** first,
                                   const char** second,
                                   const char** third,
                                   std::unique_ptr<Unk_23d1328, Unk_23f4660_Deleter>& a5,
                                   std::unique_ptr<Unk_23d1308, Unk_23f4660_Deleter>& a6) {
    Unk_b7b4f0(allocator, &owner, reinterpret_cast<u64>(first), reinterpret_cast<u64>(second),
               reinterpret_cast<u64>(third), &a5, &a6);
}

// The characters of each of a table's names.
template <size_t N>
static inline void Unk_b86c10_Names(const char* (&out)[N], const Unk_5cfaf0_Name* names) {
    for (size_t i = 0; i < N; ++i)
        out[i] = names[i].field_8;
}

// 0x7100b86c10
Unk_23cf318::Unk_23cf318(Unk_239a418_Allocator* allocator, const Unk_23d2148_Handle& owner) {
    const char* first[20] = {};
    const char* second[20] = {};
    const char* third[16] = {};
    Unk_b86c10_Names(first, Unk_27d8698);
    Unk_b86c10_Names(second, Unk_27d86a0);
    Unk_b86c10_Names(third, Unk_27d86a8);
    Unk_b86c10_Make(allocator, owner, first, second, third, field_8, field_28);
}
