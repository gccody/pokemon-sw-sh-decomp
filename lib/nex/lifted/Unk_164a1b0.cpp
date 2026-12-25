// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>

struct Unk_15d78a0;
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
// A member that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};

struct Unk_164a1b0_Self_88_c0 {
    u64 _0[0x11];
    Unk_Shared<u64> field_88;
};
PKMN_OFFSET_ASSERT(Unk_164a1b0_Self_88_c0, field_88, 0x88);
struct Unk_164a1b0_Self_88 {
    u64 _0[0x18];
    Unk_164a1b0_Self_88_c0* field_c0;
    u64 field_c8;
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_164a1b0_Self_88, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_164a1b0_Self_88, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_164a1b0_Self_88, field_d0, 0xd0);
struct Unk_164a1b0_Local48 {
    u64 _0[0x3];
};
struct Unk_164a1b0_Self {
    u64 _0[0x11];
    Unk_164a1b0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_164a1b0_Self, field_88, 0x88);
void Unk_15d9040(void*, u64);
void Unk_15d8fe0(void*, u32);
void Unk_15d78a0_call(Unk_15d78a0*);

// 0x710164a1b0
void Unk_164a1b0(void* a0, void* a1) {
    Unk_164a1b0_Self* self = static_cast<Unk_164a1b0_Self*>(a0);
    Unk_ScopedCoreLock lock;
    Unk_164a1b0_Self_88* p0 = self->field_88;
    if (p0 == nullptr) {
        return;
    }
    Unk_15d9040(p0->field_c0, 0);
    Unk_15d8fe0(p0->field_c0, 0);
    Unk_15d9040(p0, 0);
    Unk_15d8fe0(p0, 0);
    p0->field_c0->field_88 = 0;
    Unk_15d78a0_call(reinterpret_cast<Unk_15d78a0*>(p0->field_c0));
    u64 v0 = p0->field_c8;
    p0->field_c0 = nullptr;
    p0->field_c8 = 0;
    void* p1 = p0->field_d0;
    Unk_164a1b0_Local48 l0;
    *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *static_cast<Unk_Block<0x18>*>(a1);
    reinterpret_cast<void (*)(void*, void*, void*)>(v0)(p0, &l0, p1);
}
