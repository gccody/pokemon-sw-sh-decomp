// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_abf400;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_ac5500_Self_700;
struct Unk_ac5500_Self {
    u64 _0[0x58];
    u8 field_2c0;
    u8 _2c1[0x43f];
    Unk_ac5500_Self_700* field_700;
    u8 _708[0x8];
    void* field_710;
    u64 field_718;
    u64 field_720;
    u64 field_728;
    u64 field_730;
    u64 field_738;
    u64 field_740;
    u64 field_748;
    u64 field_750;
    u64 field_758;
    u64 field_760;
    u64 field_768;
    u64 field_770;
    u64 field_778;
    u64 field_780;
    u64 field_788;
    u64 field_790;
    u64 field_798;
    u64 field_7a0;
    u64 field_7a8;
    u64 field_7b0;
    u8 field_7b8[0x8];
    void* field_7c0;
    void* field_7c8;
    void* field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_7a8, 0x7a8);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_ac5500_Self, field_7d0, 0x7d0);
struct Unk_ac5500_Self_700_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ac4880_Result_90;
struct Unk_ac4880_Result {
    u32 _0[0x19];
    u32 field_64;
    u8 _68[0x28];
    Unk_ac4880_Result_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_ac4880_Result, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_ac4880_Result, field_90, 0x90);
struct Unk_ac5500_Local48_;
struct Unk_ac4880_Result_90 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_ac5500_Local48_ vf2();
};
struct Unk_ac5500_Local48_18;
struct Unk_ac5500_Local48 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_ac5500_Local48_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_ac5500_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ac5500_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ac5500_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ac5500_Local48, field_18, 0x18);
struct Unk_ac5500_Local48_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ac5500_Local48_ {
    void* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_ac5500_Local48_, field_0, 0x0);
struct Unk_ac5500_Self_700 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ac5500_Self_700, field_48, 0x48);
struct Unk_ac5500_Local48_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ac5500_Local48_18, field_48, 0x48);
bool Unk_14caf00(void*);
void* Unk_e76a20();
void Unk_e769b0(void*);
Unk_ac4880_Result* Unk_ac4880(void*);
void* Unk_ac4a90(void*);
void Unk_abf400_get(Unk_abf400*);
bool Unk_abf420(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);

// 0x7100ac5500
bool Unk_ac5500(void* a0) {
    Unk_ac5500_Self* self = static_cast<Unk_ac5500_Self*>(a0);
    void* p0 = self->field_7c0;
    bool v1;
    if (p0 == nullptr || Unk_14caf00(p0)) {
        void* p1 = self->field_7c8;
        if (p1 == nullptr || Unk_14caf00(p1)) {
            void* p2 = self->field_7d0;
            if (p2 == nullptr || Unk_14caf00(p2)) {
                Unk_ac5500_Self_700* p3 = self->field_700;
                self->field_700 = nullptr;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_ac5500_Self_700_48*>(&p3->field_48)->vf3();
                }
                void* p4 = self->field_710;
                self->field_7b0 = 0;
                self->field_7a8 = 0;
                self->field_7a0 = 0;
                self->field_798 = 0;
                self->field_790 = 0;
                self->field_788 = 0;
                self->field_780 = 0;
                self->field_778 = 0;
                self->field_770 = 0;
                self->field_768 = 0;
                self->field_760 = 0;
                self->field_758 = 0;
                self->field_750 = 0;
                self->field_748 = 0;
                self->field_740 = 0;
                self->field_738 = 0;
                self->field_730 = 0;
                self->field_728 = 0;
                self->field_720 = 0;
                self->field_718 = 0;
                if (p4 != Unk_e76a20()) {
                    void* p5 = self->field_710;
                    Unk_e769b0(p5);
                    self->field_710 = Unk_e76a20();
                }
                u8 v0 = self->field_2c0;
                void* p6 = self->field_7b8;
                if (v0 != 0) {
                    Unk_ac4880_Result* r0 = Unk_ac4880(p6);
                    if (r0 != nullptr) {
                        r0->field_64 = 1;
                    }
                }
                Unk_ac4880_Result* r1 = Unk_ac4880(p6);
                if (r1 != nullptr) {
                    Unk_ac4880_Result_90* p7 = r1->field_90;
                    void* l1;
                    Unk_ac5500_Local48_ l0 = p7->vf2();
                    void* p8 = l0.field_0;
                    l1 = p8;
                    void* r2 = Unk_ac4a90(&l1);
                    Unk_Release(l1);
                    if (r2 != nullptr) {
                        Unk_abf400_get(static_cast<Unk_abf400*>(r2));
                        v1 = Unk_abf420(r2);
                        return v1;
                    }
                }
                Unk_ac5500_Local48 l2;
                l2.field_0 = 0x480600e42bf7c44c;
                l2.field_8 = "Stop_UI_netbattle_rank_count_loop";
                l2.field_10 = 0x21;
                l2.field_18 = nullptr;
                Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l2));
                Unk_ac5500_Local48_18* p9 = l2.field_18;
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_ac5500_Local48_18_48*>(&p9->field_48)->vf3();
                    l2.field_18 = nullptr;
                    v1 = true;
                } else {
                    v1 = true;
                }
            } else {
                v1 = false;
            }
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    return v1;
}
