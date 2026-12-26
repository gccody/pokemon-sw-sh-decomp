// Scope: common
//
// NEX 4.6.8's HTTP connection over libcurl (RTTI: N2nn3nex18CurlHttpConnectionE, derived from
// N2nn3nex14HttpConnectionE): its request is made with curl's easy interface, which a thread runs.
// The other functions of the class are in the files named by their addresses. The members' names
// and the buffer classes' are placeholders.
#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <utility>
#include <vector>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/ObjectThread.h>
#include <nn/nex/StringStream.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qVector.h>

#include "Unk_15c64b0.h"

extern "C" {
struct curl_slist;
curl_slist* curl_slist_append(curl_slist* list, const char* text);
int curl_easy_perform(void* handle);
void curl_easy_cleanup(void* handle);
int curl_easy_setopt(void* handle, int option, ...);
}
// curl's options (their values in curl.h)
enum {
    CURLOPT_LOW_SPEED_LIMIT = 19,
    CURLOPT_LOW_SPEED_TIME = 20,
    CURLOPT_NOPROGRESS = 43,
    CURLOPT_POST = 47,
    CURLOPT_POSTFIELDSIZE = 60,
    CURLOPT_NOSIGNAL = 99,
    CURLOPT_WRITEDATA = 10001,
    CURLOPT_READDATA = 10009,
    CURLOPT_POSTFIELDS = 10015,
    CURLOPT_HTTPHEADER = 10023,
    CURLOPT_MIMEPOST = 10024,
    CURLOPT_HEADERDATA = 10029,
    CURLOPT_PROGRESSDATA = 10057,
    CURLOPT_SSL_CTX_DATA = 10109,
    CURLOPT_SOCKOPTDATA = 10149,
    CURLOPT_WRITEFUNCTION = 20011,
    CURLOPT_READFUNCTION = 20012,
    CURLOPT_PROGRESSFUNCTION = 20056,
    CURLOPT_HEADERFUNCTION = 20079,
    CURLOPT_SSL_CTX_FUNCTION = 20108,
    CURLOPT_SOCKOPTFUNCTION = 20148,
};

// A value that threads share.
template <class T>
class Unk_Shared {
public:
    Unk_Shared(T value) { *this = value; }
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};

struct Unk_15bb700;
struct Unk_1625470_Self;
namespace nn {
namespace ssl {
class Context;
}
}  // namespace nn

void Unk_15bbc30(Unk_15bbc10* self, const bool& success);
// 0x71015bb700: appends the bytes to the ring.
void Unk_15bb700_write(Unk_15bb700* ring, const void* data, size_t size);
// 0x71015ba6a0, 0x71015ba780: a copy of the string's text, and its end.
void Unk_15ba6a0(const nn::nex::String& string, char** text);
void Unk_15ba780(char* text);
nn::nex::String* Unk_15bb6c0(nn::nex::String* self, const char* str);
struct Unk_Time {
    Unk_Time() {}
    Unk_Time(const Unk_Time& other) : m_value(other.m_value) {}

    u64 m_value;
};
// 0x71015b8d60: the time.
Unk_Time Unk_15b8d60();
struct Unk_15bd900;
u64 Unk_15bd900_get(const Unk_15bd900* stream);

// libcurl's callbacks: a received part, the body's next part, a header, the progress, the
// connection's TLS context, a new socket.
size_t Unk_1624e40_call(void* data, size_t size, size_t count, void* self);
size_t Unk_1624fc0_call(void* data, size_t size, size_t count, void* self);
size_t Unk_1625130_call(void* data, size_t size, size_t count, void* self);
bool Unk_1625470(Unk_1625470_Self* self);
s32 Unk_16254d0(void* handle, nn::ssl::Context* context);
__attribute__((visibility("hidden"))) u32 Unk_16262a0(void* self, u32 socket);

