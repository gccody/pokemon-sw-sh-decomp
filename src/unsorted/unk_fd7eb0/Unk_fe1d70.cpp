// Scope: common
//
// The step of a state of the network battle's members (vtable 0x71024053c0): who sits where.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/net_request/Unk_1061830.h"
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

class Unk_24067f8;
struct Unk_1000280;
struct Unk_fd80b0;
struct Unk_fd86d0;
struct Unk_ffd7e0;

// The menu.
struct Unk_24032c0 {
    u32 Unk_Answer() const { return field_b8; }

    u8 _0[0x78];
    s32 field_78;
    u8 _7c[0x3c];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24032c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24032c0, field_b8, 0xb8);

// A seat, if there's one.
struct Unk_1000800_Result {
    Unk_1000800_Result() : field_0(false) {}
    explicit Unk_1000800_Result(u8 value) : field_0(true), field_1(value) {}

    u8 field_0;
    u8 field_1;
};
PKMN_SIZE_ASSERT(Unk_1000800_Result, 0x2);
// A peer, if there's one.
struct Unk_10008e0_Result {
    Unk_10008e0_Result() : field_0(false) {}
    explicit Unk_10008e0_Result(u64 item) : field_0(true), field_8(item) {}

    u8 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_10008e0_Result, 0x10);
struct Unk_10009a0_Result {
    u8 field_0;
    u8 field_1;
};
PKMN_SIZE_ASSERT(Unk_10009a0_Result, 0x2);

class Unk_24053b0_78 {
public:
    virtual void vf78_0();
    virtual void vf78_1();
};

class Unk_24053b0 : public Unk_23f43c8, public Unk_24053b0_78 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    bool Unk_Quit();

    s32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    Unk_fd7eb0* field_98;
    Unk_1000800_Result field_a0;
};
PKMN_SIZE_ASSERT(Unk_24053b0, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24053b0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24053b0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24053b0, field_a0, 0xa0);

template <class T>
T* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>& handle);
bool Unk_fcb060(void* menu, u32 choice);
void Unk_fd8060_setName(Unk_fd7eb0* self, const char* name);
u64 Unk_fd80b0_getField78(const Unk_fd80b0* self);
void Unk_fd8190_setInfo(Unk_fd7eb0* self, const Unk_fd7eb0_Info& info);
void Unk_fd86d0_set(const Unk_fd86d0* self, bool value);
u64 Unk_ffd320(void* session, u8 which);
bool Unk_ffd7e0_check(const Unk_ffd7e0* session);
bool Unk_fffa50(void* session);
bool Unk_fffcf0(void* session);
bool Unk_1000280_check(const Unk_1000280* session);
bool Unk_10002a0(void* session, u8 seat, u64 peer);
Unk_1000800_Result Unk_1000800(void* session, u64 peer);
Unk_10008e0_Result Unk_10008e0(void* session, u8 seat);
Unk_10009a0_Result Unk_10009a0(void* session, u8 seat);
bool Unk_1000a80(void* session);
bool Unk_10014e0(void* session);

struct Unk_24ba170_Data;
extern Unk_24ba170_Data* Unk_24ba170;
void* Unk_6ae890(void*);

inline bool Unk_24053b0::Unk_Quit() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_90);
    Unk_fd7eb0_Info info;
    info.field_0 = Unk_fd80b0_getField78(reinterpret_cast<const Unk_fd80b0*>(field_98));
    info.field_8 = field_80;
    info.field_c = menu->field_78;
    Unk_fd8190_setInfo(field_98, info);
    Unk_fd8060_setName(field_98, "ConfirmQuit");
    return true;
}

// The peers of the network session.
inline Unk_1061830_Peers Unk_Peers() {
    return *static_cast<const Unk_1061830_Peers*>(Unk_6ae890(Unk_24ba170));
}

