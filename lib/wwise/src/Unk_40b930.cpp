// Scope: common
// Reading the entries of a code book out of a bit stream into one or two outputs: the variants by
// output, by values in an entry and by the format of the leaves. Placeholder names.
#include <arm_neon.h>
#include <types.h>

// Where a code book's values go: field_34 + (value & field_38) * field_3c, the values in one entry
// field_50 bits apart. The vectors at the start are the same for four values.
struct Unk_40b690_Params {
    int32x4_t field_0;
    int32x4_t field_10;
    int32x4_t field_20;
    s32 field_30;
    s32 field_34;
    s32 field_38;
    s32 field_3c;
    u8 _40[0x10];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_40b690_Params, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_40b690_Params, field_50, 0x50);

struct Unk_40b690_Table {
    const s16* field_0;  // by the next bits: the entry (negative) or where its tree starts
    const u8* field_8;   // by the next bits: how many of them count
    const Unk_40b690_Params* field_10;
    u16 field_18;  // mask of the next bits
    u8 _1a[0x2];
    u8 field_1c;  // the longest code
};
PKMN_OFFSET_ASSERT(Unk_40b690_Table, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_40b690_Table, field_1c, 0x1c);

struct Unk_40b690_Bits {
    const u32* field_0;
    u8 field_8;   // bits of *field_0 already read
    s32 field_c;  // words left

    u64 Peek() const { return *reinterpret_cast<const u64*>(field_0) >> field_8; }
    void Skip(s32 n) {
        s32 bits = field_8 + n;
        field_8 = bits & 0x1f;
        field_c -= bits >> 5;
        field_0 += bits >> 5;
    }
};
PKMN_SIZE_ASSERT(Unk_40b690_Bits, 0x10);

// One entry. A tree's leaves are the entry itself or, if Wide, an index into the u16 after it.
template <bool Wide>
inline s32 Unk_40b690_Decode(const Unk_40b690_Table* t, u64& acc, s32& length) {
    u32 i = acc & t->field_18;
    s16 e = t->field_0[i];
    u32 n = t->field_8[i];
    acc >>= n;
    u32 r;
    if (e < 0) {
        r = static_cast<u16>(e) & 0x7fff;
    } else {
        const s8* p = reinterpret_cast<const s8*>(t->field_0 + static_cast<u16>(e));
        s8 v = 0;
        do {
            p += static_cast<u8>(v) * 2;
            v = p[acc & 1];
            acc >>= 1;
            ++n;
        } while (v >= 0);
        r = Wide ? reinterpret_cast<const u16*>(p)[v & 0x7f] : v & 0x7f;
    }
    length = n;
    return r;
}
template <bool Wide>
inline s32 Unk_40ba60_Decode(const Unk_40b690_Table* t, u64& acc, s32& left) {
    s32 n;
    s32 v = Unk_40b690_Decode<Wide>(t, acc, n);
    left -= n;
    return v;
}

struct Unk_40b690_Scale {
    s32 field_0;
    s32 field_4;
    s32 field_8;

    explicit Unk_40b690_Scale(const Unk_40b690_Params* p)
        : field_0(p->field_34), field_4(p->field_38), field_8(p->field_3c) {}
    s32 Get(s32 v) const { return (v & field_4) * field_8 + field_0; }
};
template <int N>
struct Unk_40caf0_Scale {
    s32 field_0;
    s32 field_4;
    u32 field_8;
    s32 field_c;

    explicit Unk_40caf0_Scale(const Unk_40b690_Params* p)
        : field_0(p->field_34), field_4(p->field_38), field_8(p->field_50), field_c(p->field_3c) {}
    s32 Get(s32 v) const { return (v & field_4) * field_c + field_0; }
};

// One output.
struct Unk_40b690_Out {
    s32* field_0;
    s32* field_8;  // the end

    Unk_40b690_Out(s32* const* a1, s32 a2, s32 n) : field_0(a1[0] + a2), field_8(field_0 + n) {}
    bool Done() const { return field_8 == field_0; }
    __attribute__((always_inline)) void Write(const Unk_40b690_Scale& scale, s32 v) {
        *field_0++ += scale.Get(v);
    }
    template <int N>
    __attribute__((always_inline)) void Write(const Unk_40caf0_Scale<N>& scale, s32 v) {
        for (int i = 0; i < N; ++i) {
            field_0[i] += scale.Get(v);
            v >>= scale.field_8;
        }
        field_0 += N;
    }
};
// Two, the values of an entry by turns.
struct Unk_40bc70_Out {
    s32* field_0;
    s32* field_8;