// The result of a request that ended with curl's code.
inline Unk_15bbc10 Unk_GetResult(int code) {
    u32 result;
    switch (code) {
    case 0:
        result = 0x10001;
        break;
    case 5:
        result = 0x80050015;
        break;
    case 6:
        result = 0x80050014;
        break;
    case 55:
        result = 0x80050009;
        break;
    case 56:
        result = 0x80050009;
        break;
    default:
        result = 0x80050001;
        break;
    }
    return Unk_15bbc10(result);
}

// A result of success or failure.
struct Unk_BoolResult : Unk_15bbc10 {
    explicit Unk_BoolResult(bool success) { Unk_15bbc30(this, success); }
    using Unk_15bbc10::operator=;
};

namespace nn {
namespace nex {

// A ring of a fixed number of elements.
template <class T>
class Unk_Ring : public Unk_15b6dc0_Object {
public:
    explicit Unk_Ring(size_t capacity)
        : m_data(capacity), m_end(0), m_begin(0), m_size(0), m_capacity(capacity) {}

    // An element's place; a search is over when it has come around to the end.
    class Iterator {
    public:
        Iterator(Unk_Ring* ring, size_t index, bool isEnd)
            : m_ring(ring), m_index(index), m_isEnd(isEnd) {}
        T& operator*() const { return m_ring->m_data[m_index]; }
        T* operator->() const { return &m_ring->m_data[m_index]; }
        Iterator& operator++() {
            m_index = (m_index + 1) % m_ring->m_capacity;
            m_isEnd = m_ring->m_end == m_index;
            return *this;
        }
        bool operator==(const Iterator& other) const {
            if (IsAtEndOfEmpty() && other.IsAtEndOfEmpty()) {
                return true;
            }
            return m_index == other.m_index && m_isEnd == other.m_isEnd;
        }
        bool operator!=(const Iterator& other) const { return !(*this == other); }

    private:
        bool IsAtEndOfEmpty() const { return m_ring->m_size == 0 && m_ring->m_end == m_index; }

        Unk_Ring* m_ring;
        size_t m_index;
        bool m_isEnd;
    };
    Iterator begin() { return Iterator(this, m_begin, false); }
    Iterator end() { return Iterator(this, m_end, true); }

    size_t GetRoom() const { return m_capacity - m_size; }
    T& at(size_t index) {
        const size_t place = (m_begin + index) % m_capacity;
        return m_data.at(place);
    }
    void Add(const T& value) {
        if (m_size == m_capacity) {
            return;
        }
        m_data[m_end] = value;
        m_end = (m_end + 1) % m_capacity;
        m_size++;
    }

    u8 _0[8];
    qVector<T> m_data;
    size_t m_end;
    size_t m_begin;
    size_t m_size;
    size_t m_capacity;
};

// The first character of the text that is one of `characters`, or null.
inline const char* Unk_FindFirstOf(const char* text, const char* characters) {
    size_t length = strlen(text);
    size_t count = strlen(characters);
    for (size_t i = 0; i < length; i++) {
        for (size_t j = 0; j < count; j++) {
            if (text[i] == characters[j]) {
                return text + i;
            }
        }
    }
    return nullptr;
}

// Texts, one after the other in a ring of bytes.
class Unk_2453ee8 {
public:
    explicit Unk_2453ee8(size_t capacity) : m_ring(capacity) {}
    // 0x71016258d0, 0x710162a900
    virtual ~Unk_2453ee8();

    // Adds the bytes, or one when there are none; null when there is no room for them.
    inline char* Append(const char* data, size_t size) {
        size_t count = size != 0 ? size : 1;
        if (m_ring.GetRoom() < count) {
            return nullptr;
        }
        Unk_15bb700_write(reinterpret_cast<Unk_15bb700*>(&m_ring), data, count);
        return &m_ring.at(m_ring.m_size - count);
    }

