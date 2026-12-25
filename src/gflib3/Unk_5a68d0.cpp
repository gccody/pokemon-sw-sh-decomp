// Scope: common
// Tracks of numbers and of bools at a time: a table's field 4 has the times,
// field 6 the values at them. The vectors' and rotations' are in
// src/unsorted/Unk_5a2510.cpp. Placeholder names: rename once the classes are
// known.
#include <algorithm>

#include <types.h>

#include "flatbuffers/flatbuffers.h"

// The first time from the third on that isn't before `time`: the first two and
// the last are only looked at through their neighbours.
template <class T>
inline u32 Unk_FindNext(const T* times, u32 count, f32 time) {
    return std::lower_bound(times + 2, times + count - 1, time) - times;
}

// How far the time is from the key before `next` to `next`.
template <class T>
inline f32 Unk_RateAt(const T* times, u32 next, f32 time) {
    const u32 last = next - 1;
    return (time - times[last]) / (times[next] - times[last]);
}

// The curve through the values before `next` and at it, with their neighbours
// for the slopes.
inline f32 Unk_CurveAt(const flatbuffers::Vector<f32>* values, u32 next, f32 t) {
    const f32 p1 = values->Get(next - 1);
    if (t <= 0.0f)
        return p1;
    const f32 p2 = values->Get(next);
    if (t >= 1.0f)
        return p2;
    const f32 p0 = values->Get(next - 2);
    const f32 p3 = values->Get(next + 1);
    const f32 m1 = (p2 - p0) * 0.5f;
    const f32 m2 = (p3 - p1) * 0.5f;
    const f32 a = m2 + (p1 * 2.0f - p2 * 2.0f + m1);
    const f32 b = p1 * -3.0f + p2 * 3.0f - m1 * 2.0f - m2;
    return p1 + t * (m1 + t * (b + t * a));
}

template <class T>
inline f32 Unk_SampleNumber(const flatbuffers::Vector<T>* keys,
                            const flatbuffers::Vector<f32>* values,
                            f32 time) {
    const T* times = reinterpret_cast<const T*>(keys->Data());
    const u32 next = Unk_FindNext<T>(times, values->size(), time);
    const f32 t = Unk_RateAt<T>(times, next, time);
    return Unk_CurveAt(values, next, t);
}

template <class T>
f32 Unk_NumberAt(const flatbuffers::Table* track, f32 time) {
    return Unk_SampleNumber<T>(track->GetPointer<const flatbuffers::Vector<T>*>(4),
                               track->GetPointer<const flatbuffers::Vector<f32>*>(6), time);
}

// The first time after `time`.
template <class T>
inline u32 Unk_FindAfter(const T* times, u32 count, f32 time) {
    return std::upper_bound(times, times + count, time) - times;
}

// The last value set by `time`: the bools are bits.
template <class T>
inline bool Unk_SampleBool(const flatbuffers::Vector<T>* keys,
                           const flatbuffers::Vector<u8>* values,
                           f32 time) {
    const T* times = reinterpret_cast<const T*>(keys->Data());
    const u32 index = Unk_FindAfter<T>(times, keys->size(), time) - 1;
    const u32 byte = index / 8;
    const u32 bit = index % 8;
    const u8 bits = values->Get(byte);
    return (bits & (1u << bit)) != 0;
}

template <class T>
bool Unk_BoolAt(const flatbuffers::Table* track, f32 time) {
    return Unk_SampleBool<T>(track->GetPointer<const flatbuffers::Vector<T>*>(4),
                             track->GetPointer<const flatbuffers::Vector<u8>*>(6), time);
}

// 0x71005a68d0
bool Unk_5a68d0(void* track, f32 time) {
    return Unk_BoolAt<u16>(static_cast<const flatbuffers::Table*>(track), time);
}

// 0x71005a6b10
f32 Unk_5a6b10(void* track, f32 time) {
    return Unk_NumberAt<u16>(static_cast<const flatbuffers::Table*>(track), time);
}

// 0x71005a6c80
f32 Unk_5a6c80(void* track, f32 time) {
    return Unk_NumberAt<u8>(static_cast<const flatbuffers::Table*>(track), time);
}
