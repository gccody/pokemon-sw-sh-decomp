// Scope: common
//
// The dressing room app's start (0x7100c23050), as the hair salon's
// (src/unsorted/unk_e66990/Unk_ef1630.cpp). Placeholder names: rename once the classes are known.
#include <cstring>

#include "contents/common/app_start.h"

struct Unk_136b780;
struct Unk_13575e0;
struct Unk_c25620;
struct Unk_c262e0;
struct Unk_c338a0;
struct Unk_ea3d10;
struct Unk_136b780_Result {
    u8 _0[0x90];
};
bool Unk_13575e0_check(const Unk_13575e0* self);
Unk_136b780_Result* Unk_136b780_getField60Ptr(Unk_136b780* self);
void Unk_c25620_call(Unk_c25620* self);
u8 Unk_c20c10(const u32& kind);
u32 Unk_c25ce0(u64 list, void* kind);
u64 Unk_c25c70(u64 list, void* kind, void* index);
void* Unk_c21040(const u64& key, const u8& flag);
void Unk_c26310(void* model, void* data);
void Unk_c262e0_call(Unk_c262e0* model, void* entry);
void Unk_c338a0_set(Unk_c338a0* self);
void Unk_c33950(void* a0, bool a1);

// How the app was opened.
struct Unk_c23050_Args {
    u32 field_0;
    u8 _4[0x4];
    bool field_8;
};
struct Unk_c23050_Model {
    u8 _0[0x58];
    union {
        Unk_136b780_Result field_58;
        u8 field_58_kind;
    };

    u8 Unk_Kind() const { return field_58_kind; }
    void Set(const Unk_136b780_Result& value) { std::memcpy(&field_58, &value, sizeof(value)); }
};
struct Unk_c23570_Data {
    u8 _0[0x60];
    u8 field_60[0x278 - 0x60];
    Unk_c23050_Model* field_278;
    Unk_c23050_Args* field_280;
    void* field_288;
    u8 _290[0x8];
    Unk_136b780_Result field_298;
    Unk_239a418_Ref<Unk_ee49b0_Place> field_328;
};
PKMN_OFFSET_ASSERT(Unk_c23570_Data, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_c23570_Data, field_328, 0x328);
Unk_c23570_Data* Unk_c23570(void* app);

class Unk_23da638 : public Unk_23f4660 {
public:
    Unk_c23570_Data* field_5d0;
};
struct Unk_c23050_Self : Unk_AppStart_App {
    alignas(8) u8 field_550[0x700 - 0x550];
    Unk_c23050_Args* field_700;
    void* field_708;
    Unk_239a418_Ref<Unk_23da638> field_710;
    u32 field_718;
};
PKMN_OFFSET_ASSERT(Unk_c23050_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_c23050_Self, field_700, 0x700);

struct Unk_24ba4e0_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref2<Unk_239a418> field_1e8;
    Unk_239a418_Ref2<Unk_239a418> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1e8, 0x1e8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;
struct Unk_ea3d10_Result {
    u8 _0[0xe0];
    u32 field_e0;
};
Unk_ea3d10_Result* Unk_ea3d10_getField70Ptr(Unk_ea3d10* self);
extern Unk_ea3d10* Unk_24ba608;

// An entry of a kind's list.
inline u64 Unk_Entry(u64 list, u8& kind, const u32& index) {
    return Unk_c25c70(list, &kind, const_cast<u32*>(&index));
}
// The kind of clothes that's shown first.
inline u8 Unk_FirstKind(const Unk_c23050_Args* args) {
    if (args->field_0 == 2 && args->field_8)
        return Unk_c20c10(0xb);
    return 0;
}

// 0x7100c23050
void Unk_c23050(void* a0) {
    Unk_c23050_Self* self = static_cast<Unk_c23050_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x4000000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_c23570_Data* data = Unk_c23570(self);
    data->field_280 = self->field_700;
    data->field_288 = self->field_708;
    data->field_328 = Unk_ee49b0(self->field_8, false);
    data->field_328.m_ptr->field_140 = 0x61;
    data->field_328.m_ptr->vf13(1);
    Unk_LoadMessages(self, "common/dressup.dat");
    Unk_LoadMessages(self, "common/dressup_item_name.dat");
    Unk_AddView<Unk_23f6118>(self, Unk_239a418_Ref2<Unk_239a418>(data->field_328.m_ptr),
                             "CommonOptionBar");
    self->field_710 = Unk_AddView<Unk_23da638>(self, "DressupTopView");
    self->field_710.m_ptr->field_5d0 = data;
    Unk_AddView<Unk_23f6218>(self, Unk_239a418_Ref2<Unk_239a418>(data->field_328.m_ptr),
                             "SystemMessageView");
    if (!Unk_13575e0_check(reinterpret_cast<const Unk_13575e0*>(
            Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1f0).m_ptr))) {
        self->field_718 = Unk_ea3d10_getField70Ptr(Unk_24ba608)->field_e0;
        Unk_ea3d10_getField70Ptr(Unk_24ba608)->field_e0 = 1;
    }
    Unk_136b780_Result* look = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(
        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1e8).m_ptr));
    data->field_278->Set(*look);
    std::memcpy(&data->field_298, look, sizeof(*look));
    u64 list = reinterpret_cast<u64>(data->field_60);
    Unk_c25620_call(reinterpret_cast<Unk_c25620*>(list));
    u8 kind = Unk_FirstKind(data->field_280);
    if (data->field_280->field_0 == 2 && Unk_c25ce0(list, &kind) != 0) {
        u64 entry = Unk_Entry(list, kind, 0);
        if (kind == Unk_c20c10(0xb)) {
            void* worn = Unk_c21040(*reinterpret_cast<const u64*>(entry + 0x10),
                                    data->field_278->Unk_Kind());
            Unk_c26310(data->field_278, worn);
        } else {
            Unk_c262e0_call(reinterpret_cast<Unk_c262e0*>(data->field_278),
                            reinterpret_cast<void*>(entry));
        }
    }
    Unk_c338a0_set(reinterpret_cast<Unk_c338a0*>(data->field_278));
    Unk_c33950(data->field_278, false);
}
