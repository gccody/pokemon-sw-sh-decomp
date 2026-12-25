// Scope: common
#include <types.h>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_6d3ee0_Self {
    ~Unk_6d3ee0_Self() { field_0.clear(); }

    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_0;
};

// 0x71006d3ee0
void Unk_6d3ee0(void* a0) {
    static_cast<Unk_6d3ee0_Self*>(a0)->~Unk_6d3ee0_Self();
}
