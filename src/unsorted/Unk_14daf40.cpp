// Scope: common
//
// Writes a move on a view, each thing where the view has a pane for it, and its PP: what's left and
// the most there is, in one text or in two, and the gauge's colour. Placeholder names: rename once
// the classes are known.
#include "contents/trainer_license/state/Unk_2442140.h"
#include "gflib3/Unk_239a4c0.h"

struct Unk_14abe00_Parts;
void Unk_1315b90(void* words, u32 index, u32 number, u32 digits, u32 arg4, u32 arg5);
void Unk_67d450(Unk_239a418* archive, u64* id, Unk_239a418* buffer);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 key, u32 arg);
void Unk_14ab0c0(u64 parts, u64 key);
void Unk_14ab440(u64 parts, u64 key, float frame);
u32 Unk_14db470(u32 value, u32 most);
u8 Unk_780ca0(u32 move, u8 arg);
u16 Unk_780d10(u32 move);
u8 Unk_780d40(u32 move);
u32 Unk_780d70(u32 move);
u16 Unk_780e00(u32 move);
bool Unk_780e30(u32 move);
class Unk_23a0ed0;
void Unk_67d080(Unk_23a0ed0* file, u32 index, Unk_239a418* text);
void Unk_1314fd0(void* words, u32 index, u32 move);
u64 Unk_8f3180(void* parts, void* key);
void Unk_14d6920(void* self, u8 a1, u32 a2, void* pane, u32 a4, u32 a5);
void Unk_14daf40(void* self, u32 value, u32 most);

// Which frame shows what Unk_780d70 gives.
extern const f32 Unk_1f362e8[3] __attribute__((visibility("hidden")));

// Neither the empty name's key nor 0.
inline bool Unk_Has(const u64& key) {
    return key != 0xcbf29ce484222645 && key != 0;
}

struct Unk_14daf40_Self {
    Unk_239a418_Ref2<Unk_239a418> Unk_Words() const { return field_58->field_2e0; }
    Unk_239a418_Ref2<Unk_239a418> Unk_Text() const { return field_58->field_2e8; }

    void Unk_SetNumber(u32 index, u32 number) const {
        Unk_1315b90(Unk_Words().Get(), index, number, 2, 0, 1);
    }
    void Unk_SetText(u64 message, u64 key) const {
        Unk_67d450(field_88, &message, Unk_Text().Get());
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(field_58), reinterpret_cast<u64>(&key),
                    10);
    }
    void Unk_SetFrame(const u64& key, float frame) const {
        Unk_14ab440(reinterpret_cast<u64>(field_58), reinterpret_cast<u64>(&key), frame);
    }

    u8 _0[0x58];
    Unk_2442140* field_58;
    u64 field_60;  // the panes' keys: of both numbers,
    u64 field_68;  // of what's left,
    u64 field_70;  // of what's between them
    u64 field_78;  // and of the most there is,
    u64 field_80;  // and the gauge's
    Unk_239a418* field_88;
    u64 field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_14daf40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14daf40_Self, field_98, 0x98);

// 0x71014daf40
void Unk_14daf40(void* a0, u32 value, u32 most) {
    Unk_14daf40_Self* self = static_cast<Unk_14daf40_Self*>(a0);
    if (Unk_Has(self->field_60)) {
        self->Unk_SetNumber(0, value);
        self->Unk_SetNumber(1, most);
        self->Unk_SetText(self->field_90, self->field_60);
    } else {
        if (Unk_Has(self->field_68)) {
            self->Unk_SetNumber(0, value);
            self->Unk_SetText(self->field_90, self->field_68);
        }
        if (Unk_Has(self->field_70))
            self->Unk_SetText(self->field_98, self->field_70);
        if (Unk_Has(self->field_78)) {
            self->Unk_SetNumber(0, most);
            self->Unk_SetText(self->field_90, self->field_78);
        }
    }
    if (Unk_Has(self->field_80)) {
        Unk_14ab0c0(reinterpret_cast<u64>(self->field_58), reinterpret_cast<u64>(&self->field_80));
        switch (Unk_14db470(value, most)) {
            case 3:
                self->Unk_SetFrame(self->field_80, 3.0f);
                break;
            case 1:
                self->Unk_SetFrame(self->field_80, 1.0f);
                break;
            case 2:
                self->Unk_SetFrame(self->field_80, 2.0f);
                break;
            default:
                self->Unk_SetFrame(self->field_80, 0.0f);
                break;
        }
    }
}

