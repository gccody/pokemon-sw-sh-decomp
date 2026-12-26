// Scope: common
// Growth and destruction of vectors of buffers, pointers and references.
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5da0d0.h"
#include "unsorted/Unk_5faec0.h"

namespace movie {
class Buffer {
public:
    Buffer(const Buffer&);
    ~Buffer();

private:
    u64 field_0[8];
};
PKMN_SIZE_ASSERT(Buffer, 0x40);
}  // namespace movie

// 0x71006666d0
template void std::vector<movie::Buffer>::__push_back_slow_path<const movie::Buffer&>(
    const movie::Buffer&);

// 0x7100666810
template void std::vector<movie::Buffer>::__push_back_slow_path<movie::Buffer>(movie::Buffer&&);

// 0x71005f41d0
template void std::vector<Unk_5faec0_Block,
                          Unk_2771620_Allocator<Unk_5faec0_Block>>::__emplace_back_slow_path<>();

struct Unk_5c4b80_Object {
    virtual void vf0();
};
struct Unk_5c4b80_Deleter {
    void operator()(Unk_5c4b80_Object* p) const { p->vf0(); }
};
using Unk_5c4b80_Ptr = std::unique_ptr<Unk_5c4b80_Object, Unk_5c4b80_Deleter>;

// 0x71005c4b80
template void std::vector<Unk_5c4b80_Ptr, Unk_2771620_Allocator<Unk_5c4b80_Ptr>>::
    __emplace_back_slow_path<Unk_5c4b80_Object*&>(Unk_5c4b80_Object*&);

// 0x71005a7550
template void std::vector<u8, Unk_2771620_Allocator<u8>>::__append(size_type, const_reference);

struct Unk_5a6de0_Key {
    std::vector<u8, Unk_2771620_Allocator<u8>> field_0;
    u64 field_30;
};
struct Unk_5a6de0_Item {
    Unk_5a6de0_Key field_0;
    Unk_5a6de0_Key field_38;
    Unk_5a6de0_Key field_70;
};

// 0x71005a6de0
template std::__vector_base<Unk_5a6de0_Item,
                            Unk_2771620_Allocator<Unk_5a6de0_Item>>::~__vector_base();

// 0x71005d9ec0
template void std::vector<Unk_5da0d0_Ref, Unk_2771620_Allocator<Unk_5da0d0_Ref>>::
    __push_back_slow_path<Unk_5da0d0_Ref>(Unk_5da0d0_Ref&&);

// 0x71005da0d0
template void std::vector<Unk_5da0d0_Ref, Unk_2771620_Allocator<Unk_5da0d0_Ref>>::__append(
    size_type);
