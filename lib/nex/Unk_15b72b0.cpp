// Scope: common
// NEX 4.6.8: sizes counted per ID, with a named counter for each direction
// ("/Incoming", "/Outgoing"). All counters are in a chain.
#include <map>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/String.h>

extern "C" void* malloc(size_t size);
extern "C" void free(void* p);

// The allocator and the free function NEX's blocks record (null: malloc and
// free), as in lib/nex/Unk_15b9290.cpp.
extern void* (*Unk_27f2a70)(size_t size);
extern void (*Unk_27f2a78)(void* block);

// A block: the function that frees it, then the data at +0x10.
struct Unk_Block {
    void (*m_free)(void* block);
    u8 _8[0x8];
};
PKMN_SIZE_ASSERT(Unk_Block, 0x10);

inline void* Unk_Allocate(size_t size) {
    size_t blockSize = (size + sizeof(Unk_Block) + 7) & ~static_cast<size_t>(7);
    u8* block = static_cast<u8*>(Unk_27f2a70 != nullptr ? Unk_27f2a70(blockSize) : malloc(blockSize));
    u8* data = block + 0x10;
    *reinterpret_cast<void (**)(void*)>(block) = Unk_27f2a78;
    return data;
}

inline void Unk_Free(void* p) {
    Unk_Block* block = static_cast<Unk_Block*>(p) - 1;
    if (block->m_free != nullptr) {
        block->m_free(block);
    } else {
        free(block);
    }
}

// The allocator of the containers the core itself uses.
template <class T>
class Unk_BlockAllocator {
public:
    typedef T value_type;
    Unk_BlockAllocator() {}
    template <class U>
    Unk_BlockAllocator(const Unk_BlockAllocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_Allocate(n * sizeof(T))); }
    void deallocate(T* p, size_t) {
        if (p != nullptr) {
            Unk_Free(p);
        }
    }
    template <class U>
    bool operator==(const Unk_BlockAllocator<U>&) const {
        return true;
    }
    template <class U>
    bool operator!=(const Unk_BlockAllocator<U>&) const {
        return false;
    }
};

namespace nn {
namespace nex {

// N2nn3nex18DefaultChainPolicyIPNS0_3JobEEE (as in lib/nex/Unk_15d4cf0.cpp):
// an element's links.
template <class T>
class DefaultChainPolicy {
public:
    static T& Next(T element) { return element->m_chainNext; }
    static T& Prev(T element) { return element->m_chainPrev; }
};

// N2nn3nex6qChainIPNS0_3JobENS0_18DefaultChainPolicyIS3_EEEE (as there): an
// intrusive list, linked through its elements.
template <class T, class Policy>
class qChain : public RootObject {
public:
    ~qChain() override;

    // Puts an element last.
    void Add(T element) {
        if (m_first == m_end) {
            m_first = element;
        } else {
            Policy::Next(m_last) = element;
            Policy::Prev(element) = m_last;
        }
        m_last = element;
        m_count++;
    }

    T m_first;
    T m_last;
    T m_end;
    size_t m_count;
};

}  // namespace nex
}  // namespace nn

// As 0x71015bc310, inline here: the block's header is 0x14 bytes before the text.
inline void nn::nex::String::Unk_15bc310() {
    if (m_ptr != nullptr && m_ptr != m_buf) {
        void* block = m_ptr - 0x14;
        void (*release)(void*) = *static_cast<void (**)(void*)>(block);
        if (release != nullptr) {
            release(block);
        } else {
            free(block);
        }
    }
}

// 0x71015b77e0: the two joined.
nn::nex::String Unk_15b77e0(const nn::nex::String& a, const char* b);
// 0x71015b74e0: prints into the string.
void Unk_15b74e0(nn::nex::String* out, const char* format, ...);

// A named counter of sizes.
class Unk_244edc8 {
public:
    explicit Unk_244edc8(const nn::nex::String& name);
    // 0x71015b6ed0: takes it out of the chain.
    virtual ~Unk_244edc8();

    Unk_244edc8* m_chainNext;
    Unk_244edc8* m_chainPrev;
    nn::nex::String field_18;
    u64 field_40;  // the least
    u64 field_48;  // the most
    u64 field_50;  // the sum
    u64 field_58;  // how many
};
PKMN_SIZE_ASSERT(Unk_244edc8, 0x60);

extern nn::nex::qChain<Unk_244edc8*, nn::nex::DefaultChainPolicy<Unk_244edc8*>> Unk_27f29a8;
extern nn::nex::CriticalSection Unk_27f29d0;

inline Unk_244edc8::Unk_244edc8(const nn::nex::String& name)
    : m_chainNext(nullptr), m_chainPrev(nullptr), field_18(name), field_40(0xffffffff), field_48(0), field_50(0), field_58(0) {
    Unk_ScopedLock lock(Unk_27f29d0);
    Unk_27f29a8.Add(this);
}

struct Unk_15b75b0_t {
    static void* operator new(size_t size) { return Unk_Allocate(size); }
    static void operator delete(void* p) { Unk_Free(p); }
    explicit Unk_15b75b0_t(const nn::nex::String& name);

    u32 field_0;
    Unk_244edc8 field_8;
    Unk_244edc8 field_68;
};
PKMN_SIZE_ASSERT(Unk_15b75b0_t, 0xc8);

// 0x71015b75b0
Unk_15b75b0_t::Unk_15b75b0_t(const nn::nex::String& name)
    : field_8(Unk_15b77e0(name, "/Incoming")), field_68(Unk_15b77e0(name, "/Outgoing")) {}

class Unk_244ede8 {
public:
    virtual ~Unk_244ede8();
    Unk_15b75b0_t* Unk_15b72b0(u32 id);

    nn::nex::String field_8;
    std::map<u32, Unk_15b75b0_t*, std::less<u32>, Unk_BlockAllocator<std::pair<const u32, Unk_15b75b0_t*>>> field_30;
};
PKMN_OFFSET_ASSERT(Unk_244ede8, field_30, 0x30);

// 0x71015b72b0
Unk_15b75b0_t* Unk_244ede8::Unk_15b72b0(u32 id) {
    auto it = field_30.find(id);
    if (it != field_30.end()) {
        return it->second;
    }
    nn::nex::String name;
    Unk_15b74e0(&name, "%s %d", field_8.m_ptr, id);
    Unk_15b75b0_t* counters = new Unk_15b75b0_t(name);
    field_30[id] = counters;
    return counters;
}