    Unk_40bc70_Out(s32* const* a1, s32 a2) : field_0(a1[0] + a2), field_8(a1[1] + a2) {}
    s32* Last() const { return field_8; }
    template <int N>
    __attribute__((always_inline)) void Write(const Unk_40caf0_Scale<N>& scale, s32 v) {
        for (int i = 0; i < N / 2; ++i) {
            field_0[i] += scale.Get(v);
            v >>= scale.field_8;
            field_8[i] += scale.Get(v);
            v >>= scale.field_8;
        }
        field_0 += N / 2;
        field_8 += N / 2;
    }
};

template <bool Wide, class Out, class Scale>
inline __attribute__((always_inline)) void Unk_40b690_Read(const Unk_40b690_Table* t,
                                                           s32 max,
                                                           Out out,
                                                           const Scale& scale,
                                                           Unk_40b690_Bits* b) {
    u64 acc = 0;
    while (!out.Done()) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && !out.Done()) {
            s32 n;
            s32 v = Unk_40b690_Decode<Wide>(t, acc, n);
            out.Write(scale, v);
            left -= n;
        }
        b->Skip(bits - left);
    }
}
template <bool Wide, class Scale>
inline __attribute__((always_inline)) void Unk_40bc70_Read(const Unk_40b690_Table* t,
                                                           s32 max,
                                                           Unk_40bc70_Out out,
                                                           const Scale& scale,
                                                           Unk_40b690_Bits* b,
                                                           s32 count) {
    s32* const end = out.Last() + count;
    u64 acc = 0;
    while (end != out.Last()) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && end != out.Last()) {
            s32 n;
            s32 v = Unk_40b690_Decode<Wide>(t, acc, n);
            out.Write(scale, v);
            left -= n;
        }
        b->Skip(bits - left);
    }
}

// 0x710040b690
void Unk_40b690(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40b690_Scale scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40b690_Read<false>(t, max, Unk_40b690_Out(a1, a2, n), scale, b);
}

// 0x710040bc70
void Unk_40bc70(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<2> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40bc70_Read<false>(t, max, Unk_40bc70_Out(a1, a2), scale, b, n);
}

// 0x710040c0b0
void Unk_40c0b0(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40b690_Scale scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40b690_Read<true>(t, max, Unk_40b690_Out(a1, a2, n), scale, b);
}

// 0x710040c6a0
void Unk_40c6a0(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<2> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40bc70_Read<true>(t, max, Unk_40bc70_Out(a1, a2), scale, b, n);
}

// 0x710040caf0
void Unk_40caf0(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<2> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40b690_Read<false>(t, max, Unk_40b690_Out(a1, a2, n), scale, b);
}

// 0x710040cc10
void Unk_40cc10(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<4> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40b690_Read<false>(t, max, Unk_40b690_Out(a1, a2, n), scale, b);
}

// 0x710040cd60
void Unk_40cd60(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<8> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40b690_Read<false>(t, max, Unk_40b690_Out(a1, a2, n), scale, b);
}

// 0x710040cf00
void Unk_40cf00(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<4> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40bc70_Read<false>(t, max, Unk_40bc70_Out(a1, a2), scale, b, n);
}

// 0x710040d060
void Unk_40d060(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<8> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40bc70_Read<false>(t, max, Unk_40bc70_Out(a1, a2), scale, b, n);
}

// 0x710040d220
void Unk_40d220(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<2> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40b690_Read<true>(t, max, Unk_40b690_Out(a1, a2, n), scale, b);
}

// 0x710040d340
void Unk_40d340(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<4> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40b690_Read<true>(t, max, Unk_40b690_Out(a1, a2, n), scale, b);
}

// 0x710040d490
void Unk_40d490(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<8> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40b690_Read<true>(t, max, Unk_40b690_Out(a1, a2, n), scale, b);
}

// 0x710040d630
void Unk_40d630(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<4> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40bc70_Read<true>(t, max, Unk_40bc70_Out(a1, a2), scale, b, n);
}

