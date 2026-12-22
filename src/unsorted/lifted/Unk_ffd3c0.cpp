// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct AcceptRefusalForRegulation;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct Empty;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct PassAction;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
namespace net_contents {
namespace battle {
namespace nbr {
namespace protocol_buffers {
struct WaitConfirmPlayerPosition;
}
}  // namespace nbr
}  // namespace battle
}  // namespace net_contents
template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
struct net_contents::battle::nbr::protocol_buffers::Empty {
    Empty();
    ~Empty();
    u64 _0[0x3];
};
struct Unk_ffd3c0_Self_88;
struct Unk_ffd3c0_Self {
    u64 _0[0x11];
    Unk_ffd3c0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_ffd3c0_Self, field_88, 0x88);
struct Unk_ffd3c0_Self_88 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffd3c0_Self_88, field_d0, 0xd0);
struct Unk_ffd800_Self_88;
struct Unk_ffd800_Self {
    u64 _0[0x11];
    Unk_ffd800_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_ffd800_Self, field_88, 0x88);
struct Unk_ffd800_Self_88 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffd800_Self_88, field_d0, 0xd0);
struct net_contents::battle::nbr::protocol_buffers::PassAction {
    PassAction();
    ~PassAction();
    u64 _0[0x3];
};
struct Unk_ffdea0_Self_88;
struct Unk_ffdea0_Self {
    u64 _0[0x11];
    Unk_ffdea0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_ffdea0_Self, field_88, 0x88);
struct Unk_ffdea0_Self_88 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffdea0_Self_88, field_d0, 0xd0);
struct net_contents::battle::nbr::protocol_buffers::AcceptRefusalForRegulation {
    AcceptRefusalForRegulation();
    ~AcceptRefusalForRegulation();
    u64 _0[0x3];
};
struct Unk_ffef20_Self_88;
struct Unk_ffef20_Self {
    u64 _0[0x11];
    Unk_ffef20_Self_88* field_88;
    u8 _90[0xb9];
    u8 field_149;
};
PKMN_OFFSET_ASSERT(Unk_ffef20_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ffef20_Self, field_149, 0x149);
struct Unk_ffef20_Self_88 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ffef20_Self_88, field_d0, 0xd0);
struct net_contents::battle::nbr::protocol_buffers::WaitConfirmPlayerPosition {
    WaitConfirmPlayerPosition();
    ~WaitConfirmPlayerPosition();
    u64 _0[0x3];
};
struct Unk_fffa50_Self_88;
struct Unk_fffa50_Self {
    u64 _0[0x11];
    Unk_fffa50_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_fffa50_Self, field_88, 0x88);
struct Unk_fffa50_Self_88 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fffa50_Self_88, field_d0, 0xd0);
struct Unk_1009250_Self_350_0;
struct Unk_1009250_Self_350_8;
struct Unk_1009250_Self_350 {
    Unk_1009250_Self_350_0* field_0;
    Unk_Freer<Unk_1009250_Self_350_8*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_1009250_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1009250_Self_350, field_8, 0x8);
struct Unk_1009250_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1009250_Self {
    u64 _0[0x6a];
    Unk_1009250_Self_350* field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_1009250_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_1009250_Self, field_358, 0x358);
struct Unk_1009250_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1009250_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1009250_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1009250_Self_350_0, field_20, 0x20);
bool Unk_6d1070(void*);
bool Unk_ffd130(void*, void*, u16);
bool Unk_ffdf10(void*, void*, u16);
bool Unk_ffef90(void*, void*, u16);
bool Unk_fffac0(void*, void*, u16);

