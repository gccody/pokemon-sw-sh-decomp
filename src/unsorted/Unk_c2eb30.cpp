// Scope: common
#include <types.h>

struct Unk_c20ea0_Result {
    u8 _0[0x10];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_c20ea0_Result, field_10, 0x10);

struct Unk_e83430;
class Unk_23f4760;
u8 Unk_c20c10(const u32&);
Unk_c20ea0_Result* Unk_c20ea0(const u8&);
void Unk_e83430_call(const Unk_e83430* self, void* key);
f32 Unk_e83a20(void* self, void* key);
void Unk_e83930(Unk_23f4760* parts, const u64& key, f32 frame);

inline void Unk_Start(Unk_23f4760* parts, const u64& key) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(parts), const_cast<u64*>(&key));
}
inline f32 Unk_LastFrame(Unk_23f4760* parts, const u64& key) {
    return Unk_e83a20(parts, const_cast<u64*>(&key));
}

struct Unk_c2eb30_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};

inline u64 Unk_StartKey(const u8& kind) {
    return Unk_c20ea0(kind)->field_10;
}
inline u64 Unk_EndKey(const u8& kind) {
    return Unk_c20ea0(kind)->field_18;
}

// 0x7100c2eb30
void Unk_c2eb30(void* a0, void* a1) {
    Unk_c2eb30_Self* self = static_cast<Unk_c2eb30_Self*>(a0);
    Unk_23f4760* parts = reinterpret_cast<Unk_23f4760*>(self->field_100);
    for (u8 i = 0; i < 11; ++i) {
        if (Unk_c20c10(*static_cast<const u32*>(a1)) == i) {
            Unk_Start(parts, Unk_StartKey(i));
            Unk_e83930(parts, Unk_StartKey(i), Unk_LastFrame(parts, Unk_StartKey(i)));
        } else {
            Unk_Start(parts, Unk_EndKey(i));
            Unk_e83930(parts, Unk_EndKey(i), Unk_LastFrame(parts, Unk_EndKey(i)));
        }
    }
}
