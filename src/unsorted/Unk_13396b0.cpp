// Scope: common
//
// Gives an icon of the rental teams' view what it shows, and takes its panes, by names made at run
// time (Unk_12b1550.h); the same for a Pokemon of a team, which has four of them for its moves.
// Placeholder names: rename once the class is known.
#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_2771620.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_14aaec0_Parts;
struct Unk_14aad40_Result;
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void* Unk_8f3180(void*, void*);
void* Unk_8efdd0(void*, void*);
void Unk_14ba7b0(void* picture, u64 object, u64 pane, u32);
u64 Unk_e7f7f0(void* self);

struct Unk_13396b0_View {
    Unk_14aad40_Result* Unk_Find(u64 key) { return Unk_14aad40(field_1b0, key); }
    // No pane for no name.
    void* Unk_FindPicture(u64 key) {
        if (key == 0 || key == 0xcbf29ce484222645)
            return nullptr;
        return Unk_TakePicture(field_1b0, key);
    }
    void* Unk_FindAlignment(u64 key) { return Unk_8efdd0(field_1b0, &key); }
    static void* Unk_TakePicture(Unk_14aaec0_Parts* parts, u64 key) {
        return Unk_8f3180(parts, &key);
    }

    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_13396b0_View, field_1b0, 0x1b0);

struct Unk_13396b0_Arg {
    Unk_13396b0_Arg() : field_0(0), field_78(0) { field_8 = Unk_12b1550_Parts{}; }

    u64 field_0;
    Unk_12b1550_Parts field_8;
    Unk_239a418_Ref<Unk_239a418> field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_13396b0_Arg, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13396b0_Arg, field_70, 0x70);

// Its vtable is another TU's.
class Unk_2430fe0 final {
public:
    Unk_2430fe0(void* owner, Unk_13396b0_View* view)
        : field_8(owner), field_10(view), field_98(nullptr), field_a0(nullptr) {}
    virtual ~Unk_2430fe0() {}
    virtual void vf2();

    void* field_8;
    Unk_13396b0_View* field_10;
    Unk_13396b0_Arg field_18;
    void* field_98;
    void* field_a0;
};
PKMN_SIZE_ASSERT(Unk_2430fe0, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2430fe0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2430fe0, field_98, 0x98);

// 0x71013396b0
void Unk_13396b0(void* a0, void* a1) {
    Unk_2430fe0* self = static_cast<Unk_2430fe0*>(a0);
    self->field_18 = *static_cast<const Unk_13396b0_Arg*>(a1);
    Unk_13396b0_View* view = self->field_10;
    self->field_98 = view->Unk_Find(self->field_18.field_8.Pane());
    if (!self->field_98)
        nn::diag::detail::AbortImpl("", "", "", 0);
    self->field_a0 = view->Unk_FindPicture(self->field_18.field_8.Pane("P_iconType_00"));
    if (!self->field_a0)
        nn::diag::detail::AbortImpl("", "", "", 0);
}

struct Unk_1339b40_Arg {
    u64 field_0;
    Unk_12b1550_Parts field_8;
    void* field_70;
    void* field_78;
    Unk_239a418_Ref<Unk_239a418> field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1339b40_Arg, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1339b40_Arg, field_a8, 0xa8);

struct Unk_1339b40_Entry {
    void* field_0;
    void* field_8;
    Unk_13396b0_View* field_10;
    Unk_1339b40_Arg field_18;
    void* field_c8;
    void* field_d0;
    void* field_d8;
    void* field_e0;
    std::unique_ptr<Unk_2430fe0[], Unk_23c9470_ArrayDeleter> field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1339b40_Entry, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1339b40_Entry, field_e8, 0xe8);

// An array of n objects made with the same arguments.
template <class T, u64 n, class... Args>
inline std::unique_ptr<T[], Unk_23c9470_ArrayDeleter> Unk_MakeArray(
    Unk_239a418_Allocator* allocator,
    const Args&... args) {
    T* p = static_cast<T*>(allocator->vf2(n * sizeof(T), alignof(T)));
    {
        Unk_2771620_Scope scope(allocator);
        for (u64 i = 0; i < n; ++i)
            ::new (static_cast<void*>(p + i)) T(args...);
    }
    return std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>(
        p, Unk_23c9470_ArrayDeleter{allocator, n * sizeof(T), alignof(T)});
}

// NON_MATCHING: the array's deleter loads its alignment with a pre-indexed load; the original loads
// it with an offset and makes its address apart (one instruction moved, the same size).
// 0x7101339b40
void Unk_1339b40(void* a0, void* a1) {
    Unk_1339b40_Entry* self = static_cast<Unk_1339b40_Entry*>(a0);
    const Unk_1339b40_Arg* arg = static_cast<const Unk_1339b40_Arg*>(a1);
    self->field_18 = *arg;
    Unk_13396b0_View* view = self->field_10;
    u64 object = self->field_18.field_0;
    const Unk_12b1550_Parts& parts = self->field_18.field_8;
    self->field_c8 = view->Unk_Find(parts.Pane());
    self->field_d0 = view->Unk_FindPicture(parts.Pane("P_typeicon_00"));
    self->field_d8 = view->Unk_FindPicture(parts.Pane("P_typeicon_01"));
    self->field_e0 = view->Unk_FindAlignment(parts.Pane("A_alignment_00"));
    if (self->field_18.field_70 != nullptr) {
        void* pane = view->Unk_FindPicture(parts.Pane("L_rental_icon_00_P_pokeIcon_00"));
        if (!pane)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_14ba7b0(self->field_18.field_70, object, reinterpret_cast<u64>(pane), 0);
    }
    if (self->field_18.field_78 != nullptr) {
        void* pane = view->Unk_FindPicture(parts.Pane("P_rental_icon_00"));
        if (!pane)
            nn::diag::detail::AbortImpl("", "", "", 0);
        Unk_14ba7b0(self->field_18.field_78, object, reinterpret_cast<u64>(pane), 0);
    }
    self->field_e8 = Unk_MakeArray<Unk_2430fe0, 4>(
        reinterpret_cast<Unk_239a418_Allocator*>(Unk_e7f7f0(self)), self->field_8, self->field_10);
    Unk_13396b0_Arg move;
    move.field_0 = arg->field_0;
    move.field_70 = arg->field_80;
    move.field_78 = arg->field_a8;
    const Unk_12b1550_Name names[] = {
        "L_rental_skill_00",
        "L_rental_skill_01",
        "L_rental_skill_02",
        "L_rental_skill_03",
    };
    for (u32 i = 0; i < 4; ++i) {
        move.field_8 = arg->field_8.Sub2(names[i]);
        Unk_13396b0(&self->field_e8[i], &move);
    }
}
