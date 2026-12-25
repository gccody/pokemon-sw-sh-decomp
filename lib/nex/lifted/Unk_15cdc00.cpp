// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27f3770_t;
namespace nn { namespace nex { struct InstanceControl; } }
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
struct Unk_15cdc00_Self_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15cdc00_Self_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15cdc00_Self_a0, field_8, 0x8);
struct Unk_15cdc00_Self {
    u64 _0[0x14];
    Unk_15cdc00_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_15cdc00_Self, field_a0, 0xa0);
void Unk_15b8dc0(const char*, u32, u32, u32);

// 0x71015cdc00
bool Unk_15cdc00(Unk_27f3770_t* a0, nn::nex::InstanceControl* a1, u32 a2, u32 a3) {
    Unk_15cdc00_Self* self = reinterpret_cast<Unk_15cdc00_Self*>(a0);
    const char* p3;
    u32 v0;
    u64* p5;
    if (a3 != 0) {
        Unk_15cdc00_Self_a0* p0 = self->field_a0;
        void* p1 = p0->field_0;
        if (static_cast<u64>(a3) < static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3)) {
            void* p2 = reinterpret_cast<void*>(static_cast<u64*>(p1)[a3]);
            if (p2 == nullptr) {
                Unk_15b8dc0("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstanceTable.cpp", 0x9f, 0xe0000008, 0);
                return false;
            }
            if (a2 >= 0x11) {
                Unk_15b8dc0("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstantiationContext.cpp", 0x3e, 0xe0000003, 0);
                p3 = "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstanceTable.cpp";
                v0 = 0xa6;
            } else {
                u64* p4 = &reinterpret_cast<Unk_ItemsAt<u64, 0x8>*>(p2)->Unk_At(a2);
                if (*p4 == 0) {
                    p5 = p4;
                    *p5 = reinterpret_cast<u64>(a1);
                    return true;
                }
                Unk_15b8dc0("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstantiationContext.cpp", 0x44, 0xe000000f, 0);
                p3 = "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstanceTable.cpp";
                v0 = 0xa6;
            }
        } else {
            p3 = "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstanceTable.cpp";
            v0 = 0xa6;
        }
        Unk_15b8dc0(p3, v0, 0xe0000003, 0);
        return false;
    }
    if (a2 >= 0x11) {
        p3 = "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstantiationContext.cpp";
        v0 = 0x3e;
        Unk_15b8dc0(p3, v0, 0xe0000003, 0);
        return false;
    }
    u64* p6 = &reinterpret_cast<Unk_ItemsAt<u64, 0x10>*>(self)->Unk_At(a2);
    if (*p6 != 0) {
        Unk_15b8dc0("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstantiationContext.cpp", 0x44, 0xe000000f, 0);
        return false;
    }
    p5 = p6;
    *p5 = reinterpret_cast<u64>(a1);
    return true;
}
