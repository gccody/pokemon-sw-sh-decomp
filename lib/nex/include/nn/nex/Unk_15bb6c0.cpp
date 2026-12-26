// Scope: common
// NEX 4.6.8: the end of OnlineCore's Platform/Core/Result.cpp (the result
// constructors, which name it in __FILE__) and the functions linked before
// it: String's assignments, a byte ring buffer, a random generator's seeding
// and rapidjson 1.1 object lookups. Everything the executable doesn't name
// keeps a placeholder.
#include <stdlib.h>
#include <string.h>

#include <nn/nex/Call.h>
#include <nn/nex/String.h>
#include <rapidjson/document.h>

// 0x71015bab00
nn::nex::String& nn::nex::String::operator=(const String& other) {
    if (this != &other) {
        Unk_15bc1e0(this, other.m_ptr, static_cast<size_t>(-1));
    }
    return *this;
}

// 0x71015bb6c0
nn::nex::String* Unk_15bb6c0(nn::nex::String* self, const char* str) {
    if (self->m_ptr != str) {
        Unk_15bc1e0(self, str, static_cast<size_t>(-1));
    }
    return self;
}

// A byte ring buffer: the data at m_readPos, m_size bytes of it.
struct Unk_15bb700 {
    void advanceRead(int size) { m_readPos = (m_readPos + size) % m_capacity; }

    u8 _0[0x8];
    u8* m_buffer;
    u8 _10[0x10];
    size_t m_writePos;
    size_t m_readPos;
    size_t m_size;
    size_t m_capacity;
};
PKMN_OFFSET_ASSERT(Unk_15bb700, m_buffer, 0x8);
PKMN_OFFSET_ASSERT(Unk_15bb700, m_writePos, 0x20);
PKMN_OFFSET_ASSERT(Unk_15bb700, m_readPos, 0x28);
PKMN_OFFSET_ASSERT(Unk_15bb700, m_size, 0x30);
PKMN_SIZE_ASSERT(Unk_15bb700, 0x40);

// 0x71015bb700: appends `size` bytes.
void Unk_15bb700_write(Unk_15bb700* self, const void* data, size_t size) {
    size_t space = self->m_capacity - self->m_writePos;
    if (size < space) {
        memcpy(self->m_buffer + self->m_writePos, data, size);
        self->m_size += size;
        self->m_writePos += size;
        return;
    }
    memcpy(self->m_buffer + self->m_writePos, data, space);
    self->m_size += space;
    self->m_writePos = (self->m_writePos + space) % self->m_capacity;
    size -= space;
    if (size != 0) {
        memcpy(self->m_buffer, static_cast<const u8*>(data) + space, size);
        self->m_size += size;
        self->m_writePos = size;
    }
}

// 0x71015bb7c0: copies the first `size` bytes out, leaving them in.
void Unk_15bb7c0_peek(const Unk_15bb700* self, void* data, size_t size) {
    size_t space = self->m_capacity - self->m_readPos;
    if (size < space) {
        memcpy(data, self->m_buffer + self->m_readPos, size);
        return;
    }
    memcpy(data, self->m_buffer + self->m_readPos, space);
    size -= space;
    if (size != 0) {
        memcpy(static_cast<u8*>(data) + space, self->m_buffer, size);
    }
}

// 0x71015bb850: drops the first `size` bytes.
void Unk_15bb850_skip(Unk_15bb700* self, size_t size) {
    self->advanceRead(size);
    self->m_size -= size;
}

// A Mersenne Twister's state (its matrix 0x9908b0df), seeded the 1998 way
// (sgenrand: each word the previous one times 69069).
struct Unk_15bb890 {
    void seed(u32 seed) {
        m_state[0] = seed;
        for (m_index = 1; m_index < 624; m_index++) {
            m_state[m_index] = m_state[m_index - 1] * 69069;
        }
    }

    u32 m_state[624];
    u32 m_index;
    u32 m_mag01[2];
};
PKMN_OFFSET_ASSERT(Unk_15bb890, m_index, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_15bb890, m_mag01, 0x9c4);
PKMN_SIZE_ASSERT(Unk_15bb890, 0x9cc);

// 0x71015bafc0: the next number, below `limit`.
u32 Unk_15bafc0(Unk_15bb890* self, u32 limit) {
    if (limit == 0) {
        return 0;
    }
    u32* state = self->m_state;
    if (self->m_index >= 624) {
        if (self->m_index == 625) {
            self->seed(4357);
        }
        u32 i;
        for (i = 0; i < 624 - 397; i++) {
            u32 y = (state[i] & 0x80000000) | (state[i + 1] & 0x7fffffff);
            state[i] = state[i + 397] ^ (y >> 1) ^ self->m_mag01[y & 1];
        }
        for (; i < 624 - 1; i++) {
            u32 y = (state[i] & 0x80000000) | (state[i + 1] & 0x7fffffff);
            state[i] = state[i + (397 - 624)] ^ (y >> 1) ^ self->m_mag01[y & 1];
        }
        u32 y = (state[624 - 1] & 0x80000000) | (state[0] & 0x7fffffff);
        state[624 - 1] = state[397 - 1] ^ (y >> 1) ^ self->m_mag01[y & 1];
        self->m_index = 0;
    }
    u32 y = state[self->m_index++];
    y ^= y >> 11;
    y ^= (y << 7) & 0x9d2c5680;
    y ^= (y << 15) & 0xefc60000;
    y ^= y >> 18;
    return y % limit;
}