    Unk_Ring<char> m_ring;
};
PKMN_SIZE_ASSERT(Unk_2453ee8, 0x48);

class HttpConnection : public RootObject {
public:
    HttpConnection()
        : field_8(2), field_c(16), field_10(0), field_18(0), field_20(false), field_21(true),
          field_22(true) {
        memset(m_boundary, 0, sizeof(m_boundary));
    }
    ~HttpConnection() override;
    virtual void vf2() = 0;
    virtual Unk_15bbc10 vf3(const char* name, const char* value) = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual Unk_15bbc10 vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual bool vf20(const char* name, String* value) = 0;
    virtual void vf21();
    virtual void vf22() = 0;
    virtual void vf23(u64) = 0;

    s32 field_8;  // the method (2: POST)
    u32 field_c;  // the thread's priority
    u64 field_10;
    u64 field_18;
    Unk_Shared<bool> field_20;
    bool field_21;
    bool field_22;
    char m_boundary[41];  // between the parts of a form
};

class CurlHttpConnection : public HttpConnection {
public:
    CurlHttpConnection();
    // 0x7101625730, 0x7101625900 (lib/nex/lifted)
    ~CurlHttpConnection() override;
    void vf2() override;
    Unk_15bbc10 vf3(const char* name, const char* value) override;
    void vf4() override;
    void vf5() override;
    void vf6() override;
    void vf8() override;
    void vf9() override;
    Unk_15bbc10 vf10() override;
    void vf11() override;
    void vf12() override;
    void vf13() override;
    void vf14() override;
    void vf15() override;
    void vf16() override;
    void vf17() override;
    void vf18() override;
    void vf19() override;
    bool vf20(const char* name, String* value) override;
    void vf21() override;
    void vf22() override;
    void vf23(u64) override;

    size_t Unk_1625150(const char* data, size_t size, size_t count);
    void Unk_1625e70();
    const char* Unk_1626130();
    void Unk_1626320(void*);

    // A response's header: its name and its value.
    typedef std::pair<const char*, const char*> Header;

