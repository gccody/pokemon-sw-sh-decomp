// Scope: common
#include <string.h>
#include <types.h>
#include "gflib3/Unk_239a418.h"
struct Unk_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    Unk_Name() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}
    template <size_t N>
    constexpr Unk_Name(const char (&str)[N]) : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    explicit Unk_Name(const char* str) : Unk_Name(str, strlen(str)) {}
    Unk_Name(const char* str, u64 len) : field_0(Hash(str)), field_8(str), field_10(len) {}
    Unk_Name& operator=(Unk_Name&& other) = default;
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_2771620.h"
struct Unk_Pair_Data {
    u64 field_0;
    u64 field_8;
};
struct Unk_Pair {
    Unk_Pair() = default;
    Unk_Pair& operator=(const Unk_Pair& other) {
        if (this != &other)
            memcpy(field_0, other.field_0, sizeof(field_0));
        return *this;
    }
    u64 field_0[2];
};
struct Unk_b57170;
struct Unk_b57180;
u64 Unk_b57180_getField248(const Unk_b57180*);
u64 Unk_b57170_getField240(const Unk_b57170*);
class Unk_23d0c48 : public Unk_239a4c0 {
public:
    Unk_23d0c48(void*);
    void vf2() override;
    Unk_Name field_58[16];
    Unk_Pair field_258;
};

// 0x7100b749c0
Unk_23d0c48::Unk_23d0c48(void* a0) : field_258() {
    field_58[0] = Unk_Name("skin");
    field_58[1] = Unk_Name("hair");
    field_58[2] = Unk_Name("eyebrow");
    field_58[3] = Unk_Name("eyelash");
    field_58[4] = Unk_Name("eye");
    field_58[5] = Unk_Name("lip");
    field_58[6] = Unk_Name("glass");
    field_58[7] = Unk_Name("cap");
    field_58[8] = Unk_Name("tops");
    field_58[9] = Unk_Name("inner");
    field_58[10] = Unk_Name("bag");
    field_58[11] = Unk_Name("glove");
    field_58[12] = Unk_Name("bottoms");
    field_58[13] = Unk_Name("socks");
    field_58[14] = Unk_Name("shoes");
    field_58[15] = Unk_Name("cycling");
    Unk_Pair pair;
    pair.field_0[0] = Unk_b57180_getField248(static_cast<const Unk_b57180*>(a0));
    pair.field_0[1] = Unk_b57170_getField240(static_cast<const Unk_b57170*>(a0));
    field_258 = pair;
}