// 0x710040d7a0
void Unk_40d7a0(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40caf0_Scale<8> scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40bc70_Read<true>(t, max, Unk_40bc70_Out(a1, a2), scale, b, n);
}

// Two, an entry each by turns.
struct Unk_40bb40_Scale {
    s32 field_0;
    s32 field_4;

    explicit Unk_40bb40_Scale(const Unk_40b690_Params* p)
        : field_0(p->field_34), field_4(p->field_3c) {}
    s32 Get(s32 v) const { return v * field_4 + field_0; }
};

struct Unk_40bb40_Out {
    s32* field_0;
    s32* field_8;
    s32* field_10;

    Unk_40bb40_Out(s32* const* a1, s32 a2, s32 n)
        : field_0(a1[0] + a2), field_8(a1[1] + a2), field_10(field_8 + n) {}
    bool Done() const { return field_10 == field_8; }
    void Write(const Unk_40bb40_Scale& scale, s32 v) {
        *field_0 += scale.Get(v);
        s32* p = field_0 + 1;
        field_0 = field_8;
        field_8 = p;
    }
};
template <bool Wide, class Out, class Scale>
static void Unk_40bb40_Read(const Unk_40b690_Table* t,
                            s32 max,
                            Out out,
                            const Scale& scale,
                            Unk_40b690_Bits* b) {
    u64 acc = 0;
    while (!out.Done()) {
        acc |= b->Peek();
        const s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (!out.Done() && left >= max) {
            s32 n;
            s32 v = Unk_40b690_Decode<Wide>(t, acc, n);
            out.Write(scale, v);
            left -= n;
        }
        b->Skip(bits - left);
    }
}

template <bool Wide, class Out, class Scale>
static void Unk_40bb40_Start(const Unk_40b690_Table* t,
                             s32 max,
                             s32* const* a1,
                             s32 a2,
                             const Scale& scale,
                             Unk_40b690_Bits* b,
                             s32 n) {
    Out out(a1, a2, n);
    Unk_40bb40_Read<Wide>(t, max, out, scale, b);
}

// 0x710040bb40
void Unk_40bb40(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 n) {
    const Unk_40bb40_Scale scale(t->field_10);
    const s32 max = t->field_1c;
    Unk_40bb40_Start<false, Unk_40bb40_Out>(t, max, a1, a2, scale, b, n);
}

// 0x710040b930
void Unk_40b930(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 count) {
    const Unk_40b690_Params* q = t->field_10;
    const int32x4_t add = q->field_0;
    const int32x4_t mask = q->field_10;
    const int32x4_t mul = q->field_20;
    const int32x4_t shift = vdupq_n_s32(-q->field_30);
    const s32 max = t->field_1c;
    s32* p = a1[0] + a2;
    s32 i = a2;
    const s32 end = i + count;
    u64 acc = 0;
    while (i < end) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && i < end) {
            const int32x4_t v = vaddq_s32(
                vqshlq_s32(
                    vmulq_s32(vandq_s32(vdupq_n_s32(Unk_40ba60_Decode<false>(t, acc, left)), mask),
                              mul),
                    shift),
                add);
            vst1q_s32(p, vaddq_s32(v, vld1q_s32(p)));
            p += 4;
            i += 4;
        }
        b->Skip(bits - left);
    }
}

// 0x710040b7a0
void Unk_40b7a0(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 count) {
    const Unk_40b690_Params* q = t->field_10;
    const int32x4_t add = q->field_0;
    const int32x4_t mask = q->field_10;
    const int32x4_t mul = q->field_20;
    const int32x4_t shift = vdupq_n_s32(-q->field_30);
    const s32 max = t->field_1c * 2;
    s32* p = a1[0] + a2;
    s32 i = a2;
    const s32 end = i + count;
    const s32 size = q->field_50 * 2;
    u64 acc = 0;
    while (i < end) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && i < end) {
            s32 x = Unk_40ba60_Decode<false>(t, acc, left);
            x |= Unk_40ba60_Decode<false>(t, acc, left) << size;
            const int32x4_t v =
                vaddq_s32(vqshlq_s32(vmulq_s32(vandq_s32(vdupq_n_s32(x), mask), mul), shift), add);
            vst1q_s32(p, vaddq_s32(v, vld1q_s32(p)));
            p += 4;
            i += 4;
        }
        b->Skip(bits - left);
    }
}

