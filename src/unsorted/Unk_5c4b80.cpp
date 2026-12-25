// Scope: common
// Growth and destruction of vectors of buffers, pointers and references.
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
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

struct Unk_5bdba0_Object {
    ~Unk_5bdba0_Object() {}

    u8 _0[0x20];
    Unk_239a418_Ref<Unk_239a418_Handle> field_20;
};
struct Unk_5bdba0_Item {
    std::unique_ptr<Unk_5bdba0_Object, Unk_23f4660_Deleter> field_0;
    u32 field_20;
};

// 0x71005bdba0
template void
std::vector<Unk_5bdba0_Item, Unk_2771620_Allocator<Unk_5bdba0_Item>>::__emplace_back_slow_path<>();

struct Unk_5be420_Object {
    virtual ~Unk_5be420_Object();
};
using Unk_5be420_Ptr = std::unique_ptr<Unk_5be420_Object, Unk_23f4660_Deleter>;
struct Unk_5be420_Item {
    Unk_5be420_Item(Unk_5be420_Ptr p, u32 n) : field_0(std::move(p)), field_20(n) {}

    Unk_5be420_Ptr field_0;
    u32 field_20;
};

// 0x71005be420
template void std::vector<Unk_5be420_Item, Unk_2771620_Allocator<Unk_5be420_Item>>::
    __emplace_back_slow_path<Unk_5be420_Ptr, u32&>(Unk_5be420_Ptr&&, u32&);

// An object with its own count, and a reference to one.
struct Unk_5da0d0_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
class Unk_5da0d0_Ref {
public:
    Unk_5da0d0_Ref() : m_ptr(nullptr) {}
    Unk_5da0d0_Ref(const Unk_5da0d0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            m_ptr->vf2();
    }
    Unk_5da0d0_Ref(Unk_5da0d0_Ref&& other) : m_ptr(other.Unk_Release()) {}
    ~Unk_5da0d0_Ref() {
        if (m_ptr) {
            m_ptr->vf3();
            m_ptr = nullptr;
        }
    }

    Unk_5da0d0_Object* Unk_Release() {
        Unk_5da0d0_Object* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }

private:
    Unk_5da0d0_Object* m_ptr;
};

// 0x71005d9ec0
template void std::vector<Unk_5da0d0_Ref, Unk_2771620_Allocator<Unk_5da0d0_Ref>>::
    __push_back_slow_path<Unk_5da0d0_Ref>(Unk_5da0d0_Ref&&);

// 0x71005da0d0
template void std::vector<Unk_5da0d0_Ref, Unk_2771620_Allocator<Unk_5da0d0_Ref>>::__append(
    size_type);
