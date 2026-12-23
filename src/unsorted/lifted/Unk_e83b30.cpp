// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_7670a0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_e81e60_Self_a8;
struct Unk_e81e60_Self_10;
struct Unk_e81e60_Self_2b8;
struct Unk_e81e60_Self_3c8;
struct Unk_e81e60_Self_3e8;
struct Unk_e81e60_Self_408;
struct Unk_2443150;
struct Unk_e81e60_Self_430;
struct Unk_e81e60_Self_438;
struct Unk_e81e60_Self_440;
struct Unk_e81e60_Self_3c8 {
    virtual void vf0();
    u8 _8[0x3d8];
};
struct Unk_e81e60_Self_438 {
    u64 _0[0x1];
    Unk_e81e60_Self_10* field_8;
    Unk_e81e60_Self_438* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_438, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_438, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_438, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_438, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_438, field_48, 0x48);
struct Unk_e81e60_Self_430 {
    u64 _0[0x1];
    Unk_e81e60_Self_10* field_8;
    Unk_e81e60_Self_430* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_430, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_430, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_430, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_430, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_430, field_48, 0x48);
struct Unk_e81e60_Self_440 {
    u64 _0[0x1];
    Unk_e81e60_Self_10* field_8;
    Unk_e81e60_Self_440* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_440, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_440, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_440, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_440, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_440, field_48, 0x48);
struct Unk_e81e60_Self_3e8 {
    virtual void vf0();
    u8 _8[0x3c8];
};
struct Unk_e81e60_Self_408 {
    virtual void vf0();
    u8 _8[0x3c8];
};
struct Unk_e81e60_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e81e60_Self_3c8* vf2(u64, u32);
    virtual void vf3(void*, u64, u64);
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
struct Unk_2443150 {
    Unk_2443150(void*, u32);
    u64 _0[0x1];
    Unk_e81e60_Self_10* field_8;
    Unk_2443150* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2443150, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2443150, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2443150, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2443150, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2443150, field_48, 0x48);
struct Unk_e81e60_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_a8, field_48, 0x48);
struct Unk_e81e60_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e81e60_Self_2b8, field_48, 0x48);
struct Unk_e83b30_Local98 {
    u64 field_0;
    u8 _8[0x60];
};
PKMN_OFFSET_ASSERT(Unk_e83b30_Local98, field_0, 0x0);
struct Unk_e83b30_Self {
    u64 _0[0x36];
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e83b30_Self, field_1b0, 0x1b0);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u32 Unk_7670a0_call(const Unk_7670a0*);
bool Unk_14ab2b0(u64, u64);
void Unk_14ab0c0(u64, u64);
void Unk_14ab440(u64, u64, f32);

// 0x7100e83b30
void Unk_e83b30(void* a0, void* a1, void* a2) {
    Unk_e83b30_Self* self = static_cast<Unk_e83b30_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    Unk_e83b30_Local98 l0;
    memset(&l0, 0, 0x64);
    if (*p1_ != 0) {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(p1_), "switch");
    } else {
        snprintf(reinterpret_cast<char*>(&l0), 0x64, "anime_%s", "switch");
    }
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(&l0));
    l0.field_0 = v0;
    u32 r0 = Unk_7670a0_call(static_cast<const Unk_7670a0*>(a2));
    f32 v1 = r0 == 0 ? 0.0f : r0 == 1 ? 1.0f : 2.0f;
    if (self->field_1b0 == 0) {
        return;
    }
    if (Unk_14ab2b0(self->field_1b0, reinterpret_cast<u64>(&l0))) {
        u64 v2 = self->field_1b0;
        if (v2 == 0) {
            return;
        }
        Unk_14ab0c0(v2, reinterpret_cast<u64>(&l0));
    }
    Unk_14ab440(self->field_1b0, reinterpret_cast<u64>(&l0), v1);
}