struct Unk_14da890_Texts {
    u8 _0[0x60];
    Unk_239a418_Ref2<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_14da890_Texts, field_60, 0x60);

struct Unk_14da890_Self {
    Unk_239a418_Ref2<Unk_239a418> Unk_Text() const { return field_58.m_ptr->field_2e8; }

    void Unk_SetText(u64 message, u64 key) const {
        Unk_67d450(field_d8, &message, Unk_Text().Get());
        Unk_Show(key);
    }
    void Unk_Show(const u64& key) const {
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(field_58.m_ptr),
                    reinterpret_cast<u64>(&key), 10);
    }

    u8 _0[0x58];
    Unk_239a4c0_Ref<Unk_2442140> field_58;
    // The panes' keys.
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x98 - 0x78];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x8];
    Unk_239a418* field_d8;
    // The messages'.
    u64 field_e0;
    u8 _e8[0xf8 - 0xe8];
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    void* field_140;
    Unk_14da890_Texts* field_148;
    void* field_150;
};
PKMN_OFFSET_ASSERT(Unk_14da890_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14da890_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_14da890_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14da890_Self, field_150, 0x150);

inline Unk_239a418_Ref2<Unk_239a418> Unk_Words(const Unk_239a4c0_Ref<Unk_2442140>& parts) {
    return parts.m_ptr->field_2e0;
}
inline void Unk_Begin(Unk_2442140* parts, const u64& key) {
    Unk_14ab0c0(reinterpret_cast<u64>(parts), reinterpret_cast<u64>(&key));
}
inline void Unk_SetFrame(Unk_2442140* parts, const u64& key, f32 frame) {
    Unk_14ab440(reinterpret_cast<u64>(parts), reinterpret_cast<u64>(&key), frame);
}

// 0x71014da890
void Unk_14da890(void* a0, u32 move) {
    Unk_14da890_Self* self = static_cast<Unk_14da890_Self*>(a0);
    Unk_239a4c0_Ref<Unk_2442140> parts = self->field_58;
    if (Unk_Has(self->field_60)) {
        Unk_1314fd0(Unk_Words(parts).Get(), 0, move);
        self->Unk_SetText(self->field_e0, self->field_60);
    }
    if (Unk_Has(self->field_68)) {
        u8 type = Unk_780d40(move);
        Unk_14d6920(self->field_140, type, 1,
                    reinterpret_cast<void*>(Unk_8f3180(parts.m_ptr, &self->field_68)), 0, 0);
    }
    if (Unk_Has(self->field_70)) {
        Unk_Begin(self->field_58.m_ptr, self->field_130);
        Unk_SetFrame(self->field_58.m_ptr, self->field_130, Unk_780d40(move));
    }
    Unk_14daf40(self->field_150, Unk_780ca0(move, 0), Unk_780ca0(move, 0));
    if (Unk_Has(self->field_98))
        self->Unk_SetText(self->field_f8, self->field_98);
    if (Unk_Has(self->field_a0)) {
        Unk_Begin(parts.m_ptr, self->field_138);
        u32 kind = Unk_780d70(move);
        Unk_SetFrame(parts.m_ptr, self->field_138,
                     Unk_1f362e8[kind == 3 ? 0 : static_cast<u8>(kind)]);
    }
    if (Unk_Has(self->field_a8))
        self->Unk_SetText(self->field_100, self->field_a8);
    if (Unk_Has(self->field_b0)) {
        u16 number = Unk_780d10(move);
        if (number <= 1) {
            self->Unk_SetText(self->field_120, self->field_b0);
        } else {
            Unk_1315b90(Unk_Words(parts).Get(), 0, number, 3, 1, 1);
            self->Unk_SetText(self->field_108, self->field_b0);
        }
    }
    if (Unk_Has(self->field_b8))
        self->Unk_SetText(self->field_110, self->field_b8);
    if (Unk_Has(self->field_c0)) {
        if (Unk_780e30(move)) {
            self->Unk_SetText(self->field_128, self->field_c0);
        } else {
            Unk_1315b90(Unk_Words(parts).Get(), 0, Unk_780e00(move), 3, 1, 1);
            self->Unk_SetText(self->field_118, self->field_c0);
        }
    }
    if (Unk_Has(self->field_c8)) {
        Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(
                       Unk_239a418_Ref2<Unk_239a418>(self->field_148->field_60).Get()),
                   move, self->Unk_Text().Get());
        self->Unk_Show(self->field_c8);
    }
}
