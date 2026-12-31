// Scope: common
//
// The dress-up screen's "DressupStartState": it makes the texts' buffers and shows the top view and
// the option bar. Its next steps are in src/unsorted/Unk_c2a2f0.cpp. Placeholder names.
#include <types.h>

#include "contents/common/views.h"
#include "gflib3/Unk_New.h"

struct Unk_13575e0;
bool Unk_13575e0_check(const Unk_13575e0* self);
struct Unk_c29a70_Global {
    u8 _0[0x1f0];
    Unk_239a418_Ref<Unk_239a418> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_c29a70_Global, field_1f0, 0x1f0);
extern Unk_c29a70_Global* Unk_24ba4e0;
extern const Unk_5cfad0_Literal Unk_23f6100;
extern const Unk_5cfad0_Literal Unk_23da380 __attribute__((visibility("hidden")));

struct Unk_23f6218_Mode;
void Unk_eb7e40(Unk_23f6218_Mode* self, u32 mode);
void Unk_67d450(Unk_239a418* texts, u64* key, Unk_239a418* buffer);
Unk_239a418_Ref<Unk_239a418> Unk_c20f60(u64 owner);
u8 Unk_c20c10(const u32& kind);
u32 Unk_c20c90(void* at);
void Unk_c2cf70(void* view, void* kind);
void Unk_c2e350(u64 view, void* anime);
void Unk_c2e960(void* view);
void Unk_c2eb30(void* view, void* kind);
void Unk_c33950(void* player, bool on);

// 0x80 bytes: its constructor is 0x710067b990.
struct Unk_23a0e68 : public Unk_239a418 {
    explicit Unk_23a0e68(u32 length);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// The dress-up view (src/unsorted/views/Unk_c28e30.cpp).
class Unk_23da638 : public Unk_23f4660 {};
extern template Unk_23da638* Unk_a7bb80_Views::Unk_a7bb80<Unk_23da638>(const Unk_5cfaf0_Name& name);
extern template Unk_23f6118* Unk_a7bb80_Views::Unk_a7bb80<Unk_23f6118>(const Unk_5cfaf0_Name& name);
extern template bool Unk_61a530<Unk_23f6218>(Unk_239a498* object);

struct Unk_c29a70_Views {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c29a70_Views, field_b0, 0xb0);

struct Unk_c29a70_Player {
    void Unk_Set194(bool on) { field_194 = on; }
    void Unk_Set197(bool on) { field_197 = on; }

    u8 _0[0x194];
    bool field_194;
    u8 _195[2];
    bool field_197;
};
PKMN_OFFSET_ASSERT(Unk_c29a70_Player, field_197, 0x197);
struct Unk_c29a70_Shop {
    u32 field_0;
    u8 _4[4];
    bool field_8;
};

// The app's data; its type getter is out of line (0x7100c24980).
class Unk_23d9f88 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x278 - 0x60];
    Unk_c29a70_Player* field_278;
    const Unk_c29a70_Shop* field_280;
    u8 _288[0x330 - 0x288];
    Unk_eb8930_Params field_330;
    Unk_239a418* field_348;
    Unk_239a418* field_350;
    u8 _358[0x388 - 0x358];
    Unk_239a418_Ref<Unk_23a0e68> field_388;
    Unk_239a418_Ref<Unk_23a0e68> field_390;
    Unk_239a418_Ref<Unk_23a0e68> field_398;
    Unk_239a418_Ref<Unk_23a0e68> field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23d9f88, field_388, 0x388);

class Unk_c29a70_State : public Unk_23f43c8 {
public:
    Unk_23da638* field_78;
    Unk_23f6118* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c29a70_State, field_78, 0x78);

inline void Unk_SetText(Unk_239a418* texts,
                        const u64& key,
                        const Unk_239a418_Ref<Unk_23a0e68>& text) {
    Unk_67d450(texts, const_cast<u64*>(&key), text.m_ptr);
}
inline void Unk_Play(void* view, const u32& anime) {
    Unk_c2e350(reinterpret_cast<u64>(view), const_cast<u32*>(&anime));
}
inline void Unk_SetKind(void* view, const u32& kind) {
    Unk_c2cf70(view, const_cast<u32*>(&kind));
}
inline void Unk_SelectKind(void* view, const u32& kind) {
    Unk_c2eb30(view, const_cast<u32*>(&kind));
}

// 0x7100c29a70
void Unk_c29a70(void* a0) {
    Unk_c29a70_State* self = static_cast<Unk_c29a70_State*>(a0);
    self->field_70 = Unk_d0c0_String("DressupStartState");
    Unk_23d9f88* data = Unk_DynamicCast<Unk_23d9f88>(Unk_HandleObject(self->field_68));
    data->field_388 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x80));
    data->field_390 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x20));
    data->field_398 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x20));
    data->field_3a0 =
        Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(self->field_8, 0x20));
    data->field_330.field_0 = data->field_388.m_ptr;
    data->field_348 = data->field_390.m_ptr;
    data->field_350 = data->field_398.m_ptr;
    data->field_330.field_8 = 1;
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(
                   Unk_StateViews(self)->Unk_a7bb80<Unk_23f6218>("SystemMessageView")),
               5);
    {
        Unk_239a418_Ref<Unk_239a418> texts =
            Unk_c20f60(reinterpret_cast<const Unk_c29a70_Views*>(Unk_StateViews(self))->field_b0);
        Unk_SetText(texts.m_ptr, 0x997644661c6e9a82, data->field_390);
        Unk_SetText(texts.m_ptr, 0x997645661c6e9c35, data->field_398);
        Unk_SetText(texts.m_ptr, 0x50684c8bbd80535d, data->field_3a0);
    }
    self->field_78 = Unk_StateView<Unk_23da638>(self, "DressupTopView");
    Unk_c2e960(self->field_78);
    u8 at = 0;
    if (data->field_280->field_0 == 2 && data->field_280->field_8)
        at = Unk_c20c10(0xb);
    Unk_SetKind(self->field_78, Unk_c20c90(&at));
    Unk_SelectKind(self->field_78, Unk_c20c90(&at));
    self->field_80 = Unk_StateViews(self)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    Unk_e806b0(self->field_78, true, true);
    Unk_Play(self->field_78, 3);
    Unk_Play(self->field_78, 2);
    Unk_eb7730(self->field_80);
    Unk_1502120(Unk_23da380.Unk_5cfad0());
    Unk_c33950(data->field_278, true);
    const bool off = Unk_13575e0_check(reinterpret_cast<const Unk_13575e0*>(
        Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_1f0).m_ptr));
    data->field_278->Unk_Set194(!off);
    data->field_278->Unk_Set197(!off);
}
