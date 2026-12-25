// Scope: common
//
// The steps of two of the rental teams' states: a message is shown, the player answers, a request
// deletes a team (0x710132f140) or downloads one by its number (0x7101332fb0), and another message
// says how it went. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/net_request/Unk_b1c660_Callable.h"
#include "unsorted/rental_team/Unk_24307f8.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_132cca0;
struct Unk_e807f0;
struct Unk_1331d70;
struct Unk_132ce90;
struct Unk_132d450;
class Unk_2430578 : public Unk_239a418 {};
class Unk_2430af8 : public Unk_239a418 {};
void Unk_132cb20(void*);
void Unk_132f7f0(void*);
bool Unk_1329790(void*);
void Unk_132f900(void*);
void Unk_1331380(void*);
u64 Unk_132e9d0(u32);
void Unk_132cca0_call(const Unk_132cca0*);
bool Unk_eb7790(void*);
bool Unk_eb7830(void*);
void Unk_132cbc0(void*, void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void* Unk_1331d70_getField200(const Unk_1331d70*);
void Unk_1432f10(void*, void*);
void Unk_132ce90_update(Unk_132ce90*, u32, void*, void*, void*);
void Unk_132d450_update(Unk_132d450*, u32, void*, void*, void*);
void Unk_132fcc0(void*, u32);
void Unk_1333660(void*);
void Unk_1333770(void*);
bool Unk_1334c60(void*);
void Unk_1333bd0(void*, u32);
bool Unk_10dd320(u64 id,
                 const Unk_b1c660_Callable<void()>& done,
                 const Unk_b1c660_Callable<void(u32)>& failed);
bool Unk_10dc980(u64 id,
                 u32 index,
                 const Unk_b1c660_Callable<void(const void*)>& done,
                 const Unk_b1c660_Callable<void(u32)>& failed);

class Unk_2430c78 : public Unk_239a418 {
public:
    u8 _60[0x8];
    Unk_24307f8_Word Unk_Id() const { return field_68; }

    Unk_24307f8_Word field_68;
};
PKMN_OFFSET_ASSERT(Unk_2430c78, field_68, 0x68);

#pragma GCC visibility push(hidden)
struct Unk_1330130;
struct Unk_1330170;
struct Unk_1330170_arg1;
struct Unk_13301a0;
struct Unk_13301a0_arg1;
struct Unk_1330240;
struct Unk_1330280;
struct Unk_1330280_arg1;
struct Unk_13302b0;
struct Unk_13302b0_arg1;
struct Unk_1330310;
struct Unk_1330310_arg1;
struct Unk_1330320;
struct Unk_1330320_arg1;
struct Unk_13303d0;
struct Unk_13303d0_arg1;
struct Unk_13303e0;
struct Unk_13303e0_arg1;
struct Unk_1330430;
struct Unk_1330450;
struct Unk_1330450_arg1;
struct Unk_1330460;
struct Unk_1330460_arg1;
struct Unk_1334320;
struct Unk_1334360;
struct Unk_1334360_arg1;
struct Unk_1334390;
struct Unk_1334390_arg1;
struct Unk_1334460;
struct Unk_13344a0;
struct Unk_13344a0_arg1;
struct Unk_13344d0;
struct Unk_13344d0_arg1;
struct Unk_1334670;
struct Unk_1334670_arg1;
struct Unk_1334680;
struct Unk_1334680_arg1;
struct Unk_13347d0;
struct Unk_13347d0_arg1;
struct Unk_13347e0;
struct Unk_13347e0_arg1;
struct Unk_1334890;
struct Unk_1334890_arg1;
struct Unk_13348a0;
struct Unk_13348a0_arg1;
void Unk_1330090(void*);
void Unk_1330130_call(Unk_1330130*);
void Unk_1330170_call(const Unk_1330170*, Unk_1330170_arg1*);
void Unk_13301a0_call(const Unk_13301a0*, Unk_13301a0_arg1*);
void Unk_13301d0(void*, void*);
void Unk_1330240_call(Unk_1330240*);
void Unk_1330280_call(const Unk_1330280*, Unk_1330280_arg1*);
void Unk_13302b0_call(const Unk_13302b0*, Unk_13302b0_arg1*);
void Unk_13302e0(void*);
void Unk_1330300_update();
void Unk_1330310_set(const Unk_1330310*, Unk_1330310_arg1*);
void Unk_1330320_set(const Unk_1330320*, Unk_1330320_arg1*);
void Unk_1330330_update();
void Unk_1330340_update();
void Unk_1330350_update();
void Unk_1330360_update();
void Unk_1330370(void*);
void Unk_13303c0_update();
void Unk_13303d0_set(const Unk_13303d0*, Unk_13303d0_arg1*);
void Unk_13303e0_set(const Unk_13303e0*, Unk_13303e0_arg1*);
void Unk_13303f0_update();
void Unk_1330400_update();
void Unk_1330410_update();
void Unk_1330420_update();
void Unk_1330430_call(const Unk_1330430*);
void Unk_1330440_update();
void Unk_1330450_set(const Unk_1330450*, Unk_1330450_arg1*);
void Unk_1330460_set(const Unk_1330460*, Unk_1330460_arg1*);
void Unk_1330470_update();
void Unk_1330480_update();
void Unk_1330490_update();
void Unk_13304a0_update();
void Unk_1334180(void*, void*);
void Unk_1334320_call(Unk_1334320*);
void Unk_1334360_call(const Unk_1334360*, Unk_1334360_arg1*);
void Unk_1334390_call(const Unk_1334390*, Unk_1334390_arg1*);
void Unk_13343c0(void*, void*);
void Unk_1334460_call(Unk_1334460*);
void Unk_13344a0_call(const Unk_13344a0*, Unk_13344a0_arg1*);
void Unk_13344d0_call(const Unk_13344d0*, Unk_13344d0_arg1*);
void Unk_1334660_update();
void Unk_1334670_set(const Unk_1334670*, Unk_1334670_arg1*);
void Unk_1334680_set(const Unk_1334680*, Unk_1334680_arg1*);
void Unk_1334690_update();
void Unk_13346a0_update();
void Unk_13346b0_update();
void Unk_13346c0_update();
void Unk_13346d0(void*);
void Unk_13347c0_update();
void Unk_13347d0_set(const Unk_13347d0*, Unk_13347d0_arg1*);
void Unk_13347e0_set(const Unk_13347e0*, Unk_13347e0_arg1*);
void Unk_13347f0_update();
void Unk_1334800_update();
void Unk_1334810_update();
void Unk_1334820_update();
void Unk_1334830(void*);
void Unk_1334880_update();
void Unk_1334890_set(const Unk_1334890*, Unk_1334890_arg1*);
void Unk_13348a0_set(const Unk_13348a0*, Unk_13348a0_arg1*);
void Unk_13348b0_update();
void Unk_13348c0_update();
void Unk_13348d0_update();
void Unk_13348e0_update();
void Unk_1334500(void*, void*);
#pragma GCC visibility pop

template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

template <class T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle.m_ptr);
}

