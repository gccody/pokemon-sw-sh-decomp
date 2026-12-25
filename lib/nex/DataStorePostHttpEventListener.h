// Scope: common
//
// NEX 4.6.8's request that posts an object's data to DataStore's storage.
#pragma once

#include "Unk_1580450.h"

struct Unk_16418e0_Request;

namespace nn {
namespace nex {

// N2nn3nex17HttpEventListenerE: what an HTTP request asks while it is made.
class HttpEventListener {
public:
    virtual ~HttpEventListener() {}
    // the request is about to be sent: its headers and size
    virtual void vf2(Unk_16418e0_Request* request) = 0;
    // the next `size` bytes of the body; returns how many there were
    virtual size_t vf3(Unk_16418e0_Request* request, char* buffer, size_t size, bool* last) = 0;
    virtual void vf4() = 0;
    virtual u32 vf5() = 0;
};

// N2nn3nex30DataStorePostHttpEventListenerE: a form (multipart/form-data) with the fields
// the server gave and the data as its file.
class DataStorePostHttpEventListener : public HttpEventListener, public Unk_15b6dc0_Object {
public:
    // Where the data comes from when it isn't in memory.
    struct Source {
        virtual void vf0();
        virtual void vf1();
        // copies the next bytes; returns how many
        virtual size_t vf2(char* buffer, size_t size, bool* last);
    };

    DataStorePostHttpEventListener(u32 callId, qVector<DataStoreKeyValue>* headers,
                                   qVector<DataStoreKeyValue>* form, qVector<u8>* rootCa,
                                   u32 a5, u64 a6, u64 a7, u64 a8, const void* data, size_t size,
                                   Source* source)
        : m_callId(callId), m_headers(headers), m_form(form), m_rootCa(rootCa), field_28(a5),
          field_30(a6), field_38(a7), field_40(a8), m_data(static_cast<const char*>(data)),
          m_size(size), m_source(source), m_position(0), m_dataSent(false) {}
    // 0x710157d570 (D2), 0x710157d5d0 (D0)
    ~DataStorePostHttpEventListener() override;
    void vf2(Unk_16418e0_Request* request) override;
    size_t vf3(Unk_16418e0_Request* request, char* buffer, size_t size, bool* last) override;
    void vf4() override {}
    u32 vf5() override { return 1; }

    u32 m_callId;
    qVector<DataStoreKeyValue>* m_headers;
    qVector<DataStoreKeyValue>* m_form;
    qVector<u8>* m_rootCa;
    u32 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    const char* m_data;
    size_t m_size;
    Source* m_source;
    size_t m_position;
    qVector<char> m_head;  // the form up to the data
    qVector<char> m_tail;  // and after it
    bool m_dataSent;
};
PKMN_OFFSET_ASSERT(DataStorePostHttpEventListener, m_head, 0x68);
PKMN_SIZE_ASSERT(DataStorePostHttpEventListener, 0xa0);

}  // namespace nex
}  // namespace nn
