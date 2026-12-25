// Scope: common
// A vector of entries that each load a file through a holder
// (src/unsorted/Unk_cacd90.cpp shows the holder's class): its destructor.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a360_Ref.h"
#include "unsorted/Unk_23d4470.h"

// vtable 0x71023dd4d8.
class Unk_23dd4d8 : public Unk_239a360_Listener {
public:
    void vf0() override;
    virtual void vf1();

    ~Unk_23dd4d8() { Reset(); }

    void Reset() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.Get(), this);
        Unk_239a360_Ref().Swap(field_8);
    }

    Unk_239a360_Ref field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
static_assert(sizeof(Unk_23dd4d8) == 0x110, "Unk_23dd4d8");

struct Unk_c7c0b0_Entry {
    u8 _0[0x80];
    Unk_23dd4d8 field_80;
    u8 _190[0x10];
    Unk_23d4470_Callable field_1a0;
    u64 field_220;
};
PKMN_SIZE_ASSERT(Unk_c7c0b0_Entry, 0x230);
PKMN_OFFSET_ASSERT(Unk_c7c0b0_Entry, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c7c0b0_Entry, field_1a0, 0x1a0);

// The allocator the entries came from: its slot 3 frees.
class Unk_c7c0b0_Allocator {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size, u64 alignment);
    virtual void vf3(void* memory, u64 size, u64 alignment);
};

// std::vector's layout and destructor, written out: libc++'s own stays out of
// line in a function that calls it, and this function isn't it by name.
struct Unk_c7c0b0_Entries {
    ~Unk_c7c0b0_Entries() {
        if (field_0 != nullptr) {
            Unk_c7c0b0_Entry* begin = field_0;
            for (Unk_c7c0b0_Entry* end = field_8; end != begin;) {
                --end;
                end->~Unk_c7c0b0_Entry();
            }
            field_8 = begin;
            field_18->vf3(field_0, (field_10 - field_0) * sizeof(Unk_c7c0b0_Entry), 0x10);
        }
    }

    Unk_c7c0b0_Entry* field_0;
    Unk_c7c0b0_Entry* field_8;
    Unk_c7c0b0_Entry* field_10;
    Unk_c7c0b0_Allocator* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c7c0b0_Entries, field_18, 0x18);

// 0x7100c7c0b0
void Unk_c7c0b0(void* a0) {
    static_cast<Unk_c7c0b0_Entries*>(a0)->~Unk_c7c0b0_Entries();
}