// 0x710040bda0
void Unk_40bda0(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 count) {
    const Unk_40b690_Params* q = t->field_10;
    const int32x4_t add = q->field_0;
    const int32x4_t mask = q->field_10;
    const int32x4_t mul = q->field_20;
    const int32x4_t shift = vdupq_n_s32(-q->field_30);
    const s32 max = t->field_1c * 2;
    s32* p0 = a1[0] + a2;
    s32* p1 = a1[1] + a2;
    s32 i = a2;
    const s32 end = i + count;
    u64 acc = 0;
    while (i < end) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && i < end) {
            const int32x4_t v0 = vaddq_s32(
                vqshlq_s32(
                    vmulq_s32(vandq_s32(vdupq_n_s32(Unk_40ba60_Decode<false>(t, acc, left)), mask),
                              mul),
                    shift),
                add);
            const int32x4_t v1 = vaddq_s32(
                vqshlq_s32(
                    vmulq_s32(vandq_s32(vdupq_n_s32(Unk_40ba60_Decode<false>(t, acc, left)), mask),
                              mul),
                    shift),
                add);
            vst1q_s32(p0, vaddq_s32(vuzp1q_s32(v0, v1), vld1q_s32(p0)));
            p0 += 4;
            vst1q_s32(p1, vaddq_s32(vld1q_s32(p1), vuzp2q_s32(v0, v1)));
            p1 += 4;
            i += 4;
        }
        b->Skip(bits - left);
    }
}

// 0x710040bf50
void Unk_40bf50(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 count) {
    const Unk_40b690_Params* q = t->field_10;
    const int32x4_t add = q->field_0;
    const int32x4_t mask = q->field_10;
    const int32x4_t mul = q->field_20;
    const s32 size = q->field_50 * 4;
    const s32 max = t->field_1c;
    s32* p0 = a1[0] + a2;
    s32* p1 = a1[1] + a2;
    s32 i = a2;
    const s32 end = i + count;
    u64 acc = 0;
    while (i < end) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && i < end) {
            const s32 x = Unk_40ba60_Decode<false>(t, acc, left);
            const int32x4_t v0 = vmlaq_s32(add, vandq_s32(vdupq_n_s32(x), mask), mul);
            const int32x4_t v1 = vmlaq_s32(add, vandq_s32(vdupq_n_s32(x >> size), mask), mul);
            vst1q_s32(p0, vaddq_s32(vuzp1q_s32(v0, v1), vld1q_s32(p0)));
            p0 += 4;
            vst1q_s32(p1, vaddq_s32(vld1q_s32(p1), vuzp2q_s32(v0, v1)));
            p1 += 4;
            i += 4;
        }
        b->Skip(bits - left);
    }
}

// 0x710040c360
void Unk_40c360(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 count) {
    const Unk_40b690_Params* q = t->field_10;
    const int32x4_t add = q->field_0;
    const int32x4_t mask = q->field_10;
    const int32x4_t mul = q->field_20;
    const int32x4_t shift = vdupq_n_s32(-q->field_30);
    const s32 max = t->field_1c;
    s32* p = a1[0] + a2;
    s32 i = a2;
    const s32 end = i + count;
    u64 acc = 0;
    while (i < end) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && i < end) {
            const int32x4_t v = vaddq_s32(
                vqshlq_s32(
                    vmulq_s32(vandq_s32(vdupq_n_s32(Unk_40ba60_Decode<true>(t, acc, left)), mask),
                              mul),
                    shift),
                add);
            vst1q_s32(p, vaddq_s32(v, vld1q_s32(p)));
            p += 4;
            i += 4;
        }
        b->Skip(bits - left);
    }
}

