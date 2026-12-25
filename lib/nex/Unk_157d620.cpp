// Scope: common
//
// NEX 4.6.8's request that posts an object's data to DataStore's storage: the form's
// headers, and its body piece by piece.
#include <algorithm>
#include <cstring>

#include "DataStorePostHttpEventListener.h"

namespace nn {
namespace nex {
// N2nn3nex12StringStreamE
class StringStream : public RootObject {
public:
    // 0x71015bd810
    StringStream();
    // 0x71015bd850
    ~StringStream() override;
    // 0x71015bd4f0: appends the string.
    StringStream& Unk_15bd4f0(const String& string);

    char* m_data;
    u8 _10[0x118];
};
PKMN_SIZE_ASSERT(StringStream, 0x128);
}  // namespace nex
}  // namespace nn

// 0x71015b82d0: appends the text (its other callers pass it as a number).
nn::nex::StringStream& Unk_15b82d0(void* self, u64 text);
inline nn::nex::StringStream& operator<<(nn::nex::StringStream& stream, const char* text) {
    return Unk_15b82d0(&stream, reinterpret_cast<u64>(text));
}
inline nn::nex::StringStream& operator<<(nn::nex::StringStream& stream,
                                         const nn::nex::String& string) {
    return stream.Unk_15bd4f0(string);
}

// 0x71015ba6a0, 0x71015ba780: a copy of the string's text, and its end.
void Unk_15ba6a0(const nn::nex::String& string, char** text);
void Unk_15ba780(char* text);
// 0x71015c90e0: cancels the call.
void Unk_15c90e0(void* context);

// (a result with a destructor: the one that isn't used has a place of its own on the stack)
struct Unk_16418e0_Result : Unk_15bbc10 {
    ~Unk_16418e0_Result() {}
};
struct Unk_16418e0_Request {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    // adds a header
    virtual Unk_16418e0_Result vf3(const char* name, const char* value);
    virtual void vf4();
    virtual void vf5();
    // the body's size
    virtual void vf6(size_t size);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    // the root certificate
    virtual void vf22(const u8* data, size_t size);
    virtual void vf23(u64 arg);

    u32 field_8;
    u32 field_c;
    u64 field_10;
    u64 field_18;
};
// 0x7101626130: the text between the parts of the request's form.
const char* Unk_1626130(Unk_16418e0_Request* request);

namespace nn {
namespace nex {

// the parts of the form: a field, the start of the file, the end
static void Unk_AppendField(qVector<char>* out, const String& boundary, const String& name,
                            const String& value) {
    StringStream part;
    part << "--" << boundary << "\r\n"
         << "Content-Disposition: form-data; name=\"" << name << "\""
         << "\r\n"
         << "\r\n"
         << value << "\r\n";
    String string(part.m_data);
    char* text;
    Unk_15ba6a0(string, &text);
    out->insert(out->end(), text, text + strlen(text));
    Unk_15ba780(text);
}
static void Unk_AppendFile(qVector<char>* out, const String& boundary) {
    StringStream part;
    part << "--" << boundary << "\r\n"
         << "Content-Disposition: form-data; name=\"file\""
         << "\r\n"
         << "\r\n";
    String string(part.m_data);
    char* text;
    Unk_15ba6a0(string, &text);
    out->insert(out->end(), text, text + strlen(text));
    Unk_15ba780(text);
}
static void Unk_AppendEnd(qVector<char>* out, const String& boundary) {
    StringStream part;
    part << "\r\n"
         << "--" << boundary << "--"
         << "\r\n";
    String string(part.m_data);
    char* text;
    Unk_15ba6a0(string, &text);
    out->insert(out->end(), text, text + strlen(text));
    Unk_15ba780(text);
}
// takes up to `size` bytes off the start
inline size_t Unk_Take(qVector<char>* from, char* buffer, size_t size) {
    size = std::min(from->size(), size);
    std::copy(from->begin(), from->begin() + size, buffer);
    from->erase(from->begin(), from->begin() + size);
    return size;
}

// 0x710157d570 (D2), 0x710157d5d0 (D0)
DataStorePostHttpEventListener::~DataStorePostHttpEventListener() {}

// 0x710157d620
void DataStorePostHttpEventListener::vf2(Unk_16418e0_Request* request) {
    if (Unk_15c5e40(Unk_CallContexts(), m_callId) == nullptr) {
        return;
    }
    request->field_c = field_28;
    request->vf23(field_30);
    request->field_10 = field_38;
    request->field_18 = field_40;
    for (qVector<DataStoreKeyValue>::iterator it = m_headers->begin(); it != m_headers->end();
         ++it) {
        char* name;
        char* value;
        Unk_15ba6a0(it->m_key, &name);
        Unk_15ba6a0(it->m_value, &value);
        request->vf3(name, value);
        Unk_15ba780(name);
        Unk_15ba780(value);
    }
    if (!m_rootCa->empty()) {
        request->vf22(m_rootCa->data(), m_rootCa->size());
    }
    for (qVector<DataStoreKeyValue>::iterator it = m_form->begin(); it != m_form->end(); ++it) {
        Unk_AppendField(&m_head, String(Unk_1626130(request)), it->m_key, it->m_value);
    }
    Unk_AppendFile(&m_head, String(Unk_1626130(request)));
    Unk_AppendEnd(&m_tail, String(Unk_1626130(request)));
    request->vf6(m_head.size() + m_size + m_tail.size());
}

// 0x710157db40
size_t DataStorePostHttpEventListener::vf3(Unk_16418e0_Request*, char* buffer, size_t size,
                                           bool* last) {
    ProtocolCallContext* context = Unk_15c5e40(Unk_CallContexts(), m_callId);
    if (context == nullptr) {
        return 0;
    }
    if (m_dataSent) {
        size = Unk_Take(&m_tail, buffer, size);
        if (m_tail.empty()) {
            if (m_position != m_size) {
                Unk_15c90e0(context);
                return 0;
            }
            *last = true;
        }
        return size;
    }
    if (!m_head.empty()) {
        return Unk_Take(&m_head, buffer, size);
    }
    if (m_data != nullptr) {
        size = std::min(m_size - m_position, size);
        memcpy(buffer, m_data + m_position, size);
        if (m_position + size == m_size) {
            m_dataSent = true;
        }
    } else {
        size = m_source->vf2(buffer, size, &m_dataSent);
    }
    m_position += size;
    if (m_position > m_size) {
        Unk_15c90e0(context);
        return 0;
    }
    return size;
}

}  // namespace nex
}  // namespace nn
