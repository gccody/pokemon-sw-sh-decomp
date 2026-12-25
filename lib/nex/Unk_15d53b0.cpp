// Scope: common
// libc++'s assignment of a list of the class of vtable 0x7102450668 (0x20 bytes).
#include <types.h>
#include <list>
#include <nn/nex/MemAllocator.h>

struct Unk_2450668 {
    Unk_2450668(const Unk_2450668& other)
        : field_8(other.field_8), field_10(other.field_10), field_14(other.field_14),
          field_18(other.field_18) {}
    virtual ~Unk_2450668();
    Unk_2450668& operator=(const Unk_2450668& other) {
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_14 = other.field_14;
        field_18 = other.field_18;
        return *this;
    }

    u64 field_8;
    u32 field_10;
    u32 field_14;
    u16 field_18;
};
PKMN_SIZE_ASSERT(Unk_2450668, 0x20);

// 0x71015d53b0
using Unk_2450668_List = std::list<Unk_2450668, nn::nex::MemAllocator<Unk_2450668>>;
template void Unk_2450668_List::assign(Unk_2450668_List::const_iterator first,
                                       Unk_2450668_List::const_iterator last, void*);
