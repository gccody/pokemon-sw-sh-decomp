// Scope: common
// The X menu's list ("FieldMenuRotomView" is the view beside it): its entries, which of them are
// shown and in which order, what each one looks like and what choosing one does.
// Placeholder names: rename once the classes are known.
#include <utility>

#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_e83e60.h"

#define UNK_LOCAL __attribute__((visibility("hidden")))

struct Unk_14aaec0_Parts;
struct Unk_14abe00_Parts;
struct Unk_23f2cf0;
struct Unk_e83430;

// A view's parts, and one of them.
class Unk_e63560_Parts : public Unk_239a418 {
public:
    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_e63560_Parts, field_2e8, 0x2e8);
struct Unk_14aad40_Result {
    void Show(bool shown) { field_58_0 = shown; }

    u8 _0[0x30];
    u64 field_30;
    f32 field_38;
    u8 _3c[0x1c];
    u8 field_58_0 : 1, _58_1 : 3, field_58_4 : 1, _58_5 : 3;
};

// A message file, as the views get it.
class Unk_e63560_File : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

class Unk_2433340 : public Unk_239a418 {
public:
    u32 Unk_13969b0(int index);
    bool Unk_13969d0(int entry);
};

struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
    u8 _1c0[0x20];
    Unk_239a418_Ref<Unk_2433340> field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e0, 0x1e0);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// A list's cell: its column and its row.
struct Unk_14e62c0_Cell {
    u32 field_0;
    u32 field_4;
};

// Where a list's entry is shown: what the parts of one place are called.
struct Unk_23f2930_Row {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
extern const Unk_23f2930_Row Unk_23f2930[];

// An entry.
struct Unk_e63560_Entry {
    Unk_e63560_Entry() {}
    Unk_e63560_Entry(u32 kind, f32 frame, u64 label, u32 arg4, u32 arg5, u64 flag, bool marked)
        : field_0(kind),
          field_4(frame),
          field_8(label),
          field_10(arg4),
          field_14(arg5),
          field_18(flag),
          field_20(marked),
          field_21(false) {}

    u32 field_0;
    f32 field_4;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u64 field_18;
    bool field_20;
    bool field_21;
};
PKMN_SIZE_ASSERT(Unk_e63560_Entry, 0x28);

// The views, and what holds the message files.
struct Unk_a7bb80_Views {
    template <class T>
    T* Unk_a7bb80(const Unk_5cfaf0_Name& name);
};
struct Unk_e63560_Views : Unk_a7bb80_Views {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_SIZE_ASSERT(Unk_e63560_Views, 0xb8);

// What an app is told of the entry that was chosen.
struct Unk_e63560_Chosen {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};

// A view's panes, and what finds them.
struct Unk_14aad40_Result;
struct Unk_e63560_View {
    Unk_14aad40_Result* Find(const u64& name) const;

    u8 _0[0x1b0];
    Unk_239a418_Ref<Unk_e63560_Parts> field_1b0;
};
// A sound's name as it's assigned here: all of it read first.
struct Unk_e63560_Name {
    Unk_e63560_Name& operator=(const Unk_5cfaf0_Name& other) {
        const u64 hash = other.field_0;
        const char* chars = other.field_8;
        const u64 count = other.field_10;
        Unk_2399470* string = other.field_18;
        field_0 = hash;
        field_8 = chars;
        field_10 = count;
        if (string)
            static_cast<Unk_239a4f8*>(string)->vf3();
        Unk_2399470* old = field_18;
        field_18 = string;
        if (old)
            static_cast<Unk_239a4f8*>(old)->vf4();
        return *this;
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_2399470* field_18;
};
PKMN_SIZE_ASSERT(Unk_e63560_Name, 0x20);

void Unk_e833a0(Unk_23f4760* view, const char* name);

struct Unk_e63560_Self {
    Unk_23f4760* View() { return reinterpret_cast<Unk_23f4760*>(&field_100); }
    Unk_14aad40_Result* Find(const u64& name) const;
    Unk_e63560_Entry& Entry(size_t i) { return field_630[i]; }
    bool IsShown(size_t i) { return field_630[i].field_21; }
    // Moves an entry, and those between by one.
    void Move(u64 from, u32 to);
    // Stops moving an entry.
    void Cancel();
    // Fades out.
    void Close() {
        if (!field_5cb) {
            field_5cb = true;
            Unk_e833a0(View(), "anime_fade_out");
        }
    }
    // Chooses the entry that's selected.
    void Choose();

