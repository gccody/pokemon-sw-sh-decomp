// Scope: common
// Pia's NEX requests of a matchmake session: its creation's setting, the creation and the join.
#include <types.h>

void* Unk_15b6dc0(size_t size);
void Unk_15b6e10(void* p);

void* Unk_15bbf10(size_t size);
void Unk_15bbf60(void* p);

namespace nn {
namespace nex {

class RootObject {
public:
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void* operator new[](size_t size) noexcept { return Unk_15bbf10(size); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
    static void operator delete(void*, void*) noexcept {}
    static void operator delete[](void* p) { Unk_15bbf60(p); }
    virtual ~RootObject() {}
};
PKMN_SIZE_ASSERT(RootObject, 0x8);

class Unk_15b6dc0_Object {
public:
    static void* operator new(size_t size) noexcept { return Unk_15b6dc0(size); }
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void* operator new[](size_t size) noexcept { return Unk_15bbf10(size); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
    static void operator delete(void*, void*) noexcept {}
};

}
}

namespace nn {
namespace nex {
class String;
}
}

void Unk_15bc1e0(nn::nex::String* self, const char* str, size_t length);
void Unk_15bc340(nn::nex::String* self, const char16_t* str, size_t length);

namespace nn {
namespace nex {

class String : public RootObject {
public:
    String() : m_ptr(m_buf), m_capacity(sizeof(m_buf)) { m_buf[0] = '\0'; }

    explicit String(const char* text) {
        m_buf[0] = '\0';
        m_ptr = m_buf;
        m_capacity = sizeof(m_buf);
        Unk_15bc1e0(this, text, static_cast<size_t>(-1));
    }

    explicit String(const char16_t* text) {
        m_buf[0] = '\0';
        m_ptr = m_buf;
        m_capacity = sizeof(m_buf);
        Unk_15bc340(this, text, static_cast<size_t>(-1));
    }

    String(const String& other) : String() { Unk_15bc1e0(this, other.m_ptr, static_cast<size_t>(-1)); }

    String(String&& other) noexcept : String() {
        if (this != &other) {
            Unk_15ac280(other);
        }
    }

    String(const char* first, size_t firstLength, const char* second, size_t secondLength);
    virtual ~String() { Unk_15bc310(); }

    String& operator=(const String& other);

    void Unk_15ac280(String& other);

    void Unk_15bc310();

    char m_buf[16];
    char* m_ptr;
    size_t m_capacity;
};
PKMN_SIZE_ASSERT(String, 0x28);
PKMN_OFFSET_ASSERT(String, m_ptr, 0x18);

}
}
#include <pia/common/Unk_165e060.h>
struct Unk_1655190;
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_16e9360_Setting {
    void Unk_SetNumber(u32 number) { field_c = number; }
    void Unk_SetName(const nn::nex::String& name) { field_68 = name; }

    u8 _0[0xc];
    u32 field_c;
    u8 _10[0x58];
    nn::nex::String field_68;
};
PKMN_OFFSET_ASSERT(Unk_16e9360_Setting, field_68, 0x68);
struct Unk_16e9360_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x78];
    Unk_16e9360_Setting* field_d8;
    u8 _e0[0x58];
    u8 field_138[0x8];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16e9360_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16e9360_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16e9360_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16e9360_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e9360_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e9360_Self, field_2c0, 0x2c0);
bool Unk_159f950(void*, void*, void*, void*, void*);
bool Unk_159fb90(void*, void*, u32, void*, void*);
void Unk_1655190_update(Unk_1655190*);

struct Unk_16f1420;
struct Unk_17360c0;
struct Unk_165be70;
struct Unk_165c180;
struct Unk_165c080_arg0;
void Unk_15a7310(void* self);
const u8* Unk_16f1420_get(const Unk_16f1420* self);
u32 Unk_17360c0_get(const Unk_17360c0* self);
u64 Unk_165be70_get(const Unk_165be70* self);
u32 Unk_165c180_get(const Unk_165c180* self);
u32 Unk_165c080(const Unk_165c080_arg0* self);

// A setting's name.
template <typename T>
inline const T* Unk_GetName(const void* setting) {
    return reinterpret_cast<const T*>(Unk_16f1420_get(static_cast<const Unk_16f1420*>(setting)));
}

// 0x71016e8740: the setting's number and its name, in either of two encodings.
nn::pia::Unk_165e060 Unk_16e8740(void* a0, void* a1) {
    Unk_16e9360_Self* self = static_cast<Unk_16e9360_Self*>(a0);
    Unk_15a7310(self->field_d8);
    self->field_d8->Unk_SetNumber(Unk_17360c0_get(static_cast<const Unk_17360c0*>(a1)));
    if (Unk_165c080(Unk_GetName<Unk_165c080_arg0>(a1)) != 0) {
        if (Unk_165c180_get(Unk_GetName<Unk_165c180>(a1)) == 2) {
            self->field_d8->Unk_SetName(nn::nex::String(reinterpret_cast<const char16_t*>(Unk_165be70_get(Unk_GetName<Unk_165be70>(a1)))));
        } else {
            self->field_d8->Unk_SetName(nn::nex::String(reinterpret_cast<const char*>(Unk_165be70_get(Unk_GetName<Unk_165be70>(a1)))));
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016e9360
nn::pia::Unk_165e060 Unk_16e9360(void* a0, void* a1) {
    Unk_16e9360_Self* self = static_cast<Unk_16e9360_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_2c0 = p1_;
    u8* station = reinterpret_cast<u8*>(&self->field_140);
    bool r0 = Unk_159f950(self->field_58, station, self->field_d8, self->field_138, Unk_Temporary(nn::nex::String("")));
    if (r0) {
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}

// 0x71016e99a0
nn::pia::Unk_165e060 Unk_16e99a0(void* a0, void* a1) {
    Unk_16e9360_Self* self = static_cast<Unk_16e9360_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_2c0 = p1_;
    u8* station = self->field_140;
    bool r0 = Unk_159fb90(self->field_58, station, self->field_d8->field_c, Unk_Temporary(nn::nex::String("")), &self->field_d8->field_68);
    if (r0) {
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}
