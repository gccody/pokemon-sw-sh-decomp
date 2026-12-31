// Scope: common
//
// The dress-up screen's step that sells the clothes chosen: it asks, takes the money, and the
// clothes are the player's and may be put on. Placeholder names.
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_c2b2a0.h"

struct Unk_1311c60;
struct Unk_137b8b0;
struct Unk_137b8c0;
extern const Unk_5cfad0_Literal Unk_23da468 __attribute__((visibility("hidden")));

void Unk_1311c60_call(Unk_1311c60* self, void* out, Unk_239a418& text);
void Unk_1315b90(void* message, u32 at, u32 number, u32 digits, u32, u32);
u32 Unk_137b8b0_getField64(const Unk_137b8b0* wallet);
void Unk_137b8c0_update(Unk_137b8c0* wallet, u32 amount);
bool Unk_12fac60(void* name, void* object);
void Unk_136e8b0(u32 value);
bool Unk_c21af0(const Unk_Table* table);
void Unk_c21b90(void* look, void* row);
void Unk_c2bb70(void* self, void* table);
void Unk_c2e050(void* view);
u8 Unk_c2e6b0(void* view);
void Unk_c2e750(void* view, void* at, void* on, void* arg3);

// What a message view's +0x2b0 refers to: the buffer that messages are put together in.
class Unk_c2a800_Layout : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> Unk_Buffer() const { return field_2e8; }

    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_c2a800_Layout, field_2e8, 0x2e8);
struct Unk_c2a800_View {
    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_c2a800_Layout> field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_c2a800_View, field_2b0, 0x2b0);

inline Unk_239a418* Unk_BufferOf(Unk_23f6218* view) {
    Unk_239a418_Ref<Unk_c2a800_Layout> layout =
        reinterpret_cast<const Unk_c2a800_View*>(view)->field_2b0;
    return layout.m_ptr->Unk_Buffer().m_ptr;
}
inline const Unk_Table* Unk_TableOf(Unk_23d9f88* data, const Unk_c2e6f0_Row* row) {
    return static_cast<const Unk_Table*>(Unk_c21040(row->field_10, u8(data->field_278->field_58)));
}
inline void Unk_Count(const Unk_5cfaf0_Name& name, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_12fac60(const_cast<Unk_5cfaf0_Name*>(&name), &object);
}
inline void Unk_Mark(void* view, const u8& at, const bool& on, const u32& arg3) {
    Unk_c2e750(view, const_cast<u8*>(&at), const_cast<bool*>(&on), const_cast<u32*>(&arg3));
}
inline void Unk_Freeze(Unk_23f6218* view) {
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(view), false);
}

// Whether the clothes can be put on at once (field_90), and the question that says so.
inline u64 Unk_Question(Unk_c2b2a0_State* self, Unk_23d9f88* data) {
    self->field_90 = true;
    u64 key = 0xaf5739ee2445ee0d;
    if (self->field_78->field_5dc == 8) {
        self->field_90 =
            Unk_c219c0(reinterpret_cast<const Unk_c219c0_Arg*>(&data->field_278->field_58));
        if (!self->field_90)
            key = 0xaf5738ee2445ec5a;
    }
    return key;
}