    u8 _0[0x60];
    Unk_e63560_Views* field_60;
    u8 _68[0x98];
    Unk_e63560_View field_100;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x103];
    bool field_5cb;
    u8 _5cc[0x4];
    Unk_e63560_Chosen* field_5d0;
    bool field_5d8;
    u8 _5d9[0xf];
    Unk_239a418_Ref<Unk_239a418> field_5e8;
    void* field_5f0;
    Unk_e83e60_Object* field_5f8;
    Unk_e83e60_Object* field_600;
    Unk_e83e60_Object* field_608;
    Unk_e83e60_Object* field_610;
    Unk_e83e60_Object* field_618;
    u32* field_620;
    u32 field_628;
    Unk_e63560_Entry field_630[10];
    bool field_7c0;
    Unk_e63560_Self* field_7c8;
    bool field_7d0;
};
PKMN_OFFSET_ASSERT(Unk_e63560_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e63560_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_e63560_Self, field_5cb, 0x5cb);
PKMN_OFFSET_ASSERT(Unk_e63560_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_e63560_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_e63560_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_e63560_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_e63560_Self, field_7d0, 0x7d0);

extern u32 Unk_27e02b8;
extern u64 Unk_24ba638;
UNK_LOCAL extern const Unk_5cfad0_Literal Unk_23f2c90;

bool Unk_135a1a0(Unk_239a418* flags, u64 name);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 name, u32);
bool Unk_14e68e0(void* list);
void Unk_14e69a0(void* list);
void Unk_14e6d90(u64 list, const Unk_14e62c0_Cell& cell, bool value);
void Unk_1500c40(u64 panes);
void Unk_67d450(Unk_239a418* archive, u64* name, Unk_239a418* buffer);
void Unk_c44410(u64 self, u32, u32, u64 from, u64 to, u32 frames, bool, bool);
bool Unk_d634d0();
bool Unk_d63550();
void Unk_e83430_call(const Unk_e83430* view, void* name);
Unk_e83e60_Object* Unk_e83d70(Unk_23f4760* view, const char* name);
bool Unk_e64890();
struct Unk_e65c50;
struct Unk_e65c50_arg1;
struct Unk_e65c60;
struct Unk_e65c60_arg1;
struct Unk_e65d60;
struct Unk_e65d60_arg1;
struct Unk_e65d70;
struct Unk_e65d70_arg1;
struct Unk_e65e10;
struct Unk_e65e10_arg1;
struct Unk_e65e20;
struct Unk_e65e20_arg1;
UNK_LOCAL u64 Unk_e65b80(void*);
UNK_LOCAL void Unk_e65c40_update();
UNK_LOCAL void Unk_e65c50_set(const Unk_e65c50*, Unk_e65c50_arg1*);
UNK_LOCAL void Unk_e65c60_set(const Unk_e65c60*, Unk_e65c60_arg1*);
UNK_LOCAL u64 Unk_e65c70(void*);
UNK_LOCAL void Unk_e65d50_update();
UNK_LOCAL void Unk_e65d60_set(const Unk_e65d60*, Unk_e65d60_arg1*);
UNK_LOCAL void Unk_e65d70_set(const Unk_e65d70*, Unk_e65d70_arg1*);
UNK_LOCAL u64 Unk_e65d80(void*);
UNK_LOCAL void Unk_e65e00_update();
UNK_LOCAL void Unk_e65e10_set(const Unk_e65e10*, Unk_e65e10_arg1*);
UNK_LOCAL void Unk_e65e20_set(const Unk_e65e20*, Unk_e65e20_arg1*);
void* Unk_e840a0(Unk_23f4760* view, const char* name);
UNK_LOCAL void Unk_e640c0(void* self);
UNK_LOCAL void Unk_e63b10(void* self);
UNK_LOCAL void Unk_e65500(void* self, s32 index);
void Unk_e64350(void* self, u32 entry, u32 row);

inline Unk_14aad40_Result* Unk_e63560_View::Find(const u64& name) const {
    return Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(field_1b0.m_ptr), name);
}
inline Unk_14aad40_Result* Unk_e63560_Self::Find(const u64& name) const {
    return field_100.Find(name);
}

