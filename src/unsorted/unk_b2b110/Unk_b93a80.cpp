// Scope: common
#include "unsorted/unk_b2b110/Unk_23d2148.h"

// What an object is made with.
struct Unk_23cf5c8_Pair {
    Unk_23cf5c8_Pair() {}
    Unk_23cf5c8_Pair(u64 a, u32 b) : field_0(a), field_8(b) {}

    u64 field_0 = 0;
    u32 field_8 = 0;
};
class Unk_23cf5c8 {
public:
    virtual ~Unk_23cf5c8() {}

    u32 field_8 = 0;
    Unk_23cf5c8_Pair field_10;
    Unk_23d2148_Handle field_20;
};
class Unk_23cf608 : public Unk_23cf5c8 {
public:
    explicit Unk_23cf608(u64 a) {
        field_8 = 4;
        field_10 = Unk_23cf5c8_Pair(a, 0);
    }
    ~Unk_23cf608() override {}

    u64 field_28 = 0;
    const char* field_30 = nullptr;
    u64 field_38 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23cf608, field_30, 0x30);

Unk_23d2148_Handle Unk_b67390(void* owner, bool start, void* setup, u32, u64, u32);
Unk_23d2148_Id* Unk_b364c0(void* self, u32 kind);
void Unk_b8d460(void*);
bool Unk_b94160(void* type);

// The owner, locked, with the test of its type out of line.
static inline Unk_239a418_Ref<Unk_23d08c0> Unk_b93a80_LockOwner(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return Unk_239a418_Ref<Unk_23d08c0>();
    Unk_239a418_Handle* handle = h.Get();
    s32 count = handle->field_54.load(std::memory_order_relaxed);
    if (count == 0)
        return Unk_239a418_Ref<Unk_23d08c0>();
    do {
        if (!Unk_b94160(const_cast<void*>(static_cast<const void*>(handle->field_58))))
            return Unk_239a418_Ref<Unk_23d08c0>();
        if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
            Unk_239a418_Ref<Unk_23d08c0> result;
            result.m_ptr =
                static_cast<Unk_23d08c0*>(reinterpret_cast<Unk_239a498*>(handle->field_60));
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<Unk_23d08c0>();
}

// Has the owner make the object that plays its side's animation, and tells the
// other fifteen.
// NON_MATCHING: the loop's index starts at the first id's offset in the
// original (`mov w26, #0x2ef`, on `self`); here `self + 0x2ef` is a register of
// its own.
// 0x7100b93a80
void Unk_b93a80(Unk_23d2148* self, bool start, u64 a2, u64 a3, u64 a4, bool flag) {
    if (self->field_88.field_10 != 0)
        return;
    self->field_610 = a2;
    self->field_88.field_10 = 1;
    const char* path = self->field_b0 == *Unk_b364c0(self->field_a0, 14)
                           ? "p1_base/anime/p1_anim_nx64.gfbanmcfg"
                           : "p2_base/anime/p2_anim_nx64.gfbanmcfg";
    {
        Unk_23cf608 setup(a2);
        setup.field_20 = self->vf2();
        setup.field_28 = a4;
        setup.field_30 = path;
        self->field_608 =
            Unk_b67390(Unk_b93a80_LockOwner(self->field_70).Get(), start, &setup, 0, a3, 0);
    }
    for (int i = 1; i < 16; ++i) {
        Unk_239a418_Ref<Unk_b7c4f0_Object> object =
            Unk_b7c4f0(Unk_b7d410(self->field_270, self->field_2dc[i].id));
        if (object.Get() != nullptr)
            object.Get()->vf34(start, a2, a3, a4, flag);
    }
    self->field_618 = flag;
    if (!start)
        Unk_b8d460(self);
}