// 0x7100c2a800
void Unk_c2a800(void* a0) {
    Unk_c2b2a0_State* self = static_cast<Unk_c2b2a0_State*>(a0);
    Unk_23d9f88* data = Unk_DynamicCast<Unk_23d9f88>(Unk_HandleObject(self->field_68));
    Unk_SetOn(self->field_78, false);
    switch (self->field_88) {
        case 0: {
            Unk_c2eea0_call(reinterpret_cast<const Unk_c2eea0*>(self->field_78));
            const Unk_c2e6f0_Row* row = Unk_c2e6f0(self->field_78);
            Unk_239a418_Ref<Unk_2432c78> owned(Unk_24ba4e0->field_218.m_ptr);
            if (self->field_78->field_5dc == 11
                    ? Unk_c21af0(Unk_TableOf(data, row))
                    : owned.m_ptr->Unk_137c850(row->field_4, row->field_8)) {
                Unk_239a418_Ref<Unk_239a418> texts = Unk_Texts(self);
                Unk_SetText(texts.m_ptr, 0xaf5736ee2445e8f4, data->field_388);
                self->field_80->Unk_eb8930(data->field_330);
                Unk_Freeze(self->field_80);
                Unk_c2e8d0(self->field_78, false);
                self->field_88 = 9;
            } else {
                const u64 key = Unk_Question(self, data);
                Unk_239a418_Ref<Unk_239a418> texts = Unk_Texts(self);
                Unk_239a418* message = self->field_80->field_5d8.m_ptr;
                Unk_239a418* buffer = Unk_BufferOf(self->field_80);
                Unk_1315b90(message, 0, row->field_30, 7, 0, 1);
                Unk_67d450(texts.m_ptr, const_cast<u64*>(&key), buffer);
                Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(message), data->field_388.m_ptr,
                                 *buffer);
                self->field_80->vf17(data->field_330, data->field_348);
                Unk_Freeze(self->field_80);
                self->field_88 = 1;
            }
            break;
        }
        case 1:
            if (self->field_80->Unk_IsDoneEb8e80()) {
                if (Unk_Answer(self->field_80) == 0) {
                    const Unk_c2e6f0_Row* row = Unk_c2e6f0(self->field_78);
                    const u32 money = Unk_137b8b0_getField64(reinterpret_cast<const Unk_137b8b0*>(
                        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_208).m_ptr));
                    if (row->field_30 > money) {
                        Unk_239a418_Ref<Unk_239a418> texts = Unk_Texts(self);
                        Unk_SetText(texts.m_ptr, 0xaf5737ee2445eaa7, data->field_388);
                        self->field_80->Unk_eb8930(data->field_330);
                        Unk_Freeze(self->field_80);
                        self->field_88 = 9;
                    } else {
                        Unk_239a418_Ref<Unk_239a418> texts = Unk_Texts(self);
                        Unk_SetText(texts.m_ptr, 0xaf5734ee2445e58e, data->field_388);
                        self->field_80->Unk_eb8930(data->field_330);
                        Unk_Freeze(self->field_80);
                        Unk_c2e8d0(self->field_78, false);
                        Unk_1502120(Unk_23da468.Unk_5cfad0());
                        Unk_137b8c0_update(
                            reinterpret_cast<Unk_137b8c0*>(
                                Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_208).m_ptr),
                            money - row->field_30);
                        if (self->field_78->field_5dc == 11)
                            Unk_c2bb70(self, const_cast<Unk_Table*>(Unk_TableOf(data, row)));
                        else
                            Unk_239a418_Ref2<Unk_2432c78>(Unk_24ba4e0->field_218)
                                .m_ptr->Unk_137c9c0(row->field_4, row->field_8, true);
                        Unk_Count("SHOPPING_CLOTHES", nullptr);
                        Unk_136e8b0(0x1f);
                        if (self->field_90)
                            data->field_290 = true;
                        Unk_Mark(self->field_78, Unk_c2e6b0(self->field_78), true, 0);
                        Unk_c2e050(self->field_78);
                        if (data->field_280->field_8 || !self->field_90) {
                            Unk_SetText(texts.m_ptr, 0xaf5732ee2445e228, data->field_388);
                            self->field_80->Unk_eb8930(data->field_330);
                            self->field_88 = 9;
                        } else {
                            Unk_SetSound(self->field_80, "Play_UI_boutique_change");
                            Unk_SetText(texts.m_ptr, 0xaf5733ee2445e3db, data->field_388);
                            self->field_80->vf17(data->field_330, data->field_348);
                            self->field_88 = 2;
                        }
                    }
                } else {
                    Unk_c2c250(self);
                    self->field_88 = 0;
                }
            }
            break;
        case 2:
            if (self->field_80->Unk_IsDoneEb8e80()) {
                Unk_SetSound(self->field_80, Unk_23da480.Unk_5cfad0());
                if (Unk_Answer(self->field_80) == 0) {
                    Unk_c2e6f0_Row* row = Unk_c2e6f0(self->field_78);
                    Unk_c21b90(Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(
                                   Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1e8).m_ptr)),
                               row);
                }
                Unk_c2c250(self);
                self->field_88 = 0;
            }
            break;
        case 9:
            if (self->field_80->Unk_IsDoneEb8e80()) {
                Unk_c2c250(self);
                self->field_88 = 0;
            }
            break;
    }
}
