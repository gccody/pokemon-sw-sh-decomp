// Scope: common
#include <types.h>

class Unk_240b460;

struct Unk_1052c20_Name {
    explicit Unk_1052c20_Name(const void* ptr) : field_0(ptr) {}
    Unk_1052c20_Name(const Unk_1052c20_Name& other);
    const void* field_0;
};
Unk_1052c20_Name Unk_105fbf0(void*);

struct Unk_1052c20_Self {
    u8 _0[0x128];
    void* field_128;
    u8 _130[0x200];
    bool field_330;
    u64 field_338;
};
PKMN_OFFSET_ASSERT(Unk_1052c20_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1052c20_Self, field_338, 0x338);

// 0x7101052c20
Unk_1052c20_Name Unk_1052c20(Unk_240b460* a0) {
    Unk_1052c20_Self* self = reinterpret_cast<Unk_1052c20_Self*>(a0);
    if (self->field_330)
        return Unk_1052c20_Name(&self->field_338);
    if (self->field_128 != nullptr)
        return Unk_105fbf0(self->field_128);
    return Unk_1052c20_Name(nullptr);
}