// 0x71015bb890
void Unk_15bb890_init(Unk_15bb890* self) {
    self->m_mag01[0] = 0;
    self->m_mag01[1] = 0x9908b0df;
    self->seed(1);
}

// 0x71015bb900
void Unk_15bb900(void*) {}

// NEX's allocation hooks, null for malloc and free. A block starts with the
// function that frees it.
extern void* (*Unk_27f2a70)(size_t size);
extern void (*Unk_27f2a78)(void* p);

struct Unk_15c0f20_Block {
    void (*m_free)(void* p);
    u64 field_8;
};

inline void* Unk_15c0f20_Allocate(size_t size) {
    size_t total = (size + sizeof(Unk_15c0f20_Block) + 7) & ~static_cast<size_t>(7);
    Unk_15c0f20_Block* block =
        static_cast<Unk_15c0f20_Block*>(Unk_27f2a70 != nullptr ? Unk_27f2a70(total) : malloc(total));
    block->m_free = Unk_27f2a78;
    return block + 1;
}

inline void Unk_15c0f20_Free(void* p) {
    if (p == nullptr) {
        return;
    }
    Unk_15c0f20_Block* block = static_cast<Unk_15c0f20_Block*>(p) - 1;
    if (block->m_free != nullptr) {
        block->m_free(block);
    } else {
        free(block);
    }
}

// The allocator rapidjson is instantiated with, itself allocated by the hooks.
class Unk_15c0f20_Allocator {
public:
    static const bool kNeedFree = true;

    static void* operator new(size_t size) noexcept { return Unk_15c0f20_Allocate(size); }
    static void operator delete(void* p) noexcept { Unk_15c0f20_Free(p); }

    void* Malloc(size_t size) { return size != 0 ? Unk_15c0f20_Allocate(size) : nullptr; }
    void* Realloc(void* old, size_t oldSize, size_t size) {
        if (size == 0) {
            Unk_15c0f20_Free(old);
            return nullptr;
        }
        void* p = Unk_15c0f20_Allocate(size);
        memcpy(p, old, oldSize > size ? size : oldSize);
        Unk_15c0f20_Free(old);
        return p;
    }
    static void Free(void* p) { Unk_15c0f20_Free(p); }
};

typedef rapidjson::GenericDocument<rapidjson::UTF8<>,
                                   rapidjson::MemoryPoolAllocator<Unk_15c0f20_Allocator>,
                                   Unk_15c0f20_Allocator>
    Unk_15bb910;
typedef Unk_15bb910::ValueType Unk_15bb950_Value;

// 0x71015bb910: true when `json` parses.
bool Unk_15bb910_parse(Unk_15bb910* self, const char* json) {
    self->Parse(json);
    return self->GetParseError() == rapidjson::kParseErrorNone;
}

// 0x71015bb950: the bool member `name` of `object`.
bool Unk_15bb950(const Unk_15bb910* self,
                 const Unk_15bb950_Value& object,
                 const char* name,
                 bool* value) {
    Unk_15bb950_Value::ConstMemberIterator member = object.FindMember(name);
    if (member != self->MemberEnd() && member->value.IsBool()) {
        *value = member->value.GetBool();
        return true;
    }
    return false;
}

// 0x71015bbaa0: the number member `name` of `object`, as an int.
bool Unk_15bbaa0(const Unk_15bb910* self,
                 const Unk_15bb950_Value& object,
                 const char* name,
                 int* value) {
    Unk_15bb950_Value::ConstMemberIterator member = object.FindMember(name);
    if (member == self->MemberEnd()) {
        return false;
    }
    if (!member->value.IsNumber()) {
        return false;
    }
    *value = member->value.GetInt();
    return true;
}

// Platform/Core/Result.cpp's __FILE__.
#define UNK_RESULT_FILE "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Platform/Core/Result.cpp"

// 0x71015bbbe0: a failure.
void Unk_15bbbe0(Unk_15bbc10* self) {
    self->m_code = 0x80010001;
    self->m_file = UNK_RESULT_FILE;
    self->m_line = 95;
}

// 0x71015bbc10
Unk_15bbc10::Unk_15bbc10(const u32& code) {
    m_code = code;
    m_file = UNK_RESULT_FILE;
    m_line = 102;
}

// 0x71015bbc30: success or failure.
void Unk_15bbc30(Unk_15bbc10* self, const bool& success) {
    self->m_code = success ? 0x10001 : 0x80010001;
    self->m_file = UNK_RESULT_FILE;
    self->m_line = 116;
}

// 0x71015bbcb0: success or failure (an assignment: it returns the result).
Unk_15bbc10* Unk_15bbcb0(Unk_15bbc10* self, const bool& success) {
    self->m_code = success ? 0x10001 : 0x80010001;
    self->m_file = UNK_RESULT_FILE;
    self->m_line = 145;
    return self;
}
