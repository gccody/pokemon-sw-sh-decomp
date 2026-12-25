// Scope: common
// NEX 4.6.8's DataStore GetObject job (lib/nex/Unk_1580450.h): what it does
// with the response, the headers (slot 15) and each part of the data
// (slot 16), as version 0 has them, with their entries from the receiver base
// (+0xa0).
#include <string.h>

#include "Unk_1580450.h"

namespace nn {
namespace nex {

// 0x7101580450 (version 0's slot 15), 0x71015805b0 (from the receiver base):
// the job is cancelled when Content-Length isn't the info's size.
template <class Traits>
void JobDataStoreGetObject<Traits>::vf15(Unk_1580450_arg1* response, u32 /*status*/) {
    if (Unk_Context() == nullptr) {
        return;
    }
    String value;
    if (response->vf20("Content-Length", &value)) {
        char* end = nullptr;
        char* chars = nullptr;
        Unk_15ba6a0(value, &chars);
        u32 length = strtoul(chars, &end, 10);
        Unk_15ba780(chars);
        if (length != 0 && m_info.field_50 != length) {
            field_29 = true;
            Unk_15c90e0(&m_context);
        }
    }
}

// 0x71015805c0 (version 0's slot 16), 0x7101580810 (from the receiver base): a
// part of the data, to the listener (the info first) or into the buffer.
template <class Traits>
bool JobDataStoreGetObject<Traits>::vf16(const void* data, size_t size) {
    if (Unk_Context() == nullptr) {
        return false;
    }
    if (m_listener != nullptr) {
        if (field_2a) {
            u32 dataId = m_param.field_c;
            field_2a = false;
            if (field_10) {
                m_listener->vf2(dataId, m_info.field_50, m_meta.field_10, m_meta.field_18,
                                m_meta.field_1a, true);
                if (Unk_Context() == nullptr) {
                    return false;
                }
            }
            m_listener->vf3(dataId, m_info.field_50);
            if (Unk_Context() == nullptr) {
                return false;
            }
        }
        if (m_listener->vf4(data, size)) {
            m_received += size;
            return true;
        }
    } else {
        if (m_buffer == nullptr) {
            return true;
        }
        if (m_received + size <= m_bufferSize) {
            memcpy(m_buffer + m_received, data, size);
            m_received += size;
            return true;
        }
        field_28 = true;
        Unk_15c90e0(&m_context);
    }
    return false;
}

template void JobDataStoreGetObject<Unk_DataStoreApiV0>::vf15(Unk_1580450_arg1* response, u32 status);
template bool JobDataStoreGetObject<Unk_DataStoreApiV0>::vf16(const void* data, size_t size);

}  // namespace nex
}  // namespace nn

// 0x7101597be0
template void std::vector<nn::nex::DataStoreKeyValue, nn::nex::MemAllocator<nn::nex::DataStoreKeyValue>>::assign<nn::nex::DataStoreKeyValue*>(nn::nex::DataStoreKeyValue*, nn::nex::DataStoreKeyValue*);
