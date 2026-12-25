// Scope: common
#include <types.h>

#include "unsorted/Unk_11af770.h"
#include "unsorted/Unk_241b640.h"

class Unk_241ef80 : public Unk_241b640 {
public:
    ~Unk_241ef80() override;
    void vf7() override;
    virtual u32 vf11();
    virtual u32 vf12();
    virtual void vf13();
    u64 field_a8[7];
    Unk_11afaf0_Deque field_e0;
};
PKMN_OFFSET_ASSERT(Unk_241ef80, field_e0, 0xe0);

// 0x71011af770
// 0x71011af850
// 0x71011afaa0
// 0x71011afab0
// 0x71011afac0
// 0x71011afad0
// 0x71011afae0
// 0x71011afaf0
// 0x71011afbe0
// 0x71011b0490
// 0x71011b0690
// 0x71011b0890
// 0x71011b0aa0
// 0x71011b17f0
template void Unk_11afaf0_Deque::push_back(const value_type&);
template void Unk_11afaf0_Deque::__append(size_type);
Unk_241ef80::~Unk_241ef80() {}
