// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
struct Unk_2418ee0_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_239f910 {
    Unk_239f910(void*, u64, void*);
    u64 field_0[0x17];
};
struct Unk_2418f90_Block {
    void allocate(Unk_2418ee0_Allocator* allocator, u64 size) {
        field_0 = allocator;
        field_10 = size;
        field_8 = field_0->vf2(size, 8);
        if (field_8 == nullptr) {
            field_0->vf23();
        }
    }
    void* get() const { return field_8; }
    Unk_2418ee0_Allocator* field_0;
    void* field_8;
    u64 field_10;
};
struct Unk_2418f90_Item {
    Unk_239f910* create(Unk_2418ee0_Allocator* allocator, u64 size) {
        field_8.allocate(allocator, size);
        Unk_239f910* ptr = static_cast<Unk_239f910*>(field_8.get());
        field_0 = new (ptr) Unk_239f910(ptr + 1, size - sizeof(Unk_239f910), nullptr);
        return field_0;
    }
    Unk_239f910* field_0;
    Unk_2418f90_Block field_8;
};
struct Unk_2418f90 {
    virtual void vf0();
    Unk_239f910* create(u32 index, Unk_2418ee0_Allocator* allocator, u64 size) {
        if (static_cast<u32>(index) >= 0x15) {
            abort();
        }
        return field_8[static_cast<u32>(index)].create(allocator, size);
    }
    Unk_2418f90_Item field_8[0x15];
};
extern Unk_2418f90* Unk_27e9f40;
struct Unk_2418ee0 {
    void Unk_111b170(s32 index, u64 kind, u64 size);
    u8 _0[0x80];
    Unk_2418ee0_Allocator* field_80[8];
    Unk_239f910* field_c0[0x15];
};
// 0x710111b170
void Unk_2418ee0::Unk_111b170(s32 index, u64 kind, u64 size) {
    if (field_c0[index] != nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (field_80[kind] == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    field_c0[index] = Unk_27e9f40->create(index, field_80[kind], size);
}
