// Scope: common
#include <types.h>
#include <functional>
struct Unk_106b7c0_Local80 {
    Unk_106b7c0_Local80() : field_8(0x666666666666666), field_30(0) {}
    u64 field_0;
    u64 field_8;
    u8 field_10[0x20];
    u64 field_30;
    u8 _38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106b7c0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106b7c0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106b7c0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106b7c0_Local80, field_30, 0x30);
struct Unk_106b7c0_Self {
    u64 _0[0xc];
    u8 field_60[0x60];
    u8 field_c0[0x60];
    u8 field_120[0x60];
    u8 field_180[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106b7c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_106b7c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_106b7c0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_106b7c0_Self, field_180, 0x180);
void Unk_106b970(void*, u64, void*);

struct alignas(16) Unk_106b7c0_Request {
    u64 field_0;
    u64 field_8;
    std::function<void()> field_10;
};
inline void* Unk_106b7c0_Address(Unk_106b7c0_Request&& request) {
    return &request;
}
struct Unk_106b7c0_Part {
    u8 _0[0x60];
};

inline void Unk_106b7c0_Send(void* part, u64 a1, const u64& a2) {
    Unk_106b970(part, a2, Unk_106b7c0_Address(Unk_106b7c0_Request{a1, 0x666666666666666, nullptr}));
}

// 0x710106b7c0
void Unk_106b7c0(void* a0, u64 a1, void* a2) {
    Unk_106b7c0_Part* parts = static_cast<Unk_106b7c0_Part*>(a0);
    const u64& a2_ = *static_cast<u64*>(a2);
    Unk_106b7c0_Send(&parts[0], a1, a2_);
    Unk_106b7c0_Send(&parts[1], a1, a2_);
    Unk_106b7c0_Send(&parts[2], a1, a2_);
    Unk_106b7c0_Send(&parts[3], a1, a2_);
    Unk_106b7c0_Send(&parts[4], a1, a2_);
}
