#pragma once
// Classes with two callables (vf0 and vf1 invoke them) and a reference to the
// object they belong to, which their destructors hand to Unk_5e2bc0, and the
// shader variation's record built around one (0x1f0 bytes: its default
// constructor is 0x71005fc550, its copy constructor 0x7100611bd0, its
// destructor 0x7100682dd0). The members of gflib3's draw classes are vectors of
// these. src/unsorted/Unk_c794a0.cpp has the same classes with only their copy
// constructors. Placeholder names: rename once the classes are known.
#include <cstring>
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2bc0.h"

// A string's hash (64-bit FNV-1a): a struct, copied as one.
struct Unk_5cf0f0_Hash {
    u64 field_0;
};

inline Unk_5cf0f0_Hash Unk_5cf0f0_MakeHash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    while (*str != '\0')
        hash = (hash ^ static_cast<u8>(*str++)) * 0x100000001b3;
    return Unk_5cf0f0_Hash{hash};
}

// A string and its hash, copied member by member.
struct Unk_5cf0f0_String {
    Unk_5cf0f0_String() : field_0{0xcbf29ce484222645}, field_8(""), field_10(0) {}
    explicit Unk_5cf0f0_String(const char* str) : field_8(str), field_10(std::strlen(str)) {
        field_0 = Unk_5cf0f0_MakeHash(str);
    }
    Unk_5cf0f0_String(const Unk_5cf0f0_String& other)
        : field_0(other.field_0), field_8(other.field_8), field_10(other.field_10) {}
    Unk_5cf0f0_String& operator=(const Unk_5cf0f0_String& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    Unk_5cf0f0_Hash field_0;
    const char* field_8;
    u64 field_10;
};

// A name: the string and what holds its characters.
struct Unk_5cf0f0_Name {
    Unk_5cf0f0_Name() {}
    explicit Unk_5cf0f0_Name(const char* str) : field_0(str) {}
    explicit Unk_5cf0f0_Name(const Unk_5cf0f0_String& string) : field_0(string) {}

    Unk_5cf0f0_String field_0;
    Unk_239a418_Ref2<Unk_239a418_Handle> field_18;
};
PKMN_SIZE_ASSERT(Unk_5cf0f0_Name, 0x20);
PKMN_OFFSET_ASSERT(Unk_5cf0f0_Name, field_18, 0x18);

// A type-erased callable, 0x80 bytes (Unk_23d4470_Callable,
// src/unsorted/Unk_23d4470.h): its functions are copied as one, and only of one
// that holds something.
class Unk_611bd0_Callable {
public:
    struct Functions {
        Functions() : field_0(nullptr), field_8(nullptr), field_10(nullptr), field_18(nullptr) {}

        void (*field_0)(void* storage);
        void (*field_8)(void* storage);
        void (*field_10)(const void* from, void* to);  // copies the storage
        void (*field_18)(void* from, void* to);        // moves it
    };

    Unk_611bd0_Callable() {}
    Unk_611bd0_Callable(const Unk_611bd0_Callable& other) {
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
    }
    Unk_611bd0_Callable(Unk_611bd0_Callable&& other) {
        if (other.field_0.field_18) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Unk_Reset();
        }
    }
    ~Unk_611bd0_Callable() { Unk_Reset(); }

    Unk_611bd0_Callable& operator=(const Unk_611bd0_Callable& other) {
        Unk_Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }
    Unk_611bd0_Callable& operator=(Unk_611bd0_Callable&& other) {
        Unk_Reset();
        if (other.field_0.field_18) {
            other.field_0.field_18(other.field_20, field_20);
            field_0 = other.field_0;
            other.Unk_Reset();
        }
        return *this;
    }

    void Unk_Reset() {
        if (void (*destroy)(void*) = field_0.field_8) {
            field_0 = Functions();
            destroy(field_20);
        }
    }

    Functions field_0;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_611bd0_Callable, 0x80);

// Vtables 0x710236d1b8 and 0x710236d2e8.
class Unk_236d1b8 {
public:
    Unk_236d1b8() = default;
    Unk_236d1b8(const Unk_236d1b8& other) = default;
    Unk_236d1b8& operator=(const Unk_236d1b8& other) = default;
    Unk_236d1b8& operator=(Unk_236d1b8&& other) = default;
    ~Unk_236d1b8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        if (Unk_239a418* object = field_8.Release())
            static_cast<Unk_239a458*>(object)->vf5();
    }

    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_611bd0_Callable field_10;
    Unk_611bd0_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d1b8, 0x110);

