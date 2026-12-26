#pragma once
// N2nn3nex10StationURLE: a URL of a station, kept as its fields, as its text,
// or as both. Placeholder names but for the class's own (RTTI) and the maps'.
#include <cstring>
#include <nn/nex/Unk_StringMap.h>
#include <nn/nex/qList.h>

void Unk_1618200(void* self, void* other);

namespace nn {
namespace nex {

// As lib/nex/socket/InetAddress.cpp has it.
class InetAddress : public RootObject {
public:
    InetAddress();
    // 0x7101618240
    InetAddress(const char* text, u16 port);
    // 0x7101618440
    InetAddress(u32 host, u16 port);
    InetAddress(const InetAddress& other);
    virtual ~InetAddress();
    void Unk_1618170();
    s64 Unk_16180e0() const;
    InetAddress& operator=(const InetAddress& other) {
        Unk_1618200(this, const_cast<InetAddress*>(&other));
        return *this;
    }
    u8 m_sockaddr[16];  // a sockaddr_in: length, family, port, address
    u8 _18[0x70];
    u32 field_88;
};
PKMN_SIZE_ASSERT(InetAddress, 0x90);

}  // namespace nex
}  // namespace nn

// 0x71016182b0: sets an address from its text, whether it could.
bool Unk_16182b0(void* self, void* text);
// 0x7101618410: sets an address's port.
struct Unk_1618410;
void Unk_1618410_call(Unk_1618410* self, u16 port);
// 0x71015e9b40: fills the URL's fields from its text.
void Unk_15e9b40(void* self);
// 0x71015e9900: makes the URL a copy of the other.
void Unk_15e9900(void* self, void* other);

namespace nn {
namespace nex {

class StationURL : public RootObject {
public:
    // 0x71015e9650. The functions with a URL among their locals inline it.
    StationURL() : m_text(nullptr), field_68(true), field_69(false), field_6a(true) {
        m_address = new InetAddress();
        SetScheme(1);
    }
    // 0x71015e9780
    explicit StationURL(const char* text)
        : m_text(nullptr), field_68(false), field_69(true), field_6a(false) {
        m_address = new InetAddress();
        SetText(text);
    }
    explicit StationURL(const String& text)
        : m_text(nullptr), field_68(false), field_69(true), field_6a(false) {
        m_address = new InetAddress();
        SetText(text.m_ptr);
    }
    // 0x71015e9870
    StationURL(const StationURL& other)
        : m_text(nullptr), field_68(true), field_69(false), field_6a(false) {
        m_address = new InetAddress();
        Copy(other);
    }
    // 0x71015e9a40
    virtual ~StationURL() {
        FreeText();
        delete m_address;
    }
    // 0x71015e47e0
    StationURL& operator=(const StationURL& other) {
        Copy(other);
        return *this;
    }
    void Copy(const StationURL& other) {
        Unk_15e9900(this, const_cast<StationURL*>(&other));
    }

    // Fills the fields from the text, if only that is there.
    void Parse() {
        if (!field_68) {
            Unk_15e9b40(this);
        }
    }
    // The address, to be changed: the text is out of date after it.
    InetAddress* Address() {
        Parse();
        field_69 = false;
        return m_address;
    }
    void SetScheme(u32 scheme) {
        Parse();
        m_scheme = scheme;
        field_69 = false;
    }
    void SetAddress(const char* address) {
        Unk_16182b0(Address(), const_cast<char*>(address));
    }
    void SetAddress(const InetAddress& address) {
        Parse();
        *m_address = address;
        field_69 = false;
    }
    void SetPort(u16 port) {
        Parse();
        Unk_1618410_call(reinterpret_cast<Unk_1618410*>(m_address), port);
        field_69 = false;
    }
    void FreeText() {
        if (m_text != nullptr) {
            Unk_15b9390(reinterpret_cast<void*>(reinterpret_cast<u64>(m_text) - 4));
            m_text = nullptr;
            field_69 = false;
        }
    }
    void SetText(const char* text) {
        FreeText();
        if (text != nullptr) {
            size_t length = strlen(text);
            // The text's size comes before it.
            u32* buffer = static_cast<u32*>(Unk_15b9340(length + 1 + 4));
            *buffer = static_cast<u32>(length + 1);
            m_text = reinterpret_cast<char*>(buffer + 1);
            strncpy(m_text, text, length + 1);
            m_text[length] = '\0';
            field_69 = true;
            field_68 = false;
            field_6a = false;
        }
    }

    InetAddress* m_address;
    u32 m_scheme;
    Unk_1610dd0 field_18;
    Unk_1611190 field_30;
    Unk_1611190 field_48;
    char* m_text;
    bool field_68;  // the fields are valid
    bool field_69;  // the text is valid
    bool field_6a;
};
PKMN_SIZE_ASSERT(StationURL, 0x70);
PKMN_OFFSET_ASSERT(StationURL, m_text, 0x60);

}  // namespace nex
}  // namespace nn
