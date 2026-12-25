// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_11364d0_Resource;
struct Unk_763020;
struct Unk_110c320_Table;
struct Unk_110c320_Table : flatbuffers::Table {
    const flatbuffers::Vector<u8>* field_4() const {
        return GetPointer<const flatbuffers::Vector<u8>*>(4);
    }
};
struct Unk_110c320_Self_c0;
struct Unk_110c320_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x60];
    Unk_110c320_Self_c0* field_c0;
};
struct Unk_110c320_Self_c0 {
    u64 _0[0x26];
    const Unk_110c320_Table* field_130;
};
u8 Unk_763020_call(const Unk_763020*);
bool Unk_116bb10(Unk_11364d0_Resource*);

// 0x710110c320
u32 Unk_110c320(void* a0) {
    Unk_110c320_Self* self = static_cast<Unk_110c320_Self*>(a0);
    u32 result = 0x23;
    if (Unk_763020_call(static_cast<const Unk_763020*>(self->field_58)) >= 0xfa &&
        Unk_116bb10(reinterpret_cast<Unk_11364d0_Resource*>(self->field_c0))) {
        Unk_110c320_Self_c0* p0 = self->field_c0;
        if (p0 != nullptr) {
            Unk_116bb10(reinterpret_cast<Unk_11364d0_Resource*>(p0));
            if (p0->field_130->field_4()->Get(0x22) != 0)
                result = 0x22;
        }
    }
    return result;
}