class Unk_236d2e8 : public Unk_236d1b8 {
public:
    Unk_236d2e8() = default;
    Unk_236d2e8(const Unk_236d2e8& other) = default;
    Unk_236d2e8& operator=(const Unk_236d2e8& other) = default;
    Unk_236d2e8& operator=(Unk_236d2e8&& other) = default;

    void vf0() override;
    void vf1() override;
};

// Vtables 0x710236d1d8 and 0x710236d308.
class Unk_236d1d8 {
public:
    Unk_236d1d8() = default;
    Unk_236d1d8(const Unk_236d1d8& other) = default;
    Unk_236d1d8& operator=(const Unk_236d1d8& other) = default;
    Unk_236d1d8& operator=(Unk_236d1d8&& other) = default;
    ~Unk_236d1d8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        if (Unk_239a418* object = field_8.Release())
            static_cast<Unk_239a458*>(object)->vf5();
    }

    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_611bd0_Callable field_10;
    Unk_611bd0_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d1d8, 0x110);

class Unk_236d308 : public Unk_236d1d8 {
public:
    Unk_236d308() = default;
    Unk_236d308(const Unk_236d308& other) = default;
    Unk_236d308& operator=(const Unk_236d308& other) = default;
    Unk_236d308& operator=(Unk_236d308&& other) = default;

    void vf0() override;
    void vf1() override;
};

// Vtables 0x71023c1460 and 0x71023c1440.
class Unk_23c1460 {
public:
    Unk_23c1460() = default;
    Unk_23c1460(const Unk_23c1460& other) = default;
    ~Unk_23c1460() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        if (Unk_239a418* object = field_8.Release())
            static_cast<Unk_239a458*>(object)->vf5();
    }

    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_611bd0_Callable field_10;
    Unk_611bd0_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23c1460, 0x110);

class Unk_23c1440 : public Unk_23c1460 {
public:
    void vf0() override;
    void vf1() override;
};

// What frames a texture's descriptor is made from (0x71017873f0 sets it up).
struct Unk_17873f0_Info {
    Unk_17873f0_Info() : field_0(0), field_8(0), field_10(0), field_18(0) {}

    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_17873f0_Info, 0x20);

// 0x71017873f0
void Unk_17873f0(Unk_17873f0_Info* self);

// Six numbers of a shader's texture.
struct Unk_5fc600_Size {
    Unk_5fc600_Size() : field_0(0), field_4(0), field_8(0), field_c(0), field_10(0), field_14(0) {}

    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_SIZE_ASSERT(Unk_5fc600_Size, 0x18);

// What the record holds: two names, the callbacks, three textures with their
// sizes, the sampler and what it's made from. Unk_5fc600.cpp has its functions.
struct Unk_611bd0_Fields {
    // 0x71005fc550
    Unk_611bd0_Fields();
    // 0x71005fc600: finds the texture by the name.
    Unk_611bd0_Fields(const Unk_236d1d8& callbacks, const Unk_5cf0f0_Name& name);
    // 0x71005fc870: of three textures and their sizes.
    Unk_611bd0_Fields(Unk_239a418_Ref2<Unk_239a418> texture0,
                      Unk_239a418_Ref2<Unk_239a418> texture1,
                      Unk_239a418_Ref2<Unk_239a418> texture2,
                      const Unk_5fc600_Size& size0,
                      const Unk_5fc600_Size& size1,
                      const Unk_5fc600_Size& size2);
    // 0x71005fc9d0: another record's, with a second name and two numbers.
    Unk_611bd0_Fields(const Unk_611bd0_Fields& other,
                      u32 arg1,
                      u32 arg2,
                      const Unk_5cf0f0_Name& name);
    // 0x71005fcc40: the same, with another sampler.
    Unk_611bd0_Fields(const Unk_611bd0_Fields& other,
                      Unk_17873f0_Info info,
                      u32 arg2,
                      u32 arg3,
                      const Unk_5cf0f0_Name& name);
    // 0x7100611bd0
    Unk_611bd0_Fields(const Unk_611bd0_Fields& other);
    // 0x7100611740
    Unk_611bd0_Fields& operator=(Unk_611bd0_Fields&& other);
    // 0x7100699f60
    Unk_611bd0_Fields& operator=(const Unk_611bd0_Fields& other);

