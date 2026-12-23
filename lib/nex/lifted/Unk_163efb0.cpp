// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <nn/nex/InstanceTable.h>

template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_163efb0_Self_108 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x33];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_163efb0_Self_108, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163efb0_Self_108, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_163efb0_Self_108, field_40, 0x40);
struct Unk_163efb0_Self_f8;
struct Unk_163efb0_Self {
    u64 _0[0x1f];
    Unk_163efb0_Self_f8* field_f8;
    u8 _100[0x8];
    Unk_163efb0_Self_108* field_108;
};
PKMN_OFFSET_ASSERT(Unk_163efb0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_163efb0_Self, field_108, 0x108);
struct Unk_163efb0_Self_f8 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x33];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_163efb0_Self_f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_163efb0_Self_f8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_163efb0_Self_f8, field_40, 0x40);
bool Unk_163f220(void*, void*, void*);

// 0x710163efb0
bool Unk_163efb0(void* a0, void* a1, void* a2) {
    Unk_163efb0_Self* self = static_cast<Unk_163efb0_Self*>(a0);
    Unk_ScopedCoreLock lock;
    Unk_163efb0_Self_108* p0 = self->field_108;
    if (p0 != nullptr) {
        if (p0->field_40 != 5) {
            return false;
        }
        u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
        if (v0 == 0 && p0->field_c == 0) {
            p0->field_c = 1;
            p0->vf1();
        }
        self->field_108 = nullptr;
    }
    Unk_163efb0_Self_f8* p1 = self->field_f8;
    if (p1 != nullptr) {
        if (p1->field_40 != 5) {
            return false;
        }
        u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1->field_8), -1);
        if (v1 == 0 && p1->field_c == 0) {
            p1->field_c = 1;
            p1->vf1();
        }
        self->field_f8 = nullptr;
    }
    return Unk_163f220(self, a1, a2);
}