// 0x710040c1c0
void Unk_40c1c0(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 count) {
    const Unk_40b690_Params* q = t->field_10;
    const int32x4_t add = q->field_0;
    const int32x4_t mask = q->field_10;
    const int32x4_t mul = q->field_20;
    const int32x4_t shift = vdupq_n_s32(-q->field_30);
    const s32 max = t->field_1c * 2;
    s32* p = a1[0] + a2;
    s32 i = a2;
    const s32 end = i + count;
    const s32 size = q->field_50 * 2;
    u64 acc = 0;
    while (i < end) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && i < end) {
            s32 x = Unk_40ba60_Decode<true>(t, acc, left);
            x |= Unk_40ba60_Decode<true>(t, acc, left) << size;
            const int32x4_t v =
                vaddq_s32(vqshlq_s32(vmulq_s32(vandq_s32(vdupq_n_s32(x), mask), mul), shift), add);
            vst1q_s32(p, vaddq_s32(v, vld1q_s32(p)));
            p += 4;
            i += 4;
        }
        b->Skip(bits - left);
    }
}

// 0x710040c7d0
void Unk_40c7d0(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 count) {
    const Unk_40b690_Params* q = t->field_10;
    const int32x4_t add = q->field_0;
    const int32x4_t mask = q->field_10;
    const int32x4_t mul = q->field_20;
    const int32x4_t shift = vdupq_n_s32(-q->field_30);
    const s32 max = t->field_1c * 2;
    s32* p0 = a1[0] + a2;
    s32* p1 = a1[1] + a2;
    s32 i = a2;
    const s32 end = i + count;
    u64 acc = 0;
    while (i < end) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && i < end) {
            const int32x4_t v0 = vaddq_s32(
                vqshlq_s32(
                    vmulq_s32(vandq_s32(vdupq_n_s32(Unk_40ba60_Decode<true>(t, acc, left)), mask),
                              mul),
                    shift),
                add);
            const int32x4_t v1 = vaddq_s32(
                vqshlq_s32(
                    vmulq_s32(vandq_s32(vdupq_n_s32(Unk_40ba60_Decode<true>(t, acc, left)), mask),
                              mul),
                    shift),
                add);
            vst1q_s32(p0, vaddq_s32(vuzp1q_s32(v0, v1), vld1q_s32(p0)));
            p0 += 4;
            vst1q_s32(p1, vaddq_s32(vld1q_s32(p1), vuzp2q_s32(v0, v1)));
            p1 += 4;
            i += 4;
        }
        b->Skip(bits - left);
    }
}

// 0x710040c990
void Unk_40c990(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b, s32 count) {
    const Unk_40b690_Params* q = t->field_10;
    const int32x4_t add = q->field_0;
    const int32x4_t mask = q->field_10;
    const int32x4_t mul = q->field_20;
    const s32 size = q->field_50 * 4;
    const s32 max = t->field_1c;
    s32* p0 = a1[0] + a2;
    s32* p1 = a1[1] + a2;
    s32 i = a2;
    const s32 end = i + count;
    u64 acc = 0;
    while (i < end) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && i < end) {
            const s32 x = Unk_40ba60_Decode<true>(t, acc, left);
            const int32x4_t v0 = vmlaq_s32(add, vandq_s32(vdupq_n_s32(x), mask), mul);
            const int32x4_t v1 = vmlaq_s32(add, vandq_s32(vdupq_n_s32(x >> size), mask), mul);
            vst1q_s32(p0, vaddq_s32(vuzp1q_s32(v0, v1), vld1q_s32(p0)));
            p0 += 4;
            vst1q_s32(p1, vaddq_s32(vld1q_s32(p1), vuzp2q_s32(v0, v1)));
            p1 += 4;
            i += 4;
        }
        b->Skip(bits - left);
    }
}

// 0x710040ba60
void Unk_40ba60(const Unk_40b690_Table* t, s32* const*, s32 i, Unk_40b690_Bits* b, s32 count) {
    const s32 max = t->field_1c;
    const s32 end = i + count;
    u64 acc = 0;
    while (i < end) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && i < end) {
            Unk_40ba60_Decode<false>(t, acc, left);
            i += 8;
        }
        b->Skip(bits - left);
    }
}

// 0x710040c490
void Unk_40c490(const Unk_40b690_Table* t, s32* const*, s32 i, Unk_40b690_Bits* b, s32 count) {
    const s32 max = t->field_1c;
    const s32 end = i + count;
    u64 acc = 0;
    while (i < end) {
        acc |= b->Peek();
        s32 bits = 64 - b->field_8;
        s32 left = bits;
        while (left >= max && i < end) {
            Unk_40ba60_Decode<true>(t, acc, left);
            i += 8;
        }
        b->Skip(bits - left);
    }
}
