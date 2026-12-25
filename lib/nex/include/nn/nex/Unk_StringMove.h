#pragma once
// nn::nex::String's move assignment, for the functions that inline it (its
// right operand is evaluated first; lib/nex/Unk_15ac280.cpp has the swap out of
// line).
#include <nn/nex/String.h>

template <class T>
inline void Unk_Swap(T& a, T& b) {
    T t = a;
    a = b;
    b = t;
}
template <class T, size_t N>
inline void Unk_Swap(T (&a)[N], T (&b)[N]) {
    for (size_t i = 0; i < N; ++i) Unk_Swap(a[i], b[i]);
}
inline void Unk_Move(nn::nex::String&& from, nn::nex::String& to) {
    if (&to == &from) {
        return;
    }
    bool own = to.m_ptr == to.m_buf;
    bool otherOwn = from.m_ptr == from.m_buf;
    Unk_Swap(to.m_buf, from.m_buf);
    Unk_Swap(to.m_ptr, from.m_ptr);
    Unk_Swap(to.m_capacity, from.m_capacity);
    if (own) from.m_ptr = from.m_buf;
    if (otherOwn) to.m_ptr = to.m_buf;
}
