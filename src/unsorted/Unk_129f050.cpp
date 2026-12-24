// Scope: common
#include <types.h>
struct Unk_112dd40 {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_112dd40(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1) {}
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
struct Unk_1106320_Node {
    Unk_1106320_Node() {}
    Unk_1106320_Node(const Unk_1106320_Node&);
    Unk_1106320_Node Unk_11063e0(const Unk_112dd40&) const;
    Unk_1106320_Node Unk_1106320(u64) const;
    u32 Unk_11065b0(s32) const;
    u64 _0[0x2];
};
struct Unk_129f050_Self {
    u64 _0[0x22];
    Unk_1106320_Node field_110;
};
PKMN_OFFSET_ASSERT(Unk_129f050_Self, field_110, 0x110);
struct Unk_129f050_Result {
    bool field_0;
    u16 field_2;
    u16 field_4;
    u32 field_8;
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);

// 0x710129f050
Unk_129f050_Result Unk_129f050(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_129f050_Self* self = static_cast<Unk_129f050_Self*>(a0);
    char rank[0x10] = {};
    snprintf(rank, sizeof(rank), "rank%d", a1);
    Unk_1106320_Node ranks = self->field_110.Unk_11063e0(rank);
    Unk_1106320_Node node = ranks.Unk_1106320(static_cast<s32>(a2 - 1));
    char name[0x10] = {};
    u32 v1 = a3 == 2 ? a3 : a3 == 1;
    Unk_129f050_Result result;
    snprintf(name, sizeof(name), "is_money_%d", v1);
    result.field_0 = node.Unk_11063e0(name).Unk_11065b0(0) == 1;
    name[0] = '\0';
    snprintf(name, sizeof(name), "item_id_%d", v1);
    result.field_2 = node.Unk_11063e0(name).Unk_11065b0(0);
    name[0] = '\0';
    snprintf(name, sizeof(name), "item_count_%d", v1);
    result.field_4 = node.Unk_11063e0(name).Unk_11065b0(0);
    name[0] = '\0';
    snprintf(name, sizeof(name), "money_count_%d", v1);
    result.field_8 = node.Unk_11063e0(name).Unk_11065b0(0);
    return result;
}
