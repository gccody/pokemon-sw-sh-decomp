// Scope: common
// nn::nex::String: swaps two strings. Each keeps using its own buffer if the
// text was in the other's.
#include <nn/nex/String.h>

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

// 0x71015ac280
void nn::nex::String::Unk_15ac280(String& other) {
    const bool own = m_ptr == m_buf;
    const bool otherOwn = other.m_ptr == other.m_buf;
    Unk_Swap(m_buf, other.m_buf);
    Unk_Swap(m_ptr, other.m_ptr);
    Unk_Swap(m_capacity, other.m_capacity);
    if (own) other.m_ptr = other.m_buf;
    if (otherOwn) m_ptr = m_buf;
}