// 0x7100ffd3c0
bool Unk_ffd3c0(void* a0, u8 a1) {
    Unk_ffd3c0_Self* self = static_cast<Unk_ffd3c0_Self*>(a0);
    bool v0;
    if (Unk_6d1070(self->field_88->field_d0)) {
        Unk_ffd3c0_Self_88* p0 = self->field_88;
        net_contents::battle::nbr::protocol_buffers::Empty l0;
        bool r0 = Unk_ffd130(p0, &l0, static_cast<u16>(a1 + 0x3e8));
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100ffd800
bool Unk_ffd800(void* a0) {
    Unk_ffd800_Self* self = static_cast<Unk_ffd800_Self*>(a0);
    bool v0;
    if (Unk_6d1070(self->field_88->field_d0)) {
        Unk_ffd800_Self_88* p0 = self->field_88;
        net_contents::battle::nbr::protocol_buffers::Empty l0;
        bool r0 = Unk_ffd130(p0, &l0, 2);
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100ffdea0
bool Unk_ffdea0(void* a0) {
    Unk_ffdea0_Self* self = static_cast<Unk_ffdea0_Self*>(a0);
    bool v0;
    if (Unk_6d1070(self->field_88->field_d0)) {
        Unk_ffdea0_Self_88* p0 = self->field_88;
        net_contents::battle::nbr::protocol_buffers::PassAction l0;
        bool r0 = Unk_ffdf10(p0, &l0, 2);
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100ffef20
bool Unk_ffef20(void* a0) {
    Unk_ffef20_Self* self = static_cast<Unk_ffef20_Self*>(a0);
    bool v0;
    if (Unk_6d1070(self->field_88->field_d0)) {
        Unk_ffef20_Self_88* p0 = self->field_88;
        net_contents::battle::nbr::protocol_buffers::AcceptRefusalForRegulation l0;
        bool r0 = Unk_ffef90(p0, &l0, static_cast<u16>(self->field_149 + 0x7d0));
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100fffa50
bool Unk_fffa50(void* a0) {
    Unk_fffa50_Self* self = static_cast<Unk_fffa50_Self*>(a0);
    bool v0;
    if (Unk_6d1070(self->field_88->field_d0)) {
        Unk_fffa50_Self_88* p0 = self->field_88;
        net_contents::battle::nbr::protocol_buffers::WaitConfirmPlayerPosition l0;
        bool r0 = Unk_fffac0(p0, &l0, 5);
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7101009250
void Unk_1009250(Unk_1009250_Self* a0) {
    u64 v0 = a0->field_358;
    if (v0 == 0) {
        return;
    }
    Unk_1009250_Self_350* p0 = a0->field_350;
    Unk_1009250_Self_350* p1 = p0;
    Unk_1009250_Self_350* p4;
    do {
        for (;;) {
            Unk_1009250_Self_350_0* p2 = p1->field_0;
            u64 v1 = p2->field_0;
            bool r0 = reinterpret_cast<bool (*)(void*)>(v1)(p2->field_20);
            Unk_1009250_Self_350* p3 = a0->field_350;
            u64 v2 = a0->field_358;
            p4 = &p3[v2];
            if (!r0) {
                break;
            }
            Unk_1009250_Self_350* p12;
            if (p1 + 1 != p4) {
                Unk_1009250_Self_350* p5 = p1 + 1;
                Unk_1009250_Self_350* p6 = p1;
                do {
                    Unk_1009250_Self_350_0* p7 = p5->field_0;
                    Unk_1009250_Self_350_0* p8 = p6->field_0;
                    p5->field_0 = nullptr;
                    p6->field_0 = p7;
                    if (p8 != nullptr) {
                        u64 v3 = p8->field_8;
                        if (v3 != 0) {
                            void* p9 = p8->field_20;
                            memset(p8, 0, 0x20);
                            reinterpret_cast<void (*)(void*)>(v3)(p9);
                        }
                        Unk_1009250_Self_350_8* p10 = p6->field_8.field_0;
                        u64 v4 = p6->field_8.field_8;
                        u64 v5 = p6->field_8.field_10;
                        p10->vf3(p8, v4, v5);
                    }
                    p6->field_8 = p5->field_8;
                    p5 = p5 + 1;
                    p6 = p6 + 1;
                } while (p4 != p5);
                Unk_1009250_Self_350* p11 = a0->field_350;
                u64 v6 = a0->field_358;
                p12 = &p11[v6];
            } else {
                p12 = p1 + 1;
            }
            Unk_1009250_Self_350_0* p13 = p12[-1].field_0;
            p12[-1].field_0 = nullptr;
            if (p13 != nullptr) {
                u64 v7 = p13->field_8;
                if (v7 != 0) {
                    void* p14 = p13->field_20;
                    memset(p13, 0, 0x20);
                    reinterpret_cast<void (*)(void*)>(v7)(p14);
                }
                Unk_1009250_Self_350_8* p15 = p12[-1].field_8.field_0;
                u64 v8 = p12[-1].field_8.field_8;
                u64 v9 = p12[-1].field_8.field_10;
                p15->vf3(p13, v8, v9);
            }
            u64 v10 = a0->field_358;
            Unk_1009250_Self_350* p16 = a0->field_350;
            a0->field_358 = v10 - 1;
            if (&p16[v10 - 1] == p1) {
                return;
            }
        }
        p1 = p1 + 1;
    } while (p4 != p1);
}