namespace {

inline Unk_239a418_Ref<Unk_239a418> Unk_Flags() {
    Unk_239a418_Ref<Unk_239a418> system = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_1b8;
}

// Whether an entry can be chosen here.
inline bool Unk_IsBarred(const Unk_e63560_Entry& entry) {
    switch (entry.field_0) {
        case 3:
        case 4:
        case 7:
        case 8:
            return true;
    }
    return false;
}
inline bool Unk_IsUsable(const Unk_e63560_Entry& entry) {
    if (!Unk_d634d0() && Unk_IsBarred(entry))
        return false;
    return Unk_d63550() || entry.field_0 != 6;
}

}  // namespace

inline void Unk_e63560_Self::Move(u64 from, u32 to) {
    Unk_e63560_Entry entry = field_630[from];
    if (from < to) {
        for (u64 i = from; i < to; ++i)
            field_630[i] = field_630[i + 1];
    } else {
        for (s64 i = from; i > static_cast<s32>(to); --i)
            field_630[i] = field_630[i - 1];
    }
    field_630[to] = entry;
}

inline void Unk_e63560_Self::Cancel() {
    Unk_14e69a0(field_5f0);
    Unk_e63560_Name& sound = reinterpret_cast<Unk_e63560_Name&>(field_608->field_120);
    sound = Unk_23f2c90.Unk_5cfad0();
}

inline void Unk_e63560_Self::Choose() {
    if (Unk_14e68e0(field_5f0))
        Cancel();
    else
        Unk_e65500(this, field_628 % 10);
}

