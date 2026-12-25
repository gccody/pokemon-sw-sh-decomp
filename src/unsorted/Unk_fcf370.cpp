// Scope: common
#include <types.h>
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_2403780 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2403780(u64);
    void* field_60[10];
    void* field_b0[10];
    void* field_100[10];
    void* field_150[10];
    u64 field_1a0[10];
    u64 field_1f0[10];
    u64 field_240[10];
    u64 field_290[10];
    void* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_2403780, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2403780, field_2e0, 0x2e0);
struct Unk_fcf370_S1 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x48];
    u64 field_b0;
    u8 _b8[0x48];
    u64 field_100;
    u8 _108[0x48];
    u64 field_150;
    u8 _158[0x48];
    u64 field_1a0;
    u8 _1a8[0x48];
    u64 field_1f0;
    u8 _1f8[0x48];
    u64 field_240;
    u8 _248[0x48];
    u64 field_290;
};
PKMN_OFFSET_ASSERT(Unk_fcf370_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fcf370_S1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_fcf370_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fcf370_S1, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_fcf370_S1, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_fcf370_S1, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_fcf370_S1, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_fcf370_S1, field_290, 0x290);
struct Unk_fcf370_S0 {
    u64 _0[0x40];
};
extern "C" void* memset(void*, int, unsigned long);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
u64 Unk_fccfe0(void*, void*);

// 0x7100fcf370
Unk_2403780::Unk_2403780(u64 a0) : Unk_239a418() {
    memset(field_1a0, 0, 0x140);
    field_2e0 = reinterpret_cast<void*>(a0);
    for (u32 v0 = 0; v0 < 0xa; ++v0) {
        Unk_fcf370_S0 l0;
        snprintf(reinterpret_cast<char*>(&l0), 0x200,
                 "pane_L_netbtl_player_%02d_P_netbtl_player_icon_00", v0);
        field_60[v0] = reinterpret_cast<void*>(Unk_fccfe0(field_2e0, &l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x200,
                 "pane_L_netbtl_player_%02d_P_netbtl_player_icon_01", v0);
        field_b0[v0] = reinterpret_cast<void*>(Unk_fccfe0(field_2e0, &l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x200,
                 "pane_L_netbtl_player_%02d_N_netbtl_player_state_01", v0);
        field_100[v0] = reinterpret_cast<void*>(Unk_fccfe0(field_2e0, &l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x200,
                 "pane_L_netbtl_player_%02d_N_netbtl_player_state_00", v0);
        field_150[v0] = reinterpret_cast<void*>(Unk_fccfe0(field_2e0, &l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x200,
                 "pane_L_netbtl_player_%02d_P_netbtl_player_icon_00", v0);
        field_1a0[v0] = Unk_Hash(reinterpret_cast<const char*>(&l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x200,
                 "pane_L_netbtl_player_%02d_T_netbtl_player_02", v0);
        field_1f0[v0] = Unk_Hash(reinterpret_cast<const char*>(&l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x200,
                 "pane_L_netbtl_player_%02d_T_netbtl_player_01", v0);
        field_240[v0] = Unk_Hash(reinterpret_cast<const char*>(&l0));
        snprintf(reinterpret_cast<char*>(&l0), 0x200,
                 "pane_L_netbtl_player_%02d_T_netbtl_player_00", v0);
        field_290[v0] = Unk_Hash(reinterpret_cast<const char*>(&l0));
    }
}
