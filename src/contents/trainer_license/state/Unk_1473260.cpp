// Scope: common
//
// The League Card's "StateDownload" state (vtable 0x710243dfe0; its type and thunks are
// src/unsorted/virtual/Unk_1473920.cpp's): it gets the card of the code that was put in, and its
// message view says how that went.
#include "contents/common/views.h"
#include "contents/trainer_license/Unk_trlicense.h"
#include "gflib3/Unk_New.h"
#include "unsorted/net_request/Unk_10a5510.h"
#include "unsorted/net_request/Unk_6ce3d0.h"

struct Unk_1474030;
struct Unk_1474070;
struct Unk_1474070_arg1;
struct Unk_14740a0;
struct Unk_14740a0_arg1;
struct Unk_14742b0;
struct Unk_14742f0;
struct Unk_14742f0_arg1;
struct Unk_1474320;
struct Unk_1474320_arg1;
void Unk_1473cd0(void*, void*) __attribute__((visibility("hidden")));
void Unk_1474030_call(Unk_1474030*) __attribute__((visibility("hidden")));
void Unk_1474070_call(const Unk_1474070*, Unk_1474070_arg1*) __attribute__((visibility("hidden")));
void Unk_14740a0_call(const Unk_14740a0*, Unk_14740a0_arg1*) __attribute__((visibility("hidden")));
void Unk_14740d0(void*, void*) __attribute__((visibility("hidden")));
void Unk_14742b0_call(Unk_14742b0*) __attribute__((visibility("hidden")));
void Unk_14742f0_call(const Unk_14742f0*, Unk_14742f0_arg1*) __attribute__((visibility("hidden")));
void Unk_1474320_call(const Unk_1474320*, Unk_1474320_arg1*) __attribute__((visibility("hidden")));
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

struct Unk_1473260_Views {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1473260_Views, field_b0, 0xb0);

// 0x80 bytes: its constructor is 0x710067b990.
struct Unk_23a0e68 : public Unk_239a418 {
    explicit Unk_23a0e68(u32 arg);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);
struct Unk_23a0e68;
struct Unk_67bdd0;
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
u32 Unk_67bdd0_getField78(const Unk_67bdd0* self);
u64 Unk_67c7e0(char* dst, u64 dstSize, const u16* src, u64 srcCount);
void* Unk_105b2c0_get();

// lib/nex/Unk_162fe60.cpp's: an ID, and its code.
struct Unk_16305b0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    bool field_18;
};
Unk_16305b0 Unk_158a7e0(void* first, void* second);
u64 Unk_16305c0(const Unk_16305b0* self);
bool Unk_10e56b0(u64 value, const Unk_6ce3d0_Callable& done, const Unk_6ce3d0_Callable& failed);

bool Unk_1345e70(void* cards);
bool Unk_1345eb0(void* cards, void* card);
u16 Unk_1345d20(void* cards, void* card, u8, u32);
struct Unk_24ba4e0_Type {
    u8 _0[0x288];
    Unk_239a418_Ref<Unk_239a418> field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_288, 0x288);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

class Unk_243dfe0 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    u32 field_78;
    u32 field_7c;
    Unk_243d7a0* field_80;
    Unk_23f6218* field_88;
    Unk_239a418_Ref<Unk_23a0e68> field_90;
};
PKMN_OFFSET_ASSERT(Unk_243dfe0, field_90, 0x90);

// The interface at +0x60 of a message view's list.
class Unk_1473260_List {
public:
    virtual void vf0();
    virtual void vf1(bool);

    static Unk_1473260_List* Unk_Of(const Unk_239a418_Ref<Unk_239a418>& list) {
        return reinterpret_cast<Unk_1473260_List*>(reinterpret_cast<u8*>(list.m_ptr) + 0x60);
    }
};

inline void Unk_SetText(Unk_239a418* messages, u64 key, const Unk_239a418_Ref<Unk_23a0e68>& text) {
    Unk_67d450(messages, &key, text.m_ptr);
}

// 0x7101473260
void Unk_243dfe0::vf7() {
    field_70 = Unk_d0c0_String("StateDownload");
    Unk_a7bb80_Views* views = Unk_StateViews(this);
    field_90 = Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(field_8, 0x200));
    field_88 = views->Unk_a7bb80<Unk_23f6218>("ViewMsg");
    if (field_88 != nullptr) {
        Unk_239a418_Ref<Unk_239a418> texts =
            Unk_e7eb10(reinterpret_cast<const Unk_1473260_Views*>(Unk_StateViews(this))->field_b0,
                       0)
                .m_ptr->field_60;
        if (texts.m_ptr != nullptr) {
            Unk_SetText(texts.m_ptr, 0x310d1bd3f61334c3, field_90);
            Unk_eb8930_Params params;
            params.field_0 = field_90.m_ptr;
            params.field_10 = false;
            Unk_1473260_List::Unk_Of(field_88->field_5d0)->vf1(true);
            field_88->Unk_eb8930(params);
        }
    }
    Unk_243d7a0* code = views->Unk_a7bb80<Unk_243d7a0>("ViewCardCode");
    field_80 = code;
}