namespace {

// What a fade starts from, and its color.
struct Unk_27e0320_Value {
    Unk_27e0320_Value() : field_0(0), field_8(0) {}
    u64 field_0;
    u64 field_8;
};
inline Unk_27e0320_Value& Unk_27e0320() {
    static Unk_27e0320_Value value;
    return value;
}
struct Unk_27e0330_Value {
    Unk_27e0330_Value() : field_0{0.0f, 0.0f, 0.0f, 255.0f} {}
    float32x4_t field_0;
};
inline Unk_27e0330_Value& Unk_27e0330() {
    static Unk_27e0330_Value value;
    return value;
}

// An entry as it's first shown.
inline void Unk_SetEntry(Unk_e63560_Entry& entry, Unk_2433340* order, u32 kind) {
    switch (kind) {
        case 0:
            entry = Unk_e63560_Entry(0, 3.0f, 0x1474f4ddcfecce5c, 3, 10, 0x711644f9ed6e814d,
                                     order->Unk_13969d0(kind));
            break;
        case 1:
            entry = Unk_e63560_Entry(1, 0.0f, 0x789fa27592ad6b8b, 3, 4, 0x6e7137bde4eb839d,
                                     order->Unk_13969d0(kind));
            break;
        case 2:
            entry = Unk_e63560_Entry(2, 1.0f, 0xb10ad792b75e679c, 3, 3, 0xb0c294d6b1c29772,
                                     order->Unk_13969d0(kind));
            break;
        case 3:
            entry = Unk_e63560_Entry(3, 7.0f, 0xca43f58197cbe53b, 3, 11, 0x627252f20dde1e67,
                                     order->Unk_13969d0(kind));
            break;
        case 4:
            entry = Unk_e63560_Entry(4, 4.0f, 0x51c1e160d8e848e0, 3, 5, 0x4f5f068981386c6e,
                                     order->Unk_13969d0(kind));
            break;
        case 5:
            entry = Unk_e63560_Entry(5, 6.0f, 0xbfcd016c5ff4fd2c, 3, 9, 0x402094d671f4f522,
                                     order->Unk_13969d0(kind));
            break;
        case 6:
            entry = Unk_e63560_Entry(6, 5.0f, 0xd94b350e48f9ae2, 3, 8, 0x557160d5e49bda61,
                                     order->Unk_13969d0(kind));
            break;
        case 7:
            entry = Unk_e63560_Entry(7, 8.0f, 0xcbacb582ff9f1c4, 3, 7, 0x40f875664c9a71f,
                                     order->Unk_13969d0(kind));
            break;
        case 8:
            entry = Unk_e63560_Entry(8, 2.0f, 0x6723e5d9d7d8d71, 3, 13, 0x5a7c7f4806373534,
                                     order->Unk_13969d0(kind));
            break;
        case 9:
            entry = Unk_e63560_Entry(9, 11.0f, 0x1106281d73a64197, 3, 12, 0x24395e11b39286e2,
                                     order->Unk_13969d0(kind));
            break;
        default:
            break;
    }
}
}  // namespace

// 0x7100e64350
void Unk_e64350(void* a0, u32 index, u32 place) {
    Unk_e63560_Self* self = static_cast<Unk_e63560_Self*>(a0);
    Unk_e63560_Entry entry = self->field_630[index];
    Unk_23f2930_Row row = Unk_23f2930[place];
    Unk_e83e60_Object* button = Unk_e83e60(self->View(), row.field_20);
    Unk_67d450(self->field_5e8.m_ptr, &entry.field_8,
               Unk_239a418_Ref2<Unk_239a418>(
                   Unk_239a418_Ref2<Unk_e63560_Parts>(self->field_100.field_1b0).m_ptr->field_2e8)
                   .Get());
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(
                    Unk_239a418_Ref2<Unk_e63560_Parts>(self->field_100.field_1b0).m_ptr),
                reinterpret_cast<u64>(&row.field_8), 10);
    Unk_e83930(self->View(), row.field_0, entry.field_4);
    Unk_239a418_Ref<Unk_239a418> flags = Unk_Flags();
    bool usable = Unk_IsUsable(entry);
    usable &= !(Unk_135a1a0(flags.m_ptr, 0xf3e80e69b65b81fe) && entry.field_0 == 8);
    Unk_e83430_call(reinterpret_cast<Unk_e83430*>(self->View()),
                    usable ? &row.field_10 : &row.field_18);
    self->Find(row.field_8)->Show(entry.field_21 && place != 10);
    if (place != 10) {
        reinterpret_cast<Unk_e63560_Name&>(button->field_100) =
            usable ? Unk_23f2c90.Unk_5cfad0() : Unk_5cfaf0_Name("Play_UI_pbox_error");
        Unk_14e1a30(reinterpret_cast<u64>(button), entry.field_21);
        button->field_141 = !entry.field_21;
        self->Find(row.field_28)->Show(entry.field_20);
    } else {
        Unk_e83930(self->View(), 0xc99fb8afb4911ceb, 2.0f);
        self->Find(row.field_28)->Show(false);
    }
    const u32 line = index / 5;
    const u32 column = index % 5;
    Unk_14e6d90(reinterpret_cast<u64>(self->field_5f0), {column, line}, entry.field_21);
}