inline void Unk_Show_132ce90(void* messages,
                             const u64& label,
                             const Unk_add740_Callable& over,
                             const Unk_add740_Callable& shown) {
    Unk_132ce90_update(static_cast<Unk_132ce90*>(messages), 0, const_cast<u64*>(&label),
                       const_cast<Unk_add740_Callable*>(&over),
                       const_cast<Unk_add740_Callable*>(&shown));
}
inline void Unk_Show_132d450(void* messages,
                             const u64& label,
                             const Unk_add740_Callable& over,
                             const Unk_add740_Callable& shown) {
    Unk_132d450_update(static_cast<Unk_132d450*>(messages), 0, const_cast<u64*>(&label),
                       const_cast<Unk_add740_Callable*>(&over),
                       const_cast<Unk_add740_Callable*>(&shown));
}

// The messages, and what a state does when one is over.
struct Unk_132f140_Messages {
    // By its label's hash.
    template <class I, class D, class C, class M, class I2, class D2, class C2, class M2>
    void Unk_Show(const u64& label,
                  void* captured,
                  I over,
                  D dispose,
                  C copy,
                  M move,
                  I2 shown,
                  D2 dispose2,
                  C2 copy2,
                  M2 move2) {
        Unk_Show_132ce90(this, label,
                         Unk_add740_Callable::Unk_Of(captured, over, dispose, copy, move),
                         Unk_add740_Callable(shown, dispose2, copy2, move2));
    }
    template <class I, class D, class C, class M, class I2, class D2, class C2, class M2>
    void Unk_ShowWait(const u64& label,
                      void* captured,
                      I over,
                      D dispose,
                      C copy,
                      M move,
                      I2 shown,
                      D2 dispose2,
                      C2 copy2,
                      M2 move2) {
        Unk_Show_132d450(this, label,
                         Unk_add740_Callable::Unk_Of(captured, over, dispose, copy, move),
                         Unk_add740_Callable(shown, dispose2, copy2, move2));
    }
    void Unk_Hint(u64 label) { Unk_132cbc0(this, &label); }