// 0x7100fe1d70
u32 Unk_24053b0::vf8() {
    Unk_24032c0* menu = Unk_60cb50<Unk_24032c0>(field_90);
    Unk_24067f8* session = Unk_60cb50<Unk_24067f8>(field_88);
    if (menu == nullptr || session == nullptr) {
        Unk_fd8060_setName(field_98, "Error");
        return true;
    }
    if (Unk_10014e0(session)) {
        Unk_fd8060_setName(field_98, "AnyoneLeftNotice");
        return true;
    }
    if (field_80 == 2) {
        const u8 seat = field_a0.field_1;
        if (menu->Unk_Answer() == 0xc)
            field_80 = 0;
        if (menu->Unk_Answer() == 2) {
            if (Unk_10009a0(session, seat).field_0) {
                Unk_10002a0(session, seat, Unk_ffd320(session, Unk_RandomUpTo(3)));
            } else {
                std::vector<u64, Unk_2771620_Allocator<u64>> left{
                    Unk_2771620_Allocator<u64>(field_8)};
                const Unk_1061830_Peers peers = Unk_Peers();
                for (const u64& peer : peers) {
                    if (!Unk_1000800(session, peer).field_0)
                        left.push_back(peer);
                }
                if (!left.empty()) {
                    Unk_10002a0(session, seat,
                                left[std::uniform_int_distribution<u64>(
                                    0, left.size() - 1)(*Unk_24ba5a8->field_98)]);
                }
            }
            field_80 = 0;
        }
        if (menu->Unk_Answer() == 3) {
            Unk_10002a0(session, seat, Unk_ffd320(session, 0));
            field_80 = 0;
        }
        if (menu->Unk_Answer() == 4) {
            Unk_10002a0(session, seat, Unk_ffd320(session, 1));
            field_80 = 0;
        }
        if (menu->Unk_Answer() == 5) {
            Unk_10002a0(session, seat, Unk_ffd320(session, 2));
            field_80 = 0;
        }
        if (menu->Unk_Answer() == 6) {
            Unk_10002a0(session, seat, Unk_ffd320(session, 3));
            field_80 = 0;
        }
        if (menu->Unk_Answer() == 7)
            field_80 = 0;
        const Unk_1061830_Peers peers = Unk_Peers();
        Unk_10008e0_Result last;
        for (const u64& peer : peers) {
            if (!Unk_1000800(session, peer).field_0) {
                if (last.field_0)
                    return false;
                last = Unk_10008e0_Result(peer);
            }
        }
        if (last.field_0) {
            for (u32 i = 0; i < 4; ++i) {
                if (!Unk_10008e0(session, i).field_0) {
                    Unk_10002a0(session, i, last.field_8);
                    break;
                }
            }
        }
        return false;
    }
    if (menu->Unk_Answer() == 0xc)
        return Unk_Quit();
    switch (field_80) {
        case 0:
            field_a0.field_0 = false;
            if (Unk_ffd7e0_check(reinterpret_cast<Unk_ffd7e0*>(session))) {
                const bool full = Unk_1000a80(session);
                Unk_fd86d0_set(reinterpret_cast<Unk_fd86d0*>(field_98), full);
                if (Unk_fcb060(menu, 0x20))
                    field_80 = 1;
            } else {
                if (Unk_fcb060(menu, 0x23))
                    field_80 = 4;
            }
            break;
        case 1:
            if (menu->Unk_Answer() == 0xd)
                field_a0 = Unk_1000800_Result(0);
            if (menu->Unk_Answer() == 0xe)
                field_a0 = Unk_1000800_Result(2);
            if (menu->Unk_Answer() == 0xf)
                field_a0 = Unk_1000800_Result(1);
            if (menu->Unk_Answer() == 0x10)
                field_a0 = Unk_1000800_Result(3);
            if (menu->Unk_Answer() == 0xa)
                field_80 = 3;
            if (field_a0.field_0) {
                if (Unk_fcb060(menu, 0x21))
                    field_80 = 2;
            }
            break;
        case 2:
            break;
        case 3:
            if (Unk_fffcf0(session))
                field_80 = 5;
            break;
        case 4:
            if (Unk_fffa50(session))
                field_80 = 5;
            break;
        case 5:
            if (Unk_1000280_check(reinterpret_cast<Unk_1000280*>(session))) {
                if (Unk_fcb060(menu, 0)) {
                    Unk_fd8060_setName(field_98, "SyncLast");
                    return true;
                }
            }
            break;
    }
    return false;
}