// 0x7100e66230
UNK_LOCAL void Unk_e66230(void* a0, void* a1, void* a2) {
    u32 from = *static_cast<u32*>(a1);
    u32 to = *static_cast<u32*>(a2);
    Unk_e63560_Self* self = *static_cast<Unk_e63560_Self**>(a0);
    Unk_e64350(self, from, to);
    Unk_e64350(self, to, from);
    std::swap(self->field_630[to], self->field_630[from]);
}

// 0x7100e64e70
void Unk_e64e70(void* a0, void*, u64 name) {
    Unk_e63560_Self* self = static_cast<Unk_e63560_Self*>(a0);
    switch (name) {
        case 0x8c69d473d06087c2:
        case 0x8c69d573d0608975:
        case 0x8c69d673d0608b28:
        case 0x8c69d773d0608cdb:
        case 0x8c69d873d0608e8e:
        case 0x8c69d973d0609041:
        case 0x8c69da73d06091f4:
        case 0x8c69db73d06093a7:
        case 0x8c69dc73d060955a:
        case 0x8c69dd73d060970d:
            if (Unk_14e68e0(self->field_5f0))
                self->Cancel();
            else
                self->Choose();
            break;
        case 0x2b7b25a6e2f8ac92:
            if (!Unk_14e68e0(self->field_5f0))
                *self->field_620 = 5;
            break;
        case 0xe6da846fbb976801:
            if (!Unk_14e68e0(self->field_5f0) && Unk_d634d0())
                *self->field_620 = 6;
            break;
    }
    if (!self->field_5cb && self->field_4c0 != 0)
        Unk_1500c40(self->field_4c0);
}

// 0x7100e65500
void Unk_e65500(void* a0, s32 index) {
    Unk_e63560_Self* self = static_cast<Unk_e63560_Self*>(a0);
    bool usable = true;
    if (!Unk_d634d0() && Unk_IsBarred(self->Entry(index))) {
        usable = false;
    } else if (!Unk_d63550() && self->Entry(index).field_0 == 6) {
        if (!self->field_7d0) {
            self->field_7d0 = true;
            *self->field_620 = 7;
        }
        usable = false;
    }
    Unk_239a418_Ref<Unk_239a418> flags = Unk_Flags();
    if (Unk_135a1a0(flags.m_ptr, 0xf3e80e69b65b81fe))
        usable &= self->Entry(index).field_0 != 8;
    if (self->Entry(index).field_14 != 0 && self->Entry(index).field_21 && usable) {
        self->field_5d0->field_8 = self->Entry(index).field_10;
        self->field_5d0->field_0 = self->Entry(index).field_14;
        *self->field_620 = 1;
        if (self->field_5d0->field_0 == 8) {
            Unk_27e0320_Value& from = Unk_27e0320();
            Unk_27e0330_Value& to = Unk_27e0330();
            Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&from), reinterpret_cast<u64>(&to),
                       2, true, true);
        }
        if (!self->field_5cb) {
            self->field_5cb = true;
            Unk_e63560_View* view = &self->field_100;
            view->Find(0xc0b802cc3afa6c58)->Show(false);
            Unk_e833a0(reinterpret_cast<Unk_23f4760*>(view), "anime_fade_out");
            self->field_7c8->Close();
        }
    } else if (self->field_4c0 != 0) {
        Unk_1500c40(self->field_4c0);
    }
}

// 0x7100e63b10
void Unk_e63b10(void* a0) {
    Unk_e63560_Self* self = static_cast<Unk_e63560_Self*>(a0);
    self->field_7c0 = Unk_e64890();
    Unk_239a418_Ref<Unk_2433340> order = Unk_24ba4e0->field_1e0;
    for (u32 i = 0; i < 10; ++i) {
        u32 kind = i;
        if (self->field_7c0)
            kind = order.m_ptr->Unk_13969b0(i);
        Unk_SetEntry(self->field_630[i], order.m_ptr, kind);
    }
    Unk_239a418_Ref<Unk_239a418> flags = Unk_Flags();
    u32 count = 0;
    for (u32 i = 0; i < 10; ++i) {
        self->Entry(i).field_21 = Unk_135a1a0(flags.m_ptr, self->Entry(i).field_18);
        count += self->Entry(i).field_21;
    }
    if (Unk_27e02b8 >= count) {
        Unk_27e02b8 = 0;
        self->field_628 = 0;
    }
    if (!self->field_7c0) {
        u32 to = 0;
        for (u64 i = 0; i < 10; ++i) {
            if (self->IsShown(i)) {
                if (to < 10 && i != to)
                    self->Move(i, to);
                ++to;
            }
        }
    }
}

