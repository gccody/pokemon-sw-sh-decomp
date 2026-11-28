// Scope: common
//
// Unk_23d3130 and Unk_23d3008 (Unk_ba6c40.h): their destructors are their key
// functions, so their vtables and destructor thunks are emitted here.
#include "contents/comp_organize/source/state/Unk_ba6c40.h"

// Unk_c46830 and moving a name (Unk_27e15e0_MoveName), as the mystery gift
// app's slot 15 uses them.
#include "unsorted/Unk_f67230.h"

struct Unk_14abe00_Parts;
struct Unk_e7f7c0;

// Placeholders: the signatures are what the calls pass.
void Unk_e806b0(Unk_23f4660* view, bool visible, bool children);
u64 Unk_e84310(Unk_23f4760* self, const u64& key);
void Unk_14e1a30(u64, u32);
u64 Unk_e7f7c0_get(const Unk_e7f7c0* self);
void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
void Unk_14ac370(Unk_14abe00_Parts* self, u64 key, u32 arg);
void Unk_1315b90(void* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);
bool Unk_ea4740(const void* input, u64 mask);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);

Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

// The keys Unk_ba72e0 hands on, by index (0x7101f23670).
extern const u64 Unk_1f23670[3] __attribute__((visibility("hidden")));

// 0x7100ba6b50 (D1), 0x7100ba6c40 (D0), thunks 0x7100ba6da0/0x7100ba6e90
// (+0x48) and 0x7100ba7060/0x7100ba7150 (+0x50)
Unk_23d3008::~Unk_23d3008() {}

// 0x7100ba6d30, thunks 0x7100ba6f80 (+0x48) and 0x7100ba6ff0 (+0x50)
const Unk_239a418_Type* Unk_23d3008::vf_type() {
    return Unk_GetType();
}

// 0x7100ba64d0 (slot 14): its layout's files.
void Unk_ba64d0(Unk_23d3008*, Unk_23f4660_Name* layout, Unk_23f4660_Name* uikit) {
    {
        const char* path =
            "bin/appli/competition_organize/bin/competition_organize_regulation_00_lyt.bin";
        Unk_27e15e0_MoveName(*layout, Unk_c46830(path));
    }
    {
        const char* path =
            "bin/appli/competition_organize/bin/uikit_competition_organize_regulation_00.bin";
        Unk_27e15e0_MoveName(*uikit, Unk_c46830(path));
    }
}

// 0x7100ba66b0 (slot 16): with all three inputs held, runs the third callable
// every 90 frames.
bool Unk_ba66b0(Unk_23d3008* self, const void* input) {
    if (Unk_ea4740(input, 0x80) && Unk_ea4740(input, 0x40) && Unk_ea4740(input, 0x10)) {
        if (--self->field_760 <= 0) {
            self->field_760 = 90;
            if (self->field_6e0.field_0.field_0 == nullptr)
                return false;
            self->field_6e0.field_0.field_0(self->field_6e0.field_20);
            return true;
        }
        return false;
    }
    self->field_760 = 90;
    return false;
}

// The invoker of a callable whose storage holds an Unk_23d3008: runs that
// one's first callable, if it holds one.
struct Unk_ba7240 {
    Unk_23d3008* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ba7240, field_0, 0x0);

// 0x7100ba7240
void Unk_ba7240_call(Unk_ba7240* self) {
    Unk_23d3008_Callable& callable = self->field_0->field_5e0;
    if (callable.field_0.field_0 != nullptr)
        callable.field_0.field_0(callable.field_20);
}

// 0x7100ba7290
void Unk_23d3130::Unk_ba7290(bool visible) {
    if (u64 pane = Unk_e84310(&field_100, 0xb27bc17d595bacbb))
        Unk_14e1a30(pane, visible);
}

