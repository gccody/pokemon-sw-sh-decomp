// Scope: common
// What a playing context does when the limit on them is reached: it goes on
// without being heard, or it stops. Written from the executable.
// Placeholder names.
#include <types.h>

struct Unk_3bedd0_Node;

// The playing context (Unk_3be850.cpp), its flags as they are used here.
struct Unk_3be850_Ctx {
    u8 _0[0x160];
    Unk_3bedd0_Node* field_160;  // its node
    u8 _168[0x88];
    void* field_1f0;
    u8 _1f8[0x73];
    // 40 bits of flags, not aligned.
    struct __attribute__((packed)) {
        u64 field_26b_0 : 3;  // what the node said last
        u64 field_26b_3 : 4;  // what to do: 1 stop, 2 go on, 3 ask the node
        u64 field_26b_7 : 1;  // the two above are known
        u64 field_26b_8 : 8;
        u64 field_26b_16 : 1;  // it was told to stop
        u64 field_26b_17 : 3;  // why
        u64 field_26b_20 : 5;
        u64 field_26b_25 : 1;  // it goes on without being heard
        u64 field_26b_26 : 14;
    };
};
PKMN_OFFSET_ASSERT(Unk_3be850_Ctx, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_3be850_Ctx, field_1f0, 0x1f0);

// How an action fades (as Unk_23837d0_Transition).
struct Unk_3bff70_Transition {
    u32 field_0;
    u32 field_4;
    bool field_8;
};

u32 Unk_3802b0(Unk_3bedd0_Node* node, u32* arg1);
void Unk_38c050(Unk_3be850_Ctx* ctx, Unk_3bff70_Transition* transition, bool arg2);

// The node's virtual function 69: whether it goes on for an object.
typedef bool (*Unk_3bedd0_Node_vf69)(Unk_3bedd0_Node* node, void* object);

// As 0x710038dfb0.
static inline void Unk_38e370_Stop(Unk_3be850_Ctx* ctx, u32 reason) {
    if (!ctx->field_26b_16) {
        ctx->field_26b_16 = 1;
        ctx->field_26b_17 = reason;
    }
    Unk_3bff70_Transition transition;
    transition.field_0 = 0;
    transition.field_4 = 4;
    transition.field_8 = false;
    Unk_38c050(ctx, &transition, true);
}

// 0x710038e370
void Unk_38e370(void* self, u32 reason) {
    Unk_3be850_Ctx* ctx = static_cast<Unk_3be850_Ctx*>(self);
    u32 said;
    u32 what;
    if (!ctx->field_26b_7) {
        ctx->field_26b_7 = 1;
        what = Unk_3802b0(ctx->field_160, &said);
        if (what == 3) {
            Unk_3bedd0_Node* node = ctx->field_160;
            what = (*reinterpret_cast<Unk_3bedd0_Node_vf69**>(node))[69](node, ctx->field_1f0) ? 2 : 1;
        }
        ctx->field_26b_0 = said;
        ctx->field_26b_3 = what;
    } else {
        said = ctx->field_26b_0;
        what = ctx->field_26b_3;
    }
    switch (what) {
    case 1:
        Unk_38e370_Stop(ctx, reason);
        break;
    case 2:
        ctx->field_26b_25 = 1;
        break;
    }
}