    u8 _0[0x220];
};

struct Unk_132f140_Capture {
    void* field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};
struct Unk_132f140_CaptureIndex {
    void* field_0;
    u32 field_8;
    Unk_239a418_Ref<Unk_239a418_Handle> field_10;
};

struct Unk_132f140_State {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
    u8 _60[0x20];
    u32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
    Unk_239a418_Ref<Unk_239a418_Handle> field_98;
    void* field_a0;
    u8 _a8[0x8];
    Unk_132f140_Messages field_b0;
    void* field_2d0;
    u8 _2d8[0x4];
    bool field_2dc;
    u32 field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_132f140_State, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_132f140_State, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_132f140_State, field_2dc, 0x2dc);

struct Unk_1332fb0_State {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418_Handle> field_58;
    u8 _60[0x20];
    u32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    u8 _90[0x8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_98;
    Unk_239a418_Ref<Unk_239a418_Handle> field_a0;
    void* field_a8;
    Unk_132f140_Messages field_b0;
    void* field_2d0;
    u8 _2d8[0x4];
    bool field_2dc;
    u32 field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_1332fb0_State, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1332fb0_State, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1332fb0_State, field_2dc, 0x2dc);

// 0x710132f140
bool Unk_132f140(void* a0) {
    Unk_132f140_State* self = static_cast<Unk_132f140_State*>(a0);
    Unk_132cb20(&self->field_b0);
    Unk_132f7f0(self);
    switch (self->field_80) {
        case 0:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_98).m_ptr) &&
                Unk_eb7790(self->field_2d0)) {
                self->field_b0.Unk_Hint(0xa26b6ba1b556e46);
                Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_a0), false);
                self->field_80 = 1;
            }
            return false;
        case 1:
            Unk_132f900(self);
            return false;
        case 2: {
            Unk_24307f8_Word id = Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->Unk_132bd10();
            if (!id.m_set)
                return false;
            u32 index = Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->field_78.m_value;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_58;
            if (Unk_10dd320(id.m_value,
                            Unk_b1c660_Callable<void()>(
                                Unk_132f140_CaptureIndex{self, index, handle}, Unk_1330090,
                                Unk_1330130_call, Unk_1330170_call, Unk_13301a0_call),
                            Unk_b1c660_Callable<void(u32)>(Unk_132f140_Capture{self, handle},
                                                           Unk_13301d0, Unk_1330240_call,
                                                           Unk_1330280_call, Unk_13302b0_call))) {
                self->field_b0.Unk_ShowWait(0x5bc319fa6f751509, self, Unk_13302e0,
                                            Unk_1330300_update, Unk_1330310_set, Unk_1330320_set,
                                            Unk_1330330_update, Unk_1330340_update,
                                            Unk_1330350_update, Unk_1330360_update);
                Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->field_78.m_set = false;
                self->field_80 = 6;
            } else {
                Unk_132fcc0(self, 0);
            }
            return false;
        }
        case 3:
            Unk_1331380(Unk_LockRef<Unk_2430af8>(self->field_90).m_ptr);
            Unk_1432f10(self->field_a0,
                        Unk_1331d70_getField200(reinterpret_cast<const Unk_1331d70*>(
                            Unk_LockRef<Unk_2430af8>(self->field_90).m_ptr)));
            self->field_b0.Unk_Show(0x5bc322fa6f752454, self, Unk_1330370, Unk_13303c0_update,
                                    Unk_13303d0_set, Unk_13303e0_set, Unk_13303f0_update,
                                    Unk_1330400_update, Unk_1330410_update, Unk_1330420_update);
            self->field_80 = 5;
            return false;
        case 4:
            if (self->field_2dc) {
                self->field_b0.Unk_Show(Unk_132e9d0(self->field_2e0), self, Unk_1330430_call,
                                        Unk_1330440_update, Unk_1330450_set, Unk_1330460_set,
                                        Unk_1330470_update, Unk_1330480_update, Unk_1330490_update,
                                        Unk_13304a0_update);
                self->field_80 = 5;
            } else {
                Unk_132fcc0(self, 0);
            }
            return false;
        case 7:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_98).m_ptr) &&
                Unk_eb7830(self->field_2d0))
                self->field_80 = 8;
            return false;
        case 8:
            Unk_132cca0_call(reinterpret_cast<const Unk_132cca0*>(&self->field_b0));
            return true;
    }
    return false;
}

