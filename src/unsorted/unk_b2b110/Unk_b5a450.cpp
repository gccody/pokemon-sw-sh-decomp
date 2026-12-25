// Scope: common
// Fills the heap manager's six pairs of pools: each pool is given what makes `count` heaps in it,
// and a size for each of its places (28 of them in two of the pairs, 3 to 8 in the others).
// Placeholder names: rename once the classes are known.
#include <types.h>

namespace {

// A type-erased callable (the shape of Unk_add740_Callable): what calls it, disposes of what it
// captured, copies that and moves it, and the captured count.
class Unk_b5a450_Callable {
public:
    using Invoke = void (*)(void* storage, void* heap, void* sizes);
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    struct Ops {
        Invoke field_0;
        Dispose field_8;
        Copy field_10;
        Copy field_18;
    };

    template <class A, class B, class C, class D>
    Unk_b5a450_Callable(u32 captured, A invoke, B dispose, C copy, D move) {
        *reinterpret_cast<u32*>(field_20) = captured;
        field_0.field_0 = reinterpret_cast<Invoke>(invoke);
        field_0.field_8 = reinterpret_cast<Dispose>(dispose);
        field_0.field_10 = reinterpret_cast<Copy>(copy);
        field_0.field_18 = reinterpret_cast<Copy>(move);
    }
    Unk_b5a450_Callable(const Unk_b5a450_Callable& other) : field_0() {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    ~Unk_b5a450_Callable() {
        if (Dispose dispose = field_0.field_8) {
            field_0 = Ops();
            dispose(field_20);
        }
    }

    Ops field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_b5a450_Callable, 0x80);

template <int N>
struct Unk_b5a450_Sizes {
    explicit Unk_b5a450_Sizes(u64 size) {
        for (u64& it : field_0)
            it = size;
    }
    u64 field_0[N];
};

template <int N>
class Unk_b5a450_Pool {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_b5a450_Callable make, void* heap, const Unk_b5a450_Sizes<N>& sizes);

    u8 _8[0x10 + N * 0x30];
};
PKMN_SIZE_ASSERT(Unk_b5a450_Pool<28>, 0x558);

template <int N>
struct Unk_b5a450_Pools {
    Unk_b5a450_Pool<N> field_0;
    Unk_b5a450_Pool<N> field_8;
};

// Gives a pool what makes `count` heaps in it, and their sizes.
template <int N, class A, class B, class C, class D>
inline void Unk_b5a450_Fill(Unk_b5a450_Pool<N>& pool,
                            u32 count,
                            A invoke,
                            B dispose,
                            C copy,
                            D move,
                            void* heap,
                            const Unk_b5a450_Sizes<N>& sizes) {
    const Unk_b5a450_Callable make(count, invoke, dispose, copy, move);
    pool.vf2(make, heap, sizes);
}
}  // namespace

struct Unk_b5a450_Self {
    u8 _0[0x220];
    Unk_b5a450_Pools<28> field_220;
    Unk_b5a450_Pools<8> field_cd0;
    Unk_b5a450_Pools<28> field_1000;
    Unk_b5a450_Pools<7> field_1ab0;
    u8 _1d80[0x1ee8 - 0x1d80];
    Unk_b5a450_Pools<4> field_1ee8;
    Unk_b5a450_Pools<3> field_2098;
};
PKMN_OFFSET_ASSERT(Unk_b5a450_Self, field_cd0, 0xcd0);
PKMN_OFFSET_ASSERT(Unk_b5a450_Self, field_1ab0, 0x1ab0);
PKMN_OFFSET_ASSERT(Unk_b5a450_Self, field_2098, 0x2098);
PKMN_OFFSET_ASSERT(Unk_b5a450_Self, field_1000, 0x1000);

void Unk_b5b780(void*, void*, void*);
void Unk_b5b890(void*, void*, void*);
void Unk_b5b340(void*, void*, void*);
void Unk_b5b450(void*, void*, void*);

// 0x7100b5b860
void Unk_b5b860_update() {}

struct Unk_b5b870_arg1 {
    u32 field_0;
};
struct Unk_b5b870 {
    u32 field_0;
};

