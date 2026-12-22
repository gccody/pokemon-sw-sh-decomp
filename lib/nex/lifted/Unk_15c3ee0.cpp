// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
struct nn::nex::Buffer {
    void* Unk_15c7e10(u64);
    u64 _0[0x2];
    void* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    union { u8 field_30; struct { u8 : 2, field_30_2 : 1, : 5; }; };
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_30, 0x30);
u64 Unk_15c8200(u64, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15b9390(u64);

// 0x71015c3ee0
bool Unk_15c3ee0(u64 a0, void* a1, u64 a2, u64 a3) {
    if (a2 == 0) {
        return true;
    }
    u64 v0 = reinterpret_cast<nn::nex::Buffer*>(a0)->field_18;
    u64 v1 = a3 == static_cast<u64>(-1) ? v0 : a3;
    u64 v2 = v1 + a2;
    u64 v3 = v2 > v0 || v1 > v0 ? v2 : v0;
    u64 r0 = Unk_15c8200(reinterpret_cast<nn::nex::Buffer*>(a0)->field_20, v3 + reinterpret_cast<nn::nex::Buffer*>(a0)->field_28);
    if (reinterpret_cast<nn::nex::Buffer*>(a0)->field_20 != r0) {
        void* r1 = reinterpret_cast<nn::nex::Buffer*>(a0)->Unk_15c7e10(r0);
        void* p0;
        if (r1 == nullptr) {
            reinterpret_cast<nn::nex::Buffer*>(a0)->field_30_2 = false;
            void* r2 = reinterpret_cast<nn::nex::Buffer*>(a0)->Unk_15c7e10(r0);
            p0 = r2;
        } else {
            p0 = r1;
        }
        u64 v4 = reinterpret_cast<nn::nex::Buffer*>(a0)->field_20;
        void* p1 = reinterpret_cast<nn::nex::Buffer*>(a0)->field_10;
        u64 v5;
        if (v4 >= r0) {
            v5 = r0;
            memcpy(p0, static_cast<const void*>(p1), v5);
            Unk_15b9390(reinterpret_cast<u64>(reinterpret_cast<nn::nex::Buffer*>(a0)->field_10));
            reinterpret_cast<nn::nex::Buffer*>(a0)->field_20 = r0;
            reinterpret_cast<nn::nex::Buffer*>(a0)->field_10 = p0;
        } else {
            v5 = v4;
            memcpy(p0, static_cast<const void*>(p1), v5);
            Unk_15b9390(reinterpret_cast<u64>(reinterpret_cast<nn::nex::Buffer*>(a0)->field_10));
            reinterpret_cast<nn::nex::Buffer*>(a0)->field_20 = r0;
            reinterpret_cast<nn::nex::Buffer*>(a0)->field_10 = p0;
        }
    }
    reinterpret_cast<nn::nex::Buffer*>(a0)->field_18 = v3;
    memcpy(static_cast<u8*>(reinterpret_cast<nn::nex::Buffer*>(a0)->field_10) + reinterpret_cast<nn::nex::Buffer*>(a0)->field_28 + v1, static_cast<const void*>(a1), a2);
    return true;
}