// 0x7101332fb0
// NON_MATCHING: the original keeps the label below the callables and loads the index's two words
// with one ldp; ours has the label above them and folds the second capture's null check into the
// first's.
bool Unk_1332fb0(void* a0) {
    Unk_1332fb0_State* self = static_cast<Unk_1332fb0_State*>(a0);
    Unk_132cb20(&self->field_b0);
    Unk_1333660(self);
    switch (self->field_80) {
        case 0:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_98).m_ptr) &&
                Unk_eb7790(self->field_2d0)) {
                self->field_b0.Unk_Hint(0xa2339ba1b526408);
                Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_a8), false);
                self->field_80 = 1;
            }
            return false;
        case 1:
            Unk_1333770(self);
            return false;
        case 3: {
            if (Unk_1334c60(Unk_LockRef<Unk_2430c78>(self->field_a0).m_ptr))
                return false;
            Unk_24307f8_Word id = Unk_LockRef<Unk_2430c78>(self->field_a0).m_ptr->Unk_Id();
            if (id.m_set) {
                self->field_80 = 4;
            } else {
                self->field_b0.Unk_Hint(0xa2339ba1b526408);
                Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_a8), false);
                self->field_80 = 1;
            }
            return false;
        }
        case 4: {
            Unk_24307f8_Word id = Unk_LockRef<Unk_2430c78>(self->field_a0).m_ptr->Unk_Id();
            Unk_24307f8_Value index;
            index = Unk_LockRef<Unk_24307f8>(self->field_88).m_ptr->Unk_GetField80();
            if (!id.m_set || !index.m_set)
                return false;
            Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_58;
            if (Unk_10dc980(id.m_value, index.m_value,
                            Unk_b1c660_Callable<void(const void*)>(
                                Unk_132f140_Capture{self, handle}, Unk_1334180, Unk_1334320_call,
                                Unk_1334360_call, Unk_1334390_call),
                            Unk_b1c660_Callable<void(u32)>(Unk_132f140_Capture{self, handle},
                                                           Unk_13343c0, Unk_1334460_call,
                                                           Unk_13344a0_call, Unk_13344d0_call))) {
                self->field_b0.Unk_ShowWait(0x5bc319fa6f751509, self, Unk_1334500,
                                            Unk_1334660_update, Unk_1334670_set, Unk_1334680_set,
                                            Unk_1334690_update, Unk_13346a0_update,
                                            Unk_13346b0_update, Unk_13346c0_update);
                self->field_80 = 7;
            } else {
                Unk_1333bd0(self, 0);
            }
            return false;
        }
        case 5:
            self->field_b0.Unk_Show(0x5bc31efa6f751d88, self, Unk_13346d0, Unk_13347c0_update,
                                    Unk_13347d0_set, Unk_13347e0_set, Unk_13347f0_update,
                                    Unk_1334800_update, Unk_1334810_update, Unk_1334820_update);
            self->field_80 = 2;
            return false;
        case 6:
            if (self->field_2dc) {
                self->field_b0.Unk_Show(Unk_132e9d0(self->field_2e0), self, Unk_1334830,
                                        Unk_1334880_update, Unk_1334890_set, Unk_13348a0_set,
                                        Unk_13348b0_update, Unk_13348c0_update, Unk_13348d0_update,
                                        Unk_13348e0_update);
                self->field_80 = 2;
            } else {
                self->field_b0.Unk_Hint(0xa2339ba1b526408);
                Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_a8), false);
                self->field_80 = 1;
            }
            return false;
        case 8:
            if (!Unk_1329790(Unk_LockRef<Unk_2430578>(self->field_98).m_ptr) &&
                Unk_eb7830(self->field_2d0))
                self->field_80 = 9;
            return false;
        case 9:
            Unk_132cca0_call(reinterpret_cast<const Unk_132cca0*>(&self->field_b0));
            return true;
    }
    return false;
}
