// Scope: common
// Whether two station URLs have the same address and the same "Tpt" and "RVCID" parameters.
#include <nn/nex/String.h>
#include <types.h>

struct Unk_15eae80_Url {
    u8 _0[8];
    void* field_8;
    u8 _10[0x58];
    bool field_68;
};
PKMN_OFFSET_ASSERT(Unk_15eae80_Url, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15eae80_Url, field_68, 0x68);

void Unk_15e9b40(void* self);
u32 Unk_1618500(void* self);
void Unk_1618510(void* self, void* out, u64 capacity);
bool Unk_15bc5d0(const char* a, const char* b);
u64 Unk_15ea560(void* url, u64 name, u64 other);

// 0x71015eae80
bool Unk_15eae80(void* a, void* b) {
    Unk_15eae80_Url* x = static_cast<Unk_15eae80_Url*>(a);
    Unk_15eae80_Url* y = static_cast<Unk_15eae80_Url*>(b);
    char buf[0x80];
    buf[0] = '\0';
    if (!x->field_68) {
        Unk_15e9b40(a);
    }
    if (Unk_1618500(x->field_8) != 0) {
        Unk_1618510(x->field_8, buf, 0x80);
    }
    nn::nex::String sa(buf);
    buf[0] = '\0';
    if (!y->field_68) {
        Unk_15e9b40(b);
    }
    if (Unk_1618500(y->field_8) != 0) {
        Unk_1618510(y->field_8, buf, 0x80);
    }
    nn::nex::String sb(buf);
    bool same = false;
    if (Unk_15bc5d0(sa.m_ptr, sb.m_ptr)) {
        u64 tptA = Unk_15ea560(a, reinterpret_cast<u64>("Tpt"), 0xffffffff);
        u64 tptB = Unk_15ea560(b, reinterpret_cast<u64>("Tpt"), 0xffffffff);
        if (static_cast<u32>(tptA) == static_cast<u32>(tptB)) {
            u64 rvA = Unk_15ea560(a, reinterpret_cast<u64>("RVCID"), 0);
            u64 rvB = Unk_15ea560(b, reinterpret_cast<u64>("RVCID"), 0);
            same = static_cast<u32>(rvA) == static_cast<u32>(rvB);
        }
    }
    return same;
}
