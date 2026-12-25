// Scope: common
// The C and C++ allocation functions, which main overrides: they allocate from the default heap
// (gflib3/Unk_65d670.cpp). Placeholder names.
#include <types.h>

#include <string.h>

namespace nn {
namespace diag {
enum AssertionType : s32;
namespace detail {
void OnAssertionFailure(nn::diag::AssertionType, const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

bool Unk_65d830();
bool Unk_65d960();

struct Unk_65d680_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size, u64 alignment);
    virtual void vf3(void* block, u64 size, u64 alignment);
};
Unk_65d680_Heap* Unk_65d700();

#define UNK_860_ASSERT(condition)                                                                 \
    do {                                                                                          \
        if (!(condition))                                                                         \
            nn::diag::detail::OnAssertionFailure(static_cast<nn::diag::AssertionType>(2), "", "", \
                                                 "", 0);                                          \
    } while (0)

// 0x7100000860
extern "C" void* malloc(size_t size) {
    UNK_860_ASSERT(!Unk_65d830());
    Unk_65d960();
    return Unk_65d700()->vf2(size, 8);
}

// 0x71000008c0
extern "C" void free(void* block) {
    UNK_860_ASSERT(!Unk_65d830());
    Unk_65d960();
    if (block != nullptr)
        Unk_65d700()->vf3(block, 0, 8);
}

// 0x7100000930
extern "C" void* calloc(size_t count, size_t size) {
    UNK_860_ASSERT(!Unk_65d830());
    size_t bytes = count * size;
    void* block = Unk_65d700()->vf2(bytes, 8);
    if (block != nullptr)
        memset(block, 0, bytes);
    Unk_65d960();
    return block;
}

// 0x7100000c10
extern "C" void* aligned_alloc(size_t alignment, size_t size) {
    UNK_860_ASSERT(!Unk_65d830());
    Unk_65d960();
    return Unk_65d700()->vf2(size, alignment);
}

// 0x7100000c70
void* operator new(size_t size) {
    UNK_860_ASSERT(!Unk_65d830());
    void* block = Unk_65d700()->vf2(size, 8);
    Unk_65d960();
    return block;
}