// Finds a button, and says what it answers to and what it does.
static inline void Unk_SetButton(Unk_e83e60_Object*& button,
                                 Unk_23f4760* view,
                                 const char* name,
                                 u64 keys,
                                 const Unk_add740_Callable& chosen) {
    button = Unk_e83d70(view, name);
    button->field_f8 = keys;
    Unk_add740_Callable& slot = button->field_150;
    slot.Assign(slot.field_0.field_8, chosen);
    button->field_141 = true;
}

// 0x7100e63560
void Unk_e63560(void* a0) {
    Unk_e63560_Self* self = static_cast<Unk_e63560_Self*>(a0);
    Unk_23f2cf0* beside = self->field_60->Unk_a7bb80<Unk_23f2cf0>("FieldMenuRotomView");
    self->field_7c8 = reinterpret_cast<Unk_e63560_Self*>(beside);
    Unk_e63b10(self);
    self->field_628 = Unk_27e02b8;
    self->field_5cb = false;
    self->field_5d8 = false;
    self->field_5f0 = Unk_e840a0(self->View(), "grid_00");
    self->field_5e8 = Unk_239a418_Ref<Unk_239a418>(
        reinterpret_cast<Unk_e63560_File*>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr)
            ->field_60);
    Unk_14aad40_Result* pane = self->Find(0xc0b802cc3afa6c58);
    pane->field_30 = 0;
    pane->field_38 = 0.0f;
    pane->field_58_4 = true;
    self->Find(0xc0b802cc3afa6c58)->Show(false);
    Unk_e640c0(self);
    {
        Unk_add740_Callable chosen;
        chosen.Unk_Take(self, Unk_e65b80, Unk_e65c40_update, Unk_e65c50_set, Unk_e65c60_set);
        Unk_SetButton(self->field_5f8, self->View(), "cancel_button", 0x2000000000000, chosen);
    }
    {
        Unk_add740_Callable chosen;
        chosen.Unk_Take(self, Unk_e65c70, Unk_e65d50_update, Unk_e65d60_set, Unk_e65d70_set);
        Unk_SetButton(self->field_600, self->View(), "swap_button", 0x800000000, chosen);
    }
    {
        Unk_add740_Callable chosen;
        chosen.Unk_Take(self, Unk_e65d80, Unk_e65e00_update, Unk_e65e10_set, Unk_e65e20_set);
        Unk_SetButton(self->field_608, self->View(), "close_button", 0x400000000, chosen);
    }
    self->field_618 = Unk_e83d70(self->View(), "map_button");
    self->field_618->field_f8 = 0x8000000000;
    self->field_618->field_141 = true;
    self->field_610 = Unk_e83d70(self->View(), "save_button");
    self->field_610->field_f8 = 0x1000000000;
    Unk_e63560_Name& sound = reinterpret_cast<Unk_e63560_Name&>(self->field_610->field_120);
    sound = Unk_d634d0() ? Unk_23f2c90.Unk_5cfad0() : Unk_5cfaf0_Name("Play_UI_pbox_error");
    for (u32 i = 0; i < 10; ++i)
        Unk_e64350(self, i, i);
    self->Find(0x80a8e808288e407)->Show(false);
    self->Find(Unk_23f2930[10].field_28)->Show(false);
}
