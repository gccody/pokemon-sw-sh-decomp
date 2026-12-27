// Scope: common
//
// The start of the bag's "BagStateRotomCatalog" state. Placeholder names: rename once the
// classes are known.
#include "contents/common/framework.h"
#include "contents/common/views.h"

struct Unk_762930;

// The bag's view (vtable 0x71023a8bd8: "BagViewTop").
class Unk_23a8bd8 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
struct Unk_7b6570_View {
    u8 _0[0x5cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_7b6570_View, field_5cc, 0x5cc);

// Whose items they are.
class Unk_7b6570_Party {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32 index);
};
struct Unk_7b6570_Use {
    u32 field_0;
    u32 field_4;
    u8 _8[0x8];
    Unk_7b6570_Party* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0xa];
    bool field_2a;
    u8 _2b[0x64 - 0x2b];
    bool field_64;
    u32 field_68;
    u8 _6c[0x4];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_7b6570_Use, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b6570_Use, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_7b6570_Use, field_70, 0x70);
// The bag.
class Unk_23a8358 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x38];
    Unk_7b6570_Use* field_98;
};
PKMN_OFFSET_ASSERT(Unk_23a8358, field_98, 0x98);

struct Unk_7b6570_Texts {
    u64 field_0[7];
};
PKMN_SIZE_ASSERT(Unk_7b6570_Texts, 0x38);
extern const Unk_7b6570_Texts Unk_1f0df68 __attribute__((visibility("hidden")));

void Unk_1313580(void* words, u32 index, void* pokemon);
void Unk_1314fd0(void* words, u32 index, u32 value);
u32 Unk_762930_call(const Unk_762930* pokemon);
bool Unk_767950(void* pokemon, u32 which);
void Unk_79eb80(void* view, u32);
void Unk_7a20c0(void* view, u64);
void Unk_7a2550(void* view, void* texts, u32 which);
void Unk_7a27c0(void* view, u32);
void Unk_7a28c0(void* view, u32);
void Unk_7a7ac0(void* bag, u64 message, bool);
bool Unk_7b69d0(void* state, bool);

class Unk_23a9ba8 : public Unk_23f43c8 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    u32 field_78;
    u32 field_7c;
    Unk_23a8bd8* field_80;
    Unk_23f6218* field_88;
};
PKMN_OFFSET_ASSERT(Unk_23a9ba8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a9ba8, field_88, 0x88);

// The bag: the original doesn't expect it to be of another class.
inline Unk_23a8358& Unk_7b6570_GetBag(Unk_23a9ba8* state) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(
        reinterpret_cast<Unk_239a418_Handle*>(state->field_68.m_ptr)->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* wanted = Unk_23a8358::Unk_GetType();
    while (type != wanted)
        type = type->field_0;
    return static_cast<Unk_23a8358&>(*object);
}

// 0x71007b6570
void Unk_23a9ba8::vf7() {
    field_70 = Unk_d0c0_String("BagStateRotomCatalog");
    Unk_23a8358& bag = Unk_7b6570_GetBag(this);
    Unk_7b6570_Use* use = bag.field_98;
    field_80 = Unk_StateView<Unk_23a8bd8>(this, "BagViewTop");
    reinterpret_cast<Unk_7b6570_View*>(field_80)->field_5cc = 0;
    field_88 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("MsgWindowView");
    Unk_ViewE807f0(field_88, false);
    const bool flag = use->field_2a;
    void* pokemon = use->field_10->vf10(use->field_1c);
    u32 next;
    if (use->field_4 == 6) {
        use->field_4 = 0;
        Unk_7a20c0(field_80, static_cast<u64>(use->field_1c) << 32);
        Unk_79eb80(field_80, 0);
        u64 message;
        if (use->field_64) {
            if (Unk_7b69d0(this, true))
                return;
            message = 0xcf39f8ca2348b32d;
        } else {
            void* words = field_88->field_5d8.m_ptr;
            Unk_1313580(words, 0, pokemon);
            Unk_1314fd0(words, 1, use->field_70);
            Unk_1314fd0(words, 2, use->field_68);
            message = 0x2f90dae06cb6aed8;
        }
        Unk_7a7ac0(&bag, message, true);
        field_7c = 0;
        next = 0;
    } else if (Unk_767950(pokemon, 2)) {
        Unk_7a7ac0(&bag, 0x9a798555c71497f1, flag);
        field_7c = 0;
        next = 0;
    } else if (Unk_762930_call(static_cast<const Unk_762930*>(pokemon)) != 479) {
        Unk_7a7ac0(&bag, 0xcf39f8ca2348b32d, flag);
        field_7c = 0;
        next = 0;
    } else {
        Unk_7a7ac0(&bag, 0xcf43ffca23511397, flag);
        Unk_7b6570_Texts texts = Unk_1f0df68;
        Unk_7a2550(field_80, &texts, 0);
        Unk_7a27c0(field_80, 7);
        Unk_7a28c0(field_80, 6);
        Unk_79eb80(field_80, 0);
        next = 1;
    }
    field_78 = next;
}