// What the request's callables hold.
struct Unk_1473620_Captured {
    Unk_1473620_Captured(Unk_243dfe0* self, const Unk_239a418_Ref<Unk_239a418_Handle>& handle)
        : field_0(self), field_8(handle) {}
    Unk_1473620_Captured(const Unk_1473620_Captured& other) = default;

    Unk_243dfe0* field_0;
    Unk_239a418_Ref<Unk_239a418_Handle> field_8;
};

// 0x7101473620
u32 Unk_243dfe0::vf8() {
    switch (field_78) {
        case 0: {
            Unk_239a418_Ref<Unk_239a418> typed(static_cast<Unk_239a418*>(field_80->field_600));
            char code[0x40] = {};
            Unk_67c7e0(code, sizeof(code),
                       reinterpret_cast<const u16*>(Unk_67bdb0_getField58(
                           reinterpret_cast<const Unk_23a0e68*>(typed.m_ptr))),
                       Unk_67bdd0_getField78(reinterpret_cast<const Unk_67bdd0*>(typed.m_ptr)));
            nn::nex::String first(static_cast<const char*>(Unk_105b2c0_get()));
            nn::nex::String second(code);
            Unk_16305b0 id = Unk_158a7e0(&first, &second);
            Unk_239a418_Ref<Unk_239a418_Handle> handle = vf2();
            bool started = Unk_10e56b0(
                Unk_16305c0(&id),
                Unk_6ce3d0_Callable(Unk_1473cd0, Unk_1474030_call, Unk_1474070_call,
                                    Unk_14740a0_call, Unk_1473620_Captured(this, handle)),
                Unk_6ce3d0_Callable(Unk_14740d0, Unk_14742b0_call, Unk_14742f0_call,
                                    Unk_1474320_call, Unk_1473620_Captured(this, handle)));
            if (started) {
                field_78 = 1;
            } else {
                field_7c = 0;
                field_78 = 3;
            }
            break;
        }
        case 2:
            if (field_88->Unk_IsDoneEb8e80())
                field_78 = 3;
            break;
        case 3:
            return 1;
    }
    return 0;
}

static const Unk_5cfad0_Literal Unk_243e0b0("Play_UI_common_report");

// 0x7101473cd0: the card is here: it goes to the album, if it isn't full or has it already.
void Unk_1473cd0(void* a0, void* a1) {
    const Unk_1473620_Captured* captured = static_cast<const Unk_1473620_Captured*>(a0);
    const Unk_239a418_Handle* handle = captured->field_8.m_ptr;
    if (handle == nullptr)
        return;
    void* card = *static_cast<void**>(a1);
    Unk_243dfe0* self = captured->field_0;
    if (handle->field_54 == 0)
        return;
    self->field_78 = 2;
    self->field_7c = 1;
    u64 key = 0xcbf29ce484222645;
    u32 result;
    {
        Unk_239a418_Ref<Unk_239a418> cards = Unk_24ba4e0->field_288;
        if (Unk_1345e70(cards.m_ptr))
            result = 1;
        else
            result = Unk_1345eb0(cards.m_ptr, card) ? 0 : 2;
    }
    switch (result) {
        case 2: {
            u16 place;
            {
                Unk_239a418_Ref<Unk_239a418> cards(Unk_24ba4e0->field_288.m_ptr);
                place = Unk_1345d20(cards.m_ptr, card, 4, 1);
            }
            key = 0x310d1ad3f6133310;
            if (Unk_243d5a8* app = Unk_AlbumApp(self))
                app->field_442 = place;
            Unk_1502120(Unk_243e0b0.Unk_5cfad0());
            break;
        }
        case 0:
            self->field_7c = 0;
            key = 0x310998d3f6102053;
            break;
        case 1:
            self->field_7c = 0;
            key = 0x310d28d3f6134ada;
            break;
    }
    Unk_239a418_Ref<Unk_239a418> texts =
        Unk_e7eb10(reinterpret_cast<const Unk_1473260_Views*>(Unk_StateViews(self))->field_b0, 0)
            .m_ptr->field_60;
    Unk_67d450(texts.m_ptr, &key, self->field_90.m_ptr);
    Unk_eb8930_Params params;
    params.field_8 = 1;
    params.field_0 = self->field_90.m_ptr;
    Unk_1473260_List::Unk_Of(self->field_88->field_5d0)->vf1(false);
    self->field_88->Unk_eb8930(params);
    Unk_e80580(self->field_88, 1, 1);
    Unk_ViewE807f0(self->field_88, false);
}
