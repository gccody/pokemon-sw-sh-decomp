// Scope: common
//
// NEX's readers of lists of numbers, of lists of such lists and of a map.
#include <map>
#include <nn/nex/ByteStream.h>
#include <nn/nex/qVector.h>

void Unk_15adc30(void*, void*);
inline void Read(nn::nex::ByteStream* s, nn::nex::qVector<u16>& v) {
    Unk_15adc30(s, &v);
}
#include "ListReader.h"

// Whether `size` bytes are left to read; sets the stream's error flag if not.
inline bool Unk_HasLeft(nn::nex::ByteStream* s, u32 size) {
    if (s->m_buffer->m_size - s->m_pos < size) {
        s->m_error = true;
        return false;
    }
    return true;
}

template <class T>
inline __attribute__((always_inline)) void Unk_ReadScalars(nn::nex::ByteStream* s, nn::nex::qVector<T>& list) {
    list.clear();
    u32 size;
    if (!nn::nex::ReadLength(s, size)) {
        return;
    }
    list.reserve(size);
    for (u32 i = 0; i < size; ++i) {
        if (s->m_error) {
            break;
        }
        T value;
        if (!nn::nex::ReadField(s, value)) {
            list.clear();
            break;
        }
        list.push_back(value);
    }
}

// 0x71015a6180
void Unk_15a6180(void* a0, void* a1) {
    Unk_ReadScalars(static_cast<nn::nex::ByteStream*>(a0), *static_cast<nn::nex::qVector<u32>*>(a1));
}

// 0x71015adc30
void Unk_15adc30(void* a0, void* a1) {
    Unk_ReadScalars(static_cast<nn::nex::ByteStream*>(a0), *static_cast<nn::nex::qVector<u16>*>(a1));
}

struct Unk_15a7a80;
struct Unk_15afb10;

// 0x71015a7a80
void Unk_15a7a80_read(nn::nex::ByteStream* s, Unk_15a7a80& v) {
    nn::nex::qVector<nn::nex::qVector<u16>>& list = reinterpret_cast<nn::nex::qVector<nn::nex::qVector<u16>>&>(v);
    list.clear();
    u32 size;
    if (!nn::nex::ReadLength(s, size)) {
        return;
    }
    list.reserve(size);
    for (u32 i = 0; i < size; ++i) {
        if (s->m_error) {
            break;
        }
        nn::nex::qVector<u16> value;
        Unk_15adc30(s, &value);
        if (s->m_error) {
            list.clear();
            break;
        }
        list.push_back(value);
    }
}

// 0x71015afb10
void Unk_15afb10_read(nn::nex::ByteStream* s, Unk_15afb10& v) {
    Unk_ReadScalars(s, reinterpret_cast<nn::nex::qVector<u64>&>(v));
}

// 0x71015ada30
template void std::vector<nn::nex::qVector<u16>, nn::nex::MemAllocator<nn::nex::qVector<u16>>>::reserve(size_t);
// 0x71015adf60
template void std::vector<nn::nex::qVector<u16>, nn::nex::MemAllocator<nn::nex::qVector<u16>>>::__push_back_slow_path(const nn::nex::qVector<u16>&);
