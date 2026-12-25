// Scope: common
// NEX 4.6.8: the stream-in of a list of ConnectionData.
#include <nn/nex/ByteStream.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/qList.h>
#include "types.h"

using nn::nex::ReadField;

namespace nn {
namespace nex {

// 0x71015e9650 constructs one, 0x71015e9870 copies one, 0x71015e9a40 is its D2.
class StationURL : public RootObject {
public:
    StationURL();
    StationURL(const StationURL& other);
    virtual ~StationURL();
    u8 _8[0x68];
};
PKMN_SIZE_ASSERT(StationURL, 0x70);

class _DDL_ConnectionData : public RootObject {
public:
    _DDL_ConnectionData() : m_version(0) {}
    virtual ~_DDL_ConnectionData() {}
    u8 m_version;
    StationURL field_10;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(_DDL_ConnectionData, m_version, 0x8);
PKMN_OFFSET_ASSERT(_DDL_ConnectionData, field_10, 0x10);
PKMN_OFFSET_ASSERT(_DDL_ConnectionData, field_80, 0x80);

class ConnectionData : public _DDL_ConnectionData {
public:
    ConnectionData() {}
};
PKMN_SIZE_ASSERT(ConnectionData, 0x88);

}  // namespace nex
}  // namespace nn

// 0x710162f8a0 (lib/nex/ddl/Streams.cpp)
struct Unk_162f8a0;
void Unk_162f8a0_read(nn::nex::ByteStream* s, Unk_162f8a0& v);

// Whether `size` bytes are left to read; the error flag otherwise.
static inline bool Unk_HasLeft(nn::nex::ByteStream* s, size_t size) {
    if (s->m_buffer->m_size - s->m_pos < size) {
        s->m_error = true;
        return false;
    }
    return true;
}

// 0x71016388b0
void Unk_16388b0_read(nn::nex::ByteStream* s, nn::nex::qList<nn::nex::ConnectionData>& v) {
    v.clear();
    u32 count;
    ReadField(s, count);
    if (!Unk_HasLeft(s, count) || count >= 0x10000) {
        s->m_error = true;
        return;
    }
    for (u32 i = 0; i < count; i++) {
        nn::nex::ConnectionData data;
        Unk_162f8a0_read(s, reinterpret_cast<Unk_162f8a0&>(data));
        v.push_back(data);
    }
}
