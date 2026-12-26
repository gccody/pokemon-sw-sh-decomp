// Scope: common
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239bb58.h"
#include "gflib3/Unk_239d280.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"
class Unk_239b8d8 : public Unk_239bb58 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }
};
class Unk_2777730 : public Unk_239bb58 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239b8d8::Unk_GetType());
        return &type;
    }
    u64 field_a0[0x4b];
    std::atomic<u32> field_2f8;
};
PKMN_OFFSET_ASSERT(Unk_2777730, field_2f8, 0x2f8);
// 0x7100622ce0
Unk_239d280::~Unk_239d280() {
    if (field_210.m_ptr != nullptr) {
        Unk_239a418_Ref<Unk_2777730> object = Unk_Lock<Unk_2777730>(field_210.m_ptr);
        if (object.m_ptr != nullptr)
            object.m_ptr->field_2f8.store(0, std::memory_order_relaxed);
    }
}