// 0x7100b5b870
void Unk_b5b870_set(const Unk_b5b870* self, Unk_b5b870_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5b880_arg1 {
    u32 field_0;
};
struct Unk_b5b880 {
    u32 field_0;
};

// 0x7100b5b880
void Unk_b5b880_set(const Unk_b5b880* self, Unk_b5b880_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7100b5b970
void Unk_b5b970_update() {}

struct Unk_b5b980_arg1 {
    u32 field_0;
};
struct Unk_b5b980 {
    u32 field_0;
};

// 0x7100b5b980
void Unk_b5b980_set(const Unk_b5b980* self, Unk_b5b980_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5b990_arg1 {
    u32 field_0;
};
struct Unk_b5b990 {
    u32 field_0;
};

// 0x7100b5b990
void Unk_b5b990_set(const Unk_b5b990* self, Unk_b5b990_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7100b5b420
void Unk_b5b420_update() {}

struct Unk_b5b430_arg1 {
    u32 field_0;
};
struct Unk_b5b430 {
    u32 field_0;
};

// 0x7100b5b430
void Unk_b5b430_set(const Unk_b5b430* self, Unk_b5b430_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5b440_arg1 {
    u32 field_0;
};
struct Unk_b5b440 {
    u32 field_0;
};

// 0x7100b5b440
void Unk_b5b440_set(const Unk_b5b440* self, Unk_b5b440_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7100b5b530
void Unk_b5b530_update() {}

struct Unk_b5b540_arg1 {
    u32 field_0;
};
struct Unk_b5b540 {
    u32 field_0;
};

// 0x7100b5b540
void Unk_b5b540_set(const Unk_b5b540* self, Unk_b5b540_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5b550_arg1 {
    u32 field_0;
};
struct Unk_b5b550 {
    u32 field_0;
};

// 0x7100b5b550
void Unk_b5b550_set(const Unk_b5b550* self, Unk_b5b550_arg1* value) {
    value->field_0 = self->field_0;
}

static inline void Unk_b5a450_FillAll(Unk_b5a450_Pools<28>& pools, void* heap, u32 count) {
    if (count == 0)
        return;
    Unk_b5a450_Fill(pools.field_0, count, Unk_b5b780, Unk_b5b860_update, Unk_b5b870_set,
                    Unk_b5b880_set, heap, Unk_b5a450_Sizes<28>(0x8000));
    Unk_b5a450_Fill(pools.field_8, count, Unk_b5b890, Unk_b5b970_update, Unk_b5b980_set,
                    Unk_b5b990_set, heap, Unk_b5a450_Sizes<28>(0xc78000));
}

// 0x7100b5a450
void Unk_b5a450(Unk_b5a450_Self* self, void* heap, u32 count) {
    Unk_b5a450_FillAll(self->field_1000, heap, count);
}

static inline void Unk_b5a980_FillAll(Unk_b5a450_Pools<28>& pools, void* heap, u32 count) {
    if (count == 0)
        return;
    Unk_b5a450_Fill(pools.field_0, count, Unk_b5b340, Unk_b5b420_update, Unk_b5b430_set,
                    Unk_b5b440_set, heap, Unk_b5a450_Sizes<28>(0x8000));
    Unk_b5a450_Fill(pools.field_8, count, Unk_b5b450, Unk_b5b530_update, Unk_b5b540_set,
                    Unk_b5b550_set, heap, Unk_b5a450_Sizes<28>(0xbf8000));
}

// 0x7100b5a980
void Unk_b5a980(Unk_b5a450_Self* self, void* heap, u32 count) {
    Unk_b5a980_FillAll(self->field_220, heap, count);
}

void Unk_b5b9a0(void*, void*, void*);

// 0x7100b5ba80
void Unk_b5ba80_update() {}

struct Unk_b5ba90_arg1 {
    u32 field_0;
};
struct Unk_b5ba90 {
    u32 field_0;
};

// 0x7100b5ba90
void Unk_b5ba90_set(const Unk_b5ba90* self, Unk_b5ba90_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5baa0_arg1 {
    u32 field_0;
};
struct Unk_b5baa0 {
    u32 field_0;
};

// 0x7100b5baa0
void Unk_b5baa0_set(const Unk_b5baa0* self, Unk_b5baa0_arg1* value) {
    value->field_0 = self->field_0;
}
void Unk_b5bab0(void*, void*, void*);

// 0x7100b5bb90
void Unk_b5bb90_update() {}

struct Unk_b5bba0_arg1 {
    u32 field_0;
};
struct Unk_b5bba0 {
    u32 field_0;
};

// 0x7100b5bba0
void Unk_b5bba0_set(const Unk_b5bba0* self, Unk_b5bba0_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5bbb0_arg1 {
    u32 field_0;
};
struct Unk_b5bbb0 {
    u32 field_0;
};

// 0x7100b5bbb0
void Unk_b5bbb0_set(const Unk_b5bbb0* self, Unk_b5bbb0_arg1* value) {
    value->field_0 = self->field_0;
}
void Unk_b5b560(void*, void*, void*);

// 0x7100b5b640
void Unk_b5b640_update() {}

struct Unk_b5b650_arg1 {
    u32 field_0;
};
struct Unk_b5b650 {
    u32 field_0;
};

// 0x7100b5b650
void Unk_b5b650_set(const Unk_b5b650* self, Unk_b5b650_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5b660_arg1 {
    u32 field_0;
};
struct Unk_b5b660 {
    u32 field_0;
};

// 0x7100b5b660
void Unk_b5b660_set(const Unk_b5b660* self, Unk_b5b660_arg1* value) {
    value->field_0 = self->field_0;
}
void Unk_b5b670(void*, void*, void*);

// 0x7100b5b750
void Unk_b5b750_update() {}

struct Unk_b5b760_arg1 {
    u32 field_0;
};
struct Unk_b5b760 {
    u32 field_0;
};

// 0x7100b5b760
void Unk_b5b760_set(const Unk_b5b760* self, Unk_b5b760_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5b770_arg1 {
    u32 field_0;
};
struct Unk_b5b770 {
    u32 field_0;
};

// 0x7100b5b770
void Unk_b5b770_set(const Unk_b5b770* self, Unk_b5b770_arg1* value) {
    value->field_0 = self->field_0;
}
void Unk_b5bbc0(void*, void*, void*);

// 0x7100b5bca0
void Unk_b5bca0_update() {}

struct Unk_b5bcb0_arg1 {
    u32 field_0;
};
struct Unk_b5bcb0 {
    u32 field_0;
};

// 0x7100b5bcb0
void Unk_b5bcb0_set(const Unk_b5bcb0* self, Unk_b5bcb0_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5bcc0_arg1 {
    u32 field_0;
};
struct Unk_b5bcc0 {
    u32 field_0;
};

// 0x7100b5bcc0
void Unk_b5bcc0_set(const Unk_b5bcc0* self, Unk_b5bcc0_arg1* value) {
    value->field_0 = self->field_0;
}
void Unk_b5bcd0(void*, void*, void*);

// 0x7100b5bdb0
void Unk_b5bdb0_update() {}

struct Unk_b5bdc0_arg1 {
    u32 field_0;
};
struct Unk_b5bdc0 {
    u32 field_0;
};

// 0x7100b5bdc0
void Unk_b5bdc0_set(const Unk_b5bdc0* self, Unk_b5bdc0_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5bdd0_arg1 {
    u32 field_0;
};
struct Unk_b5bdd0 {
    u32 field_0;
};

// 0x7100b5bdd0
void Unk_b5bdd0_set(const Unk_b5bdd0* self, Unk_b5bdd0_arg1* value) {
    value->field_0 = self->field_0;
}
void Unk_b5bde0(void*, void*, void*);

// 0x7100b5bec0
void Unk_b5bec0_update() {}

struct Unk_b5bed0_arg1 {
    u32 field_0;
};
struct Unk_b5bed0 {
    u32 field_0;
};

// 0x7100b5bed0
void Unk_b5bed0_set(const Unk_b5bed0* self, Unk_b5bed0_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5bee0_arg1 {
    u32 field_0;
};
struct Unk_b5bee0 {
    u32 field_0;
};

// 0x7100b5bee0
void Unk_b5bee0_set(const Unk_b5bee0* self, Unk_b5bee0_arg1* value) {
    value->field_0 = self->field_0;
}
void Unk_b5bef0(void*, void*, void*);

// 0x7100b5bfd0
void Unk_b5bfd0_update() {}

struct Unk_b5bfe0_arg1 {
    u32 field_0;
};
struct Unk_b5bfe0 {
    u32 field_0;
};

// 0x7100b5bfe0
void Unk_b5bfe0_set(const Unk_b5bfe0* self, Unk_b5bfe0_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_b5bff0_arg1 {
    u32 field_0;
};
struct Unk_b5bff0 {
    u32 field_0;
};

// 0x7100b5bff0
void Unk_b5bff0_set(const Unk_b5bff0* self, Unk_b5bff0_arg1* value) {
    value->field_0 = self->field_0;
}

static inline void Unk_b5a640_FillAll(Unk_b5a450_Pools<7>& pools, void* heap, u32 count) {
    if (count == 0)
        return;
    Unk_b5a450_Fill(pools.field_0, count, Unk_b5b9a0, Unk_b5ba80_update, Unk_b5ba90_set,
                    Unk_b5baa0_set, heap, Unk_b5a450_Sizes<7>(0x8000));
    Unk_b5a450_Fill(pools.field_8, count, Unk_b5bab0, Unk_b5bb90_update, Unk_b5bba0_set,
                    Unk_b5bbb0_set, heap, Unk_b5a450_Sizes<7>(0x3f8000));
}

// 0x7100b5a640
void Unk_b5a640(Unk_b5a450_Self* self, void* heap, u32 count) {
    Unk_b5a640_FillAll(self->field_1ab0, heap, count);
}

static inline void Unk_b5a7e0_FillAll(Unk_b5a450_Pools<8>& pools, void* heap, u32 count) {
    if (count == 0)
        return;
    Unk_b5a450_Fill(pools.field_0, count, Unk_b5b560, Unk_b5b640_update, Unk_b5b650_set,
                    Unk_b5b660_set, heap, Unk_b5a450_Sizes<8>(0x8000));
    Unk_b5a450_Fill(pools.field_8, count, Unk_b5b670, Unk_b5b750_update, Unk_b5b760_set,
                    Unk_b5b770_set, heap, Unk_b5a450_Sizes<8>(0xbf8000));
}

// 0x7100b5a7e0
void Unk_b5a7e0(Unk_b5a450_Self* self, void* heap, u32 count) {
    Unk_b5a7e0_FillAll(self->field_cd0, heap, count);
}

static inline void Unk_b5ab60_FillAll(Unk_b5a450_Pools<4>& pools, void* heap, u32 count) {
    if (count == 0)
        return;
    Unk_b5a450_Fill(pools.field_0, count, Unk_b5bbc0, Unk_b5bca0_update, Unk_b5bcb0_set,
                    Unk_b5bcc0_set, heap, Unk_b5a450_Sizes<4>(0x8000));
    Unk_b5a450_Fill(pools.field_8, count, Unk_b5bcd0, Unk_b5bdb0_update, Unk_b5bdc0_set,
                    Unk_b5bdd0_set, heap, Unk_b5a450_Sizes<4>(0x17f8000));
}

// 0x7100b5ab60
void Unk_b5ab60(Unk_b5a450_Self* self, void* heap, u32 count) {
    Unk_b5ab60_FillAll(self->field_1ee8, heap, count);
}

static inline void Unk_b5acf0_FillAll(Unk_b5a450_Pools<3>& pools, void* heap, u32 count) {
    if (count == 0)
        return;
    Unk_b5a450_Fill(pools.field_0, count, Unk_b5bde0, Unk_b5bec0_update, Unk_b5bed0_set,
                    Unk_b5bee0_set, heap, Unk_b5a450_Sizes<3>(0x8000));
    Unk_b5a450_Fill(pools.field_8, count, Unk_b5bef0, Unk_b5bfd0_update, Unk_b5bfe0_set,
                    Unk_b5bff0_set, heap, Unk_b5a450_Sizes<3>(0x18f8000));
}

// 0x7100b5acf0
void Unk_b5acf0(Unk_b5a450_Self* self, void* heap, u32 count) {
    Unk_b5acf0_FillAll(self->field_2098, heap, count);
}