    const Unk_239a418_Ref2<Unk_239a418>& Unk_GetTexture(u32 index) const {
        return field_150[index];
    }

    Unk_5cf0f0_Name field_0;
    Unk_5cf0f0_Name field_20;
    Unk_236d308 field_40;
    Unk_239a418_Ref2<Unk_239a418> field_150[3];
    Unk_239a418_Ref2<Unk_239a418> field_168;
    Unk_17873f0_Info field_170;
    Unk_5fc600_Size field_190[3];
    u32 field_1d8;
    u32 field_1dc;
    bool field_1e0;  // the sampler (+0x168) has to be made
};
PKMN_SIZE_ASSERT(Unk_611bd0_Fields, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_611bd0_Fields, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_611bd0_Fields, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_611bd0_Fields, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_611bd0_Fields, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_611bd0_Fields, field_1e0, 0x1e0);

// The record's functions, for callers that have no type for it.
void Unk_682dd0(void* self);  // the destructor
inline void Unk_5fc550(void* self) {
    new (self) Unk_611bd0_Fields();
}
inline void Unk_5fc600(void* self, void* callbacks, void* name) {
    new (self) Unk_611bd0_Fields(*static_cast<const Unk_236d1d8*>(callbacks),
                                 *static_cast<const Unk_5cf0f0_Name*>(name));
}
inline void Unk_5fc9d0(void* self, void* other, u32 arg2, u32 arg3, void* name) {
    new (self) Unk_611bd0_Fields(*static_cast<const Unk_611bd0_Fields*>(other), arg2, arg3,
                                 *static_cast<const Unk_5cf0f0_Name*>(name));
}
inline void Unk_611bd0(void* self, void* other) {
    new (self) Unk_611bd0_Fields(*static_cast<const Unk_611bd0_Fields*>(other));
}
inline void Unk_611740(void* self, void* other) {
    *static_cast<Unk_611bd0_Fields*>(self) =
        static_cast<Unk_611bd0_Fields&&>(*static_cast<Unk_611bd0_Fields*>(other));
}

// The record.
struct alignas(16) Unk_611bd0_Record {
    Unk_611bd0_Record() { new (this) Unk_611bd0_Fields(); }
    Unk_611bd0_Record(const Unk_236d1d8& callbacks, const Unk_5cf0f0_Name& name) {
        new (this) Unk_611bd0_Fields(callbacks, name);
    }
    Unk_611bd0_Record(const Unk_611bd0_Record& other,
                      u32 arg1,
                      u32 arg2,
                      const Unk_5cf0f0_Name& name) {
        new (this) Unk_611bd0_Fields(other.Unk_Get(), arg1, arg2, name);
    }
    Unk_611bd0_Record(const Unk_611bd0_Record& other,
                      const Unk_17873f0_Info& info,
                      u32 arg2,
                      u32 arg3,
                      const Unk_5cf0f0_Name& name) {
        new (this) Unk_611bd0_Fields(other.Unk_Get(), info, arg2, arg3, name);
    }
    Unk_611bd0_Record(const Unk_611bd0_Record& other) {
        new (this) Unk_611bd0_Fields(other.Unk_Get());
    }
    ~Unk_611bd0_Record() { Unk_682dd0(this); }

    Unk_611bd0_Record& operator=(Unk_611bd0_Record&& other) {
        Unk_Get() = static_cast<Unk_611bd0_Fields&&>(other.Unk_Get());
        return *this;
    }

    Unk_611bd0_Fields& Unk_Get() { return *reinterpret_cast<Unk_611bd0_Fields*>(this); }
    const Unk_611bd0_Fields& Unk_Get() const {
        return *reinterpret_cast<const Unk_611bd0_Fields*>(this);
    }

    u8 field_0[0x1f0];
};
PKMN_SIZE_ASSERT(Unk_611bd0_Record, 0x1f0);