// 0x7100ba72e0
Unk_239a418_Ref<Unk_239a418> Unk_23d3130::Unk_ba72e0(u32 index) {
    s32 i = index < 3 ? index : 0;
    Unk_239a418_Ref<Unk_239a418> object =
        Unk_239a418_Ref2<Unk_23d3130_Parts>(Body()->field_1b0).m_ptr->field_2e8;
    Unk_239a418_Ref<Unk_239a418> target =
        Unk_e7eb10(reinterpret_cast<const Unk_23d3130_Owner*>(field_60)->field_b0, 0)
            .m_ptr->field_60;
    Unk_67d450(target.m_ptr, const_cast<u64*>(&Unk_1f23670[i]), object.m_ptr);
    return object;
}

// 0x7100ba73d0
void Unk_23d3130::Unk_ba73d0() {
    field_5d8 = Unk_239a418_Ref<Unk_239a418>(
        Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(this)), 0).m_ptr->field_60);
    {
        Unk_239a418_Ref2<Unk_23d3130_Parts> parts = Body()->field_1b0;
        field_5d0 = Unk_239a418_Ref<Unk_239a418>(parts.m_ptr->field_2e0);
    }
    vf17();
}

// 0x7100ba74c0
void Unk_23d3130::vf8() {
    Unk_e806b0(this, false, true);
    Unk_ba73d0();
    Unk_ba7290(false);
    vf18();
}

// 0x7100ba7540
void Unk_23d3130::Unk_ba7540(const Unk_ba7540_Arg& arg) {
    Unk_1315b90(field_5d0.m_ptr, 0, arg.field_0, 4, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 1, arg.field_2, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 2, arg.field_3, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 3, arg.field_4, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 4, arg.field_5, 2, 2, 1);
}

// 0x7100ba7630
void Unk_23d3130::Unk_ba7630(const Unk_ba7540_Arg& arg) {
    Unk_1315b90(field_5d0.m_ptr, 0, arg.field_0, 4, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 1, arg.field_2, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 2, arg.field_3, 2, 2, 1);
}

// 0x7100ba76a0
void Unk_23d3130::Unk_ba76a0(const Unk_ba7540_Arg& arg) {
    Unk_1315b90(field_5d0.m_ptr, 0, arg.field_0, 4, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 1, arg.field_2, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 2, arg.field_3, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 3, arg.field_4, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 4, arg.field_5, 2, 2, 1);
}

// 0x7100ba7750
void Unk_23d3130::Unk_ba7750(const Unk_ba7540_Arg& first, const Unk_ba7540_Arg& second) {
    Unk_1315b90(field_5d0.m_ptr, 0, first.field_0, 4, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 1, first.field_2, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 2, first.field_3, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 3, first.field_4, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 4, first.field_5, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 5, second.field_4, 2, 2, 1);
    Unk_1315b90(field_5d0.m_ptr, 6, second.field_5, 2, 2, 1);
}

// 0x7100ba7840
void Unk_23d3130::Unk_ba7840(u64 key, u64* arg) {
    Unk_239a418_Ref<Unk_239a418> object =
        Unk_239a418_Ref2<Unk_23d3130_Parts>(Body()->field_1b0).m_ptr->field_2e8;
    Unk_67d450(field_5d8.m_ptr, arg, object.m_ptr);
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(
                    Unk_239a418_Ref2<Unk_23d3130_Parts>(Body()->field_1b0).m_ptr),
                key, 10);
}

// 0x7100ba7940 (D1), 0x7100ba79b0 (D0), thunks 0x7100ba7a50/0x7100ba7ac0
// (+0x48) and 0x7100ba7b50/0x7100ba7bc0 (+0x50)
// NON_MATCHING: the +0x50 thunks. After the first call the original addresses
// the members from the object's base (one register); clang folds them into the
// adjusted `this` and keeps both. Unk_2439d60's thunks (same layout) fold in the
// original, so it isn't Unk_23f4760's layout: a scalar at its +0x490 fixes these
// two but breaks those.
Unk_23d3130::~Unk_23d3130() {}

// 0x7100ba7a20, thunks 0x7100ba7b30 (+0x48) and 0x7100ba7b40 (+0x50)
const Unk_239a418_Type* Unk_23d3130::vf_type() {
    return Unk_GetType();
}

// 0x7100ba7a30
void Unk_23d3130::vf17() {}

// 0x7100ba7a40
void Unk_23d3130::vf18() {}
