// Scope: common
// Fills the heap manager's two pairs of pools: each pool is given what makes `count` heaps in it, a
// size for each of its 28 places. Placeholder names: rename once the classes are known.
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

struct Unk_b5a450_Sizes {
    explicit Unk_b5a450_Sizes(u64 size) {
        for (u64& it : field_0)
            it = size;
    }
    u64 field_0[28];
};

class Unk_b5a450_Pool {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_b5a450_Callable make, void* heap, const Unk_b5a450_Sizes& sizes);

    void Unk_Fill(const Unk_b5a450_Callable& make, void* heap, const Unk_b5a450_Sizes& sizes) {
        vf2(make, heap, sizes);
    }

    u8 _8[0x550];
};
PKMN_SIZE_ASSERT(Unk_b5a450_Pool, 0x558);

struct Unk_b5a450_Pools {
    Unk_b5a450_Pool field_0;
    Unk_b5a450_Pool field_558;
};

// Gives a pool what makes `count` heaps in it, and their sizes.
template <class A, class B, class C, class D>
inline void Unk_b5a450_Fill(Unk_b5a450_Pool& pool,
                            u32 count,
                            A invoke,
                            B dispose,
                            C copy,
                            D move,
                            void* heap,
                            const Unk_b5a450_Sizes& sizes) {
    const Unk_b5a450_Callable make(count, invoke, dispose, copy, move);
    pool.vf2(make, heap, sizes);
}
}  // namespace

struct Unk_b5a450_Self {
    u8 _0[0x220];
    Unk_b5a450_Pools field_220;
    u8 _cd0[0x330];
    Unk_b5a450_Pools field_1000;
};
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

static inline void Unk_b5a450_FillAll(Unk_b5a450_Pools& pools, void* heap, u32 count) {
    if (count == 0)
        return;
    Unk_b5a450_Fill(pools.field_0, count, Unk_b5b780, Unk_b5b860_update, Unk_b5b870_set,
                    Unk_b5b880_set, heap, Unk_b5a450_Sizes(0x8000));
    Unk_b5a450_Fill(pools.field_558, count, Unk_b5b890, Unk_b5b970_update, Unk_b5b980_set,
                    Unk_b5b990_set, heap, Unk_b5a450_Sizes(0xc78000));
}

// 0x7100b5a450
void Unk_b5a450(Unk_b5a450_Self* self, void* heap, u32 count) {
    Unk_b5a450_FillAll(self->field_1000, heap, count);
}

static inline void Unk_b5a980_FillAll(Unk_b5a450_Pools& pools, void* heap, u32 count) {
    if (count == 0)
        return;
    Unk_b5a450_Fill(pools.field_0, count, Unk_b5b340, Unk_b5b420_update, Unk_b5b430_set,
                    Unk_b5b440_set, heap, Unk_b5a450_Sizes(0x8000));
    Unk_b5a450_Fill(pools.field_558, count, Unk_b5b450, Unk_b5b530_update, Unk_b5b540_set,
                    Unk_b5b550_set, heap, Unk_b5a450_Sizes(0xbf8000));
}

// 0x7100b5a980
void Unk_b5a980(Unk_b5a450_Self* self, void* heap, u32 count) {
    Unk_b5a980_FillAll(self->field_220, heap, count);
}
