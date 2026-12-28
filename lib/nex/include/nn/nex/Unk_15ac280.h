#pragma once
// nn::nex::String's swap, for the files whose calls inline it.
#include "String.h"

template <class T>
inline void Unk_Swap(T& a, T& b) {
    T c = a;
    a = b;
    b = c;
}

template <class T, size_t N>
inline void Unk_Swap(T (&a)[N], T (&b)[N]) {
    for (size_t i = 0; i < N; ++i) Unk_Swap(a[i], b[i]);
}

// The two strings swapped (nn::nex::String::Unk_15ac280 is this out of line).
inline void Unk_SwapStrings(nn::nex::String& self, nn::nex::String& other) {
    const bool own = self.m_ptr == self.m_buf;
    const bool otherOwn = other.m_ptr == other.m_buf;
    Unk_Swap(self.m_buf, other.m_buf);
    Unk_Swap(self.m_ptr, other.m_ptr);
    Unk_Swap(self.m_capacity, other.m_capacity);
    if (own) other.m_ptr = other.m_buf;
    if (otherOwn) self.m_ptr = self.m_buf;
}
