// Scope: common
//
// The dress-up screen's step that asks before the clothes chosen are kept: the messages it shows
// and what each answer does. Placeholder names.
#include "unsorted/Unk_c2b2a0.h"

inline u32 Unk_RowCount(const u8* list, const u32& kind) {
    return Unk_c25c90(reinterpret_cast<u64>(list), const_cast<u32*>(&kind));
}
inline void Unk_Close(Unk_23da638* view) {
    Unk_c2e330_call(reinterpret_cast<Unk_c2e330*>(view));
}
// Whether that's what the player's status has.
inline bool Unk_IsWorn(const Unk_c21c40_Names* worn) {
    Unk_239a418_Ref<Unk_239a418> status(Unk_24ba4e0->field_1e8.m_ptr);
    return Unk_c21c40(worn, static_cast<const Unk_c21c40_Names*>(Unk_136b780_getField60Ptr(
                                reinterpret_cast<Unk_136b780*>(status.m_ptr))));
}
inline bool Unk_IsSet(u64 key) {
    return Unk_135a1a0(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1b8).m_ptr, key);
}

// 0x7100c2b2a0
u32 Unk_c2b2a0(void* a0) {
    Unk_c2b2a0_State* self = static_cast<Unk_c2b2a0_State*>(a0);
    Unk_23d9f88* data = Unk_DynamicCast<Unk_23d9f88>(Unk_HandleObject(self->field_68));
    if (self->field_88 == 0) {
        u32 next = 4;
        if (data->field_280->field_0 == 1) {
            const Unk_c21c40_Names* worn =
                reinterpret_cast<const Unk_c21c40_Names*>(&data->field_278->field_58);
            next = Unk_IsWorn(worn) ? 4 : 6;
        }
        self->field_88 = next;
        Unk_SetOn(self->field_78, false);
        Unk_c2eea0_call(reinterpret_cast<const Unk_c2eea0*>(self->field_78));
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
        Unk_c2e8d0(self->field_78, false);
    }
    switch (self->field_88) {
        case 4: {
            const u64 key = data->field_280->field_0 == 1 ? 0xaf53b4ee2442d637 : 0xaf53b3ee2442d484;
            Unk_239a418_Ref<Unk_239a418> texts = Unk_Texts(self);
            Unk_SetText(texts.m_ptr, key, data->field_388);
            self->field_80->vf17(data->field_330, data->field_348);
            if (data->field_280->field_0 == 2)
                Unk_c338e0(data->field_278,
                           Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(
                               Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1e8).m_ptr)));
            self->field_88 = 5;
            break;
        }
        case 5:
            if (self->field_80->Unk_IsDoneEb8e80()) {
                if (Unk_Answer(self->field_80) == 0) {
                    Unk_Close(self->field_78);
                    return 1;
                }
                Unk_c2c250(self);
                if (data->field_280->field_0 == 2) {
                    if (Unk_RowCount(data->field_60, u32(self->field_78->field_5dc)) != 0) {
                        switch (self->field_78->field_5dc) {
                            case 11: {
                                const Unk_c2e6f0_Row* row = Unk_c2e6f0(self->field_78);
                                void* table =
                                    Unk_c21040(row->field_10, u8(data->field_278->field_58));
                                Unk_c26310(data->field_278, table);
                                break;
                            }
                            case 8:
                                if (!Unk_c219c0(reinterpret_cast<const Unk_c219c0_Arg*>(
                                        &data->field_278->field_58)))
                                    break;
                            default:
                                Unk_c262e0_call(reinterpret_cast<Unk_c262e0*>(data->field_278),
                                                Unk_c2e6f0(self->field_78));
                                break;
                        }
                    }
                }
                if (self->field_78->field_5dc == 4 || self->field_78->field_5dc == 1) {
                    if (self->field_78->field_668)
                        Unk_c33910(data->field_278, 8);
                }
                self->field_88 = 0;
            }
            break;
        case 6: {
            Unk_239a418_Ref<Unk_239a418> texts = Unk_Texts(self);
            Unk_SetText(texts.m_ptr, 0xaf5731ee2445e075, data->field_388);
            Unk_SetSound(self->field_80, "Play_UI_boutique_change");
            data->field_348.field_0.field_10 = reinterpret_cast<u64>(data->field_3a0.m_ptr);
            data->field_348.field_3a = 1;
            self->field_80->vf17(data->field_330, data->field_348);
            data->field_348.field_0.field_10 = 0;
            data->field_348.field_3a = 0xffff;
            self->field_88 = 7;
            break;
        }
        case 7:
            if (self->field_80->Unk_IsDoneEb8e80()) {
                Unk_SetSound(self->field_80, Unk_23da480.Unk_5cfad0());
                switch (Unk_Answer(self->field_80)) {
                    case 0: {
                        bool set;
                        {
                            Unk_239a418_Ref<Unk_239a418> owner = Unk_24ba5a8->field_90;
                            set = Unk_IsSet(0x627252f20dde1e67);
                        }
                        if (set) {
                            Unk_239a418_Ref<Unk_239a418> texts = Unk_Texts(self);
                            Unk_SetText(texts.m_ptr, 0xaf5730ee2445dec2, data->field_388);
                            self->field_80->vf17(data->field_330, data->field_348);
                            Unk_SetSound(self->field_80, "Play_UI_common_report");
                            self->field_88 = 8;
                        } else {
                            Unk_Close(self->field_78);
                            return 1;
                        }
                        break;
                    }
                    case 1:
                        Unk_c2c250(self);
                        self->field_88 = 0;
                        break;
                    case 2:
                        data->field_291 = true;
                        Unk_Close(self->field_78);
                        return 1;
                }
            }
            break;
        case 8:
            if (self->field_80->Unk_IsDoneEb8e80()) {
                data->field_292 = Unk_Answer(self->field_80) == 0;
                Unk_Close(self->field_78);
                return 1;
            }
            break;
    }
    return 0;
}
