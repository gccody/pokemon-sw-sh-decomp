// Scope: common
// Adds a part to a request's form (libcurl's).
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qVector.h>
#include <cstring>

struct Unk_15bd900;
void* Unk_15bd900_get(const Unk_15bd900* self);
extern "C" int curl_formadd(void** first, void** last, ...);

struct Unk_1626b10_Self {
    u8 _0[0x50];
    u8 field_50[0x168];
    nn::nex::CriticalSection field_1b8;
    u8 _200[0x20];
    void* field_220;  // the form's first part
    void* field_228;  // and the last one
    u8 _230[8];
    nn::nex::qVector<void*> field_238;  // the parts' contents
};
PKMN_OFFSET_ASSERT(Unk_1626b10_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1626b10_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1626b10_Self, field_238, 0x238);

// 0x7101626b10
Unk_15bbc10 Unk_1626b10(void* a0, const char* name, const void* data, size_t size) {
    auto* self = static_cast<Unk_1626b10_Self*>(a0);
    Unk_ScopedLock lock(self->field_1b8);
    if (Unk_15bd900_get(reinterpret_cast<const Unk_15bd900*>(self->field_50)) != nullptr) {
        return Unk_15bbc10(0x80010001);
    }
    {
        void* contents = Unk_15b9340(size);
        memcpy(contents, data, size);
        self->field_238.push_back(contents);
        // CURLFORM_COPYNAME, CURLFORM_PTRCONTENTS, CURLFORM_CONTENTSLENGTH, CURLFORM_END
        curl_formadd(&self->field_220, &self->field_228, 1, name, 5, contents, 6, size, 17);
    }
    return Unk_15bbc10(0x10001);
}