    StringStream m_body;
    char* m_bodyText;
    curl_slist* m_headers;
    s32 m_status;
    void* m_curl;
    ObjectThread<CurlHttpConnection, void*>* m_thread;
    Unk_BoolResult m_result;
    ForcedCriticalSection m_cs;
    Unk_Shared<bool> field_200;  // the request has ended
    bool field_201;  // it's cancelled
    bool field_202;
    Unk_Shared<bool> field_203;
    Unk_Shared<bool> field_204;
    size_t field_208;  // the form's size
    bool field_210;    // the request has an "expect" header
    Unk_Ring<char>* field_218;
    const void* field_220;
    u64 field_228;
    u64 field_230;
    qVector<void*> field_238;
    size_t field_250;
    Unk_2453ee8 m_responseTexts;
    Unk_Ring<Header> m_responseHeaders;
};
PKMN_OFFSET_ASSERT(CurlHttpConnection, m_boundary, 0x23);
PKMN_OFFSET_ASSERT(CurlHttpConnection, m_body, 0x50);
PKMN_OFFSET_ASSERT(CurlHttpConnection, m_curl, 0x190);
PKMN_OFFSET_ASSERT(CurlHttpConnection, m_cs, 0x1b8);
PKMN_OFFSET_ASSERT(CurlHttpConnection, field_208, 0x208);
PKMN_OFFSET_ASSERT(CurlHttpConnection, field_238, 0x238);
PKMN_OFFSET_ASSERT(CurlHttpConnection, m_responseTexts, 0x258);
PKMN_OFFSET_ASSERT(CurlHttpConnection, m_responseHeaders, 0x2a0);
PKMN_SIZE_ASSERT(CurlHttpConnection, 0x2e0);

// 0x7101625150: a header of the response, in lower case and with its value.
size_t CurlHttpConnection::Unk_1625150(const char* data, size_t size, size_t count) {
    const size_t total = count * size;
    Unk_ScopedLock lock(m_cs);
    if (field_201) {
        return total;
    }
    if (strncmp(data, "HTTP/", 5) == 0) {
        const char* status = strchr(data, ' ');
        if (status != nullptr) {
            m_status = atoi(status + 1);
        }
    }
    const char* colon = strstr(data, ":");
    if (colon == nullptr) {
        return total;
    }
    char* name = m_responseTexts.Append(data, colon - data);
    if (name == nullptr) {
        return total;
    }
    if (m_responseTexts.Append("", 0) == nullptr) {
        return total;
    }
    for (char* c = name; *c != '\0'; c++) {
        *c = tolower(static_cast<u8>(*c));
    }
    const char* value = colon + strcspn(colon, ": ") + 2;
    const char* valueEnd = Unk_FindFirstOf(value, "\r\n");
    if (valueEnd == nullptr) {
        return total;
    }
    char* text = m_responseTexts.Append(value, valueEnd - value);
    if (text == nullptr) {
        return total;
    }
    if (m_responseTexts.Append("", 0) == nullptr) {
        return total;
    }
    m_responseHeaders.Add(Header(name, text));
    return total;
}

// 0x7101625500
CurlHttpConnection::CurlHttpConnection()
    : m_bodyText(nullptr), m_headers(nullptr), m_status(0), m_curl(nullptr), m_thread(nullptr),
      m_result(true), m_cs(0x20000000, true), field_200(false), field_201(false), field_202(false),
      field_203(true), field_204(true), field_208(0), field_210(false), field_218(nullptr),
      field_220(nullptr), field_228(0), field_230(0), field_250(0x4000), m_responseTexts(0x2000),
      m_responseHeaders(32) {}

// 0x7101625c10: adds a header.
Unk_15bbc10 CurlHttpConnection::vf3(const char* name, const char* value) {
    Unk_ScopedLock lock(m_cs);
    String nameString(name);
    String valueString(value);
    StringStream stream;
    stream << nameString << ": " << valueString;
    if (strcmp(name, "expect") == 0) {
        field_210 = true;
    }
    String header(stream.m_data);
    char* text = nullptr;
    Unk_15ba6a0(header, &text);
    m_headers = curl_slist_append(m_headers, text);
    Unk_15ba780(text);
    return Unk_15bbc10(0x10001);
}

// 0x7101625e70: gives curl the request.
// NON_MATCHING: the original reads field_204 again after it clears it.
void CurlHttpConnection::Unk_1625e70() {
    Unk_ScopedLock lock(m_cs);
    if (field_8 == 2) {
        curl_easy_setopt(m_curl, CURLOPT_POST, -1L);
        if (field_20) {
            char header[128];
            if (!field_210) {
                m_headers = curl_slist_append(m_headers, "expect:");
            }
            sprintf(header, "Content-Length: %u", static_cast<u32>(field_208));
            m_headers = curl_slist_append(m_headers, header);
            sprintf(header, "Content-Type: multipart/form-data; boundary=%s", Unk_1626130());
            m_headers = curl_slist_append(m_headers, header);
            curl_easy_setopt(m_curl, CURLOPT_READFUNCTION, Unk_1624fc0_call);
            curl_easy_setopt(m_curl, CURLOPT_READDATA, this);
            field_204 = false;
            field_203 = field_204;
        } else if (Unk_15bd900_get(reinterpret_cast<const Unk_15bd900*>(&m_body)) != 0) {
            String body(m_body.m_data);
            Unk_15ba6a0(body, &m_bodyText);
            curl_easy_setopt(m_curl, CURLOPT_POSTFIELDS, m_bodyText);
            curl_easy_setopt(m_curl, CURLOPT_POSTFIELDSIZE,
                             Unk_15bd900_get(reinterpret_cast<const Unk_15bd900*>(&m_body)));
        } else {
            curl_easy_setopt(m_curl, CURLOPT_MIMEPOST, field_220);
        }
    }
    curl_easy_setopt(m_curl, CURLOPT_HTTPHEADER, m_headers);
    curl_easy_setopt(m_curl, CURLOPT_HEADERFUNCTION, Unk_1625130_call);
    curl_easy_setopt(m_curl, CURLOPT_HEADERDATA, this);
    curl_easy_setopt(m_curl, CURLOPT_WRITEFUNCTION, Unk_1624e40_call);
    curl_easy_setopt(m_curl, CURLOPT_WRITEDATA, this);
    curl_easy_setopt(m_curl, CURLOPT_NOPROGRESS, 0);
    curl_easy_setopt(m_curl, CURLOPT_PROGRESSFUNCTION, Unk_1625470);
    curl_easy_setopt(m_curl, CURLOPT_PROGRESSDATA, this);
    curl_easy_setopt(m_curl, CURLOPT_SOCKOPTFUNCTION, Unk_16262a0);
    curl_easy_setopt(m_curl, CURLOPT_SOCKOPTDATA, this);
    curl_easy_setopt(m_curl, CURLOPT_NOSIGNAL, 1);
    curl_easy_setopt(m_curl, CURLOPT_LOW_SPEED_LIMIT, 1);
    curl_easy_setopt(m_curl, CURLOPT_LOW_SPEED_TIME, 120);
    curl_easy_setopt(m_curl, CURLOPT_SSL_CTX_FUNCTION, Unk_16254d0);
    curl_easy_setopt(m_curl, CURLOPT_SSL_CTX_DATA, this);
}

// 0x7101626130: the text between the parts of a form, made from the time's checksum.
const char* CurlHttpConnection::Unk_1626130() {
    if (m_boundary[0] == '\0') {
        u64 time = Unk_15b8d60().m_value;
        Buffer data(8, 0);
        MD5Checksum checksum;
        Buffer sum(checksum.vf7(), 0);
        Unk_15c3ee0(&data, &time, sizeof(time), static_cast<u64>(-1));
        checksum.vf2(data, &sum);
        char* text = nullptr;
        Unk_15ba6a0(sum.Unk_15c8730(), &text);
        snprintf(m_boundary, sizeof(m_boundary), "--------BOUNDARY--------%s", text);
        m_boundary[sizeof(m_boundary) - 1] = '\0';
        Unk_15ba780(text);
    }
    return m_boundary;
}

// 0x7101626420: starts the request, on a thread of its own.
Unk_15bbc10 CurlHttpConnection::vf10() {
    Unk_ScopedLock lock(m_cs);
    if (field_250 < 0x4000) {
        return Unk_15bbc10(0x8001000a);
    }
    field_218 = new Unk_Ring<char>(field_250);
    Unk_1625e70();
    m_thread = ::new (Unk_15b6dc0(sizeof(ObjectThread<CurlHttpConnection, void*>)))
        ObjectThread<CurlHttpConnection, void*>(String("CurlHttpConnection Thread"), field_c);
    m_thread->m_function = &CurlHttpConnection::Unk_1626320;
    m_thread->m_object = this;
    m_thread->m_arg = nullptr;
    Unk_15ba370(m_thread, 0x8000);
    return Unk_15bbc10(0x10001);
}

// 0x7101626320: what the thread runs.
void CurlHttpConnection::Unk_1626320(void*) {
    int code = curl_easy_perform(m_curl);
    curl_easy_cleanup(m_curl);
    m_curl = nullptr;
    Unk_ScopedLock lock(m_cs);
    m_result = Unk_GetResult(code);
    field_200 = true;
}

// 0x7101626c30: the value of a header of the response; false when it has none of the name.
bool CurlHttpConnection::vf20(const char* name, String* value) {
    Unk_ScopedLock lock(m_cs);
    qVector<char> key(strlen(name) + 1);
    strcpy(&key[0], name);
    for (char* c = &key[0]; *c != '\0'; c++) {
        *c = tolower(static_cast<u8>(*c));
    }
    auto it = m_responseHeaders.begin();
    auto end = m_responseHeaders.end();
    for (; it != end; ++it) {
        if (strcmp(&key[0], it->first) == 0) {
            break;
        }
    }
    if (it == m_responseHeaders.end()) {
        return false;
    }
    Unk_15bb6c0(value, it->second);
    return true;
}

}  // namespace nex
}  // namespace nn
