// Scope: common
#include <string.h>
#include <types.h>
#include <memory>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

namespace nn {
namespace ssl {
struct Context {
    enum SslVersion : s32 {};
    Context();
    ~Context();
    s32 Create(SslVersion version);
    s32 Destroy();
    u64 field_0;
};
}  // namespace ssl
}  // namespace nn

extern "C" int curl_easy_setopt(void*, int, ...);
u32 Unk_6de690(void*);
extern "C" int curl_easy_getinfo(void*, int, ...);
extern "C" int curl_easy_perform(void*);
extern "C" void curl_easy_cleanup(void*);
u64 Unk_6ddd70(void*, u64, u64, void*);
struct Unk_6ddde0;
void Unk_6ddde0_update(Unk_6ddde0*);

template <class T>
using Unk_6dde00_Ptr = std::unique_ptr<T, Unk_23f4660_Deleter>;

inline Unk_6dde00_Ptr<nn::ssl::Context> Unk_6dde00_MakeContext(Unk_239a418_Allocator* heap) {
    void* p = heap->vf2(sizeof(nn::ssl::Context), alignof(nn::ssl::Context));
    Unk_2771620_Scope scope(heap);
    return Unk_6dde00_Ptr<nn::ssl::Context>(
        new (p) nn::ssl::Context(),
        Unk_23f4660_Deleter{heap, sizeof(nn::ssl::Context), alignof(nn::ssl::Context)});
}

// What the callbacks write to and read from.
struct Unk_6dde00_Reply {
    s32 field_0;
    u8* field_8;
};
struct Unk_6dde00_Body {
    s32 field_0;
    u8* field_8;
    s32 field_10;
    u8* field_18;
};

struct Unk_6dde00 {
    void* field_0 = nullptr;
    s32 field_8 = 0;
    void* field_10 = nullptr;
    Unk_6dde00_Ptr<u8[]> field_18;
    Unk_6dde00_Ptr<u8[]> field_38;
    Unk_6dde00_Reply field_58;
    Unk_6dde00_Body field_68;
    Unk_239a418_Allocator* field_88;
    Unk_6dde00_Ptr<nn::ssl::Context> field_90;
    u32 field_b0 = 0;
    s64 field_b8 = 0;
};
PKMN_OFFSET_ASSERT(Unk_6dde00, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6dde00, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6dde00, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6dde00, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6dde00, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_6dde00, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6dde00, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6dde00, field_b8, 0xb8);

// 0x71006de320
void Unk_6de320(void* a0, void* a1, u64 a2) {
    Unk_6dde00* self = static_cast<Unk_6dde00*>(a0);
    self->field_68.field_8 = self->field_38.get();
    if (a2 != 0) {
        memcpy(self->field_68.field_8, a1, a2);
    } else {
        strncpy(reinterpret_cast<char*>(self->field_68.field_8), static_cast<const char*>(a1),
                0x7fff);
        a2 = strnlen(reinterpret_cast<const char*>(self->field_68.field_8), 0x7fff);
    }
    self->field_68.field_0 = a2;
    self->field_68.field_10 = a2;
    self->field_68.field_18 = self->field_68.field_8;
    curl_easy_setopt(self->field_0, 0x2f, 1);
    curl_easy_setopt(self->field_0, 0x4e2c, &Unk_6ddd70);
    curl_easy_setopt(self->field_0, 0x2719, &self->field_68);
    curl_easy_setopt(self->field_0, 0x3c, self->field_68.field_0);
    curl_easy_setopt(self->field_0, 0x4ec7, &Unk_6ddde0_update);
    curl_easy_setopt(self->field_0, 0x27b8, &self->field_68);
}

// 0x71006de3f0
bool Unk_6de3f0(void* a0, void* a1) {
    Unk_6dde00* self = static_cast<Unk_6dde00*>(a0);
    const char* url = static_cast<const char*>(a1);
    if (url == nullptr || strncmp(url, "https", 5) != 0) {
        return true;
    }
    bool created = false;
    self->field_90 = Unk_6dde00_MakeContext(self->field_88);
    if (self->field_90 != nullptr) {
        self->field_b0 = self->field_90->Create(static_cast<nn::ssl::Context::SslVersion>(1));
        if (self->field_b0 == 0) {
            created = true;
            if (curl_easy_setopt(self->field_0, 0x2906, self->field_90.get()) == 0) {
                return true;
            }
        }
    }
    if (self->field_90 != nullptr) {
        if (created) {
            self->field_90->Destroy();
        }
        self->field_90.reset();
    }
    return false;
}

// 0x71006de730
bool Unk_6de730(void* a0) {
    Unk_6dde00* self = *static_cast<Unk_6dde00**>(a0);
    self->field_8 = curl_easy_perform(self->field_0);
    if (self->field_8 != 0) {
        self->field_b0 = Unk_6de690(self);
    } else {
        curl_easy_getinfo(self->field_0, 0x200002, &self->field_b8);
    }
    curl_easy_cleanup(self->field_0);
    self->field_0 = nullptr;
    if (self->field_90 != nullptr) {
        self->field_90->Destroy();
        self->field_90.reset();
    }
    return true;
}
