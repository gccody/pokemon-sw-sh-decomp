// Scope: common
//
// Unk_24421a8 (vtable 0x71024421a8) puts what a screen's file lists (Unk_14af810.h) in the
// screen's tables: its fonts, its layouts, their panes and their animations. Placeholder names:
// rename once the classes are known.
#include "contents/trainer_license/state/Unk_2442140.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_14af810.h"

class Unk_23a14a8 : public Unk_239a418 {};
class Unk_23a1288 : public Unk_239a418 {};
// 0x7100c47a90, 0x7100c47b70 (src/gflib3/new/Unk_c448b0.cpp)
extern template Unk_23a14a8* Unk_New::Create<Unk_23a14a8>(Unk_239a418_Allocator*);
extern template Unk_23a1288* Unk_New::Create<Unk_23a1288>(Unk_239a418_Allocator*);

struct Unk_685250;
struct Unk_685810;
struct Unk_685450_arg1;
struct Unk_685250_Result;

void Unk_687680(void* self, void* holder);
void Unk_684810(void* self, void* font, u32 anims, u64 name, u64 arg4, u64 arg5);
void Unk_685cc0(void* layout, u8 value);
Unk_685250_Result* Unk_685250_call(const Unk_685250* layout, u64 name);
void* Unk_685360(void* layout, const char* name);
void* Unk_685470(void* layout, void* pane, u64 name);
void* Unk_685450_call(void* layout, const Unk_685450_arg1* pane, u64 name);
u32 Unk_685810_getField2a8(const Unk_685810* layout);
bool Unk_685820(void* layout, u32 index);
void Unk_6855a0(void* layout, u32 index, const char* name, bool arg);
void Unk_6856d0(void* layout, void* pane, u32 index, const char* name, bool arg);

Unk_239a418_Ref2<Unk_239a418> Unk_14ab920(const Unk_14aaec0_Parts* parts, const u64& key);
void Unk_14abaa0(Unk_14aaec0_Parts* parts, const u64& key, Unk_239a418_Ref2<Unk_239a418> object);
void Unk_14abaf0(Unk_14aaec0_Parts* parts,
                 const u64& key,
                 Unk_239a418_Ref2<Unk_239a418> object,
                 bool flag);
void Unk_14abb50(Unk_14aaec0_Parts* parts, const u64& key, const Unk_14ab180_Anim& anim);
void Unk_14abbc0(Unk_14aaec0_Parts* parts, const u64& key, Unk_14aaec0_Part* part);
Unk_239a418_Ref2<Unk_239a418> Unk_14abd80(const Unk_14aaec0_Parts* parts, const u64& key);
void Unk_14ab040(u64 parts, const u64& key, bool shown);
void Unk_14afd70(u64 self, void* pane);

// Makes a layout of a font: the reference is an argument of its own, by value.
inline void Unk_684810_Set(void* self,
                           Unk_239a418_Ref2<Unk_239a418> font,
                           u32 anims,
                           const char* name,
                           u64 arg4,
                           u64 arg5) {
    Unk_684810(self, &font, anims, reinterpret_cast<u64>(name), arg4, arg5);
}

// The screen's tables.
using Unk_14ad990_TablesRef = Unk_239a4c0_Ref<Unk_2442140>;

inline Unk_14aaec0_Parts* Unk_Parts(const Unk_14ad990_TablesRef& tables) {
    return reinterpret_cast<Unk_14aaec0_Parts*>(tables.m_ptr);
}

// What holds a loaded file (vtable 0x71023dba98).
class Unk_23dba98 {
public:
    Unk_23dba98() = default;
    Unk_23dba98(const Unk_23dba98& other) = default;
    ~Unk_23dba98() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        if (Unk_239a418* object = field_8.Release())
            static_cast<Unk_239a458*>(object)->vf5();
    }

    virtual void vf0();
    virtual void vf1();

    Unk_14af810_Contents Unk_Contents() const {
        return static_cast<const Unk_14af810_Loaded*>(field_8.m_ptr)->Unk_Contents();
    }

    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_611bd0_Callable field_10;
    Unk_611bd0_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_23dba98, 0x110);

class Unk_23dba78 : public Unk_23dba98 {
public:
    Unk_23dba78() = default;
    Unk_23dba78(const Unk_23dba78& other) = default;

    void vf0() override;
    void vf1() override;
};

// Called with the tables once the screen's own fonts are in them.
class Unk_14ad990_Callable {
public:
    void Unk_Call(Unk_14ad990_TablesRef tables) { Unk_Invoke(tables); }
    // What's called gets a reference of its own.
    void Unk_Invoke(Unk_14ad990_TablesRef tables) { field_0(field_20, tables); }

    void (*field_0)(void* storage, Unk_14ad990_TablesRef& tables);
    void (*field_8)(void* storage);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_14ad990_Callable, 0x80);

// Where the game keeps the files every screen may use: two of them, and the font they share.
class Unk_14ad990_Shared : public Unk_239a418 {
public:
    u8 _60[0x820 - 0x60];
    Unk_23dba78 field_820;
    Unk_23dba78 field_930;
    Unk_239a418_Ref2<Unk_239a418> field_a40;
    Unk_239a418_Ref2<Unk_239a418> field_a48;
};
PKMN_OFFSET_ASSERT(Unk_14ad990_Shared, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_14ad990_Shared, field_930, 0x930);
PKMN_OFFSET_ASSERT(Unk_14ad990_Shared, field_a40, 0xa40);

struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_14ad990_Shared> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

inline Unk_239a418_Ref2<Unk_14ad990_Shared> Unk_Shared() {
    return Unk_24ba5a8->field_90;
}

class Unk_24421a8 : public Unk_239a418 {
public:
    void Unk_14ad990(const Unk_14ad990_TablesRef& tables);
    void Unk_14ada70(Unk_14ad990_TablesRef tables);
    void Unk_14adda0(Unk_14ad990_TablesRef tables);
    void Unk_14ae500(Unk_14ad990_TablesRef tables,
                     const Unk_23dba98& file,
                     Unk_239a418_Ref2<Unk_239a418> font);
    void Unk_14ae800(Unk_14ad990_TablesRef tables, const Unk_23dba98& file, u8 value);
    void Unk_14aec00(Unk_14ad990_TablesRef tables, const Unk_23dba98& file);
    void Unk_14af000(Unk_14ad990_TablesRef tables, const Unk_23dba98& file);
    void Unk_14af470(Unk_14ad990_TablesRef tables, const Unk_23dba98& file);

    Unk_23dba78 field_60;
    Unk_14ad990_Callable field_170;
    bool field_1f0;  // whether its files are the shared ones',
    bool field_1f1;  // and whether it has the shared font
};
PKMN_OFFSET_ASSERT(Unk_24421a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24421a8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_24421a8, field_1f0, 0x1f0);

// 0x71014ae500: every font is the one it's given.
void Unk_24421a8::Unk_14ae500(Unk_14ad990_TablesRef tables,
                              const Unk_23dba98& file,
                              Unk_239a418_Ref2<Unk_239a418> font) {
    Unk_14af810_Contents contents = file.Unk_Contents();
    const auto* fonts = contents.field_0->Unk_4();
    for (auto it = fonts->begin(); it != fonts->end(); ++it) {
        Unk_d0c0_String name(it->Unk_4()->c_str());
        auto found = std::find_if(contents.field_8.begin(), contents.field_8.end(),
                                  [name](const Unk_62d4f0_Item& item) {
                                      return (name.m_ptr ? name.m_ptr->field_58 : Unk_1b14200) ==
                                             item.field_0.field_0.field_0;
                                  });
        Unk_14abaf0(Unk_Parts(tables), it->Unk_6(), font, false);
    }
}

// 0x71014af470: its own fonts.
void Unk_24421a8::Unk_14af470(Unk_14ad990_TablesRef tables, const Unk_23dba98& file) {
    Unk_14af810_Contents contents = file.Unk_Contents();
    const auto* fonts = contents.field_0->Unk_4();
    for (auto it = fonts->begin(); it != fonts->end(); ++it) {
        Unk_d0c0_String name(it->Unk_4()->c_str());
        auto found = std::find_if(contents.field_8.begin(), contents.field_8.end(),
                                  [name](const Unk_62d4f0_Item& item) {
                                      return (name.m_ptr ? name.m_ptr->field_58 : Unk_1b14200) ==
                                             item.field_0.field_0.field_0;
                                  });
        size_t index = found - contents.field_8.begin();
        Unk_239a418_Ref<Unk_23a14a8> font(Unk_New().Create<Unk_23a14a8>(field_8));
        Unk_687680(font.m_ptr, &contents.field_38[index]);
        Unk_14abaf0(Unk_Parts(tables), it->Unk_6(), Unk_239a418_Ref2<Unk_239a418>(font.m_ptr),
                    false);
    }
}

// 0x71014ae800: its layouts.
void Unk_24421a8::Unk_14ae800(Unk_14ad990_TablesRef tables, const Unk_23dba98& file, u8 value) {
    Unk_14af810_Contents contents = file.Unk_Contents();
    const auto* layouts = contents.field_0->Unk_6();
    for (auto it = layouts->begin(); it != layouts->end(); ++it) {
        Unk_239a418_Ref2<Unk_239a418> font = Unk_14ab920(Unk_Parts(tables), it->Unk_4());
        Unk_239a418_Ref<Unk_23a1288> layout(Unk_New().Create<Unk_23a1288>(field_8));
        const auto* anims = contents.field_0->Unk_8();
        Unk_684810_Set(layout.m_ptr, font, anims->size(), it->Unk_6()->c_str(), 0, 0);
        Unk_685cc0(layout.m_ptr, value);
        Unk_14abaa0(Unk_Parts(tables), it->Unk_8(), Unk_239a418_Ref2<Unk_239a418>(layout.m_ptr));
    }
}

// 0x71014aec00: its layouts' panes.
void Unk_24421a8::Unk_14aec00(Unk_14ad990_TablesRef tables, const Unk_23dba98& file) {
    Unk_14af810_Contents contents = file.Unk_Contents();
    const auto* panes = contents.field_0->Unk_a();
    for (auto it = panes->begin(); it != panes->end(); ++it) {
        Unk_239a418_Ref2<Unk_239a418> layout = Unk_14abd80(Unk_Parts(tables), it->Unk_4());
        void* pane;
        if (it->Unk_8() && it->Unk_8()->size() != 0) {
            auto way = it->Unk_8()->begin();
            void* parent = Unk_685360(layout.m_ptr, way->c_str());
            for (++way; way != it->Unk_8()->end(); ++way)
                parent = Unk_685470(layout.m_ptr, parent, reinterpret_cast<u64>(way->c_str()));
            pane = Unk_685450_call(layout.m_ptr, static_cast<const Unk_685450_arg1*>(parent),
                                   reinterpret_cast<u64>(it->Unk_6()->c_str()));
        } else {
            pane = Unk_685250_call(reinterpret_cast<const Unk_685250*>(layout.m_ptr),
                                   reinterpret_cast<u64>(it->Unk_6()->c_str()));
        }
        Unk_14abbc0(Unk_Parts(tables), it->Unk_a(), static_cast<Unk_14aaec0_Part*>(pane));
        Unk_14afd70(reinterpret_cast<u64>(this), pane);
    }
}

// 0x71014af000: its layouts' animations.
void Unk_24421a8::Unk_14af000(Unk_14ad990_TablesRef tables, const Unk_23dba98& file) {
    Unk_14af810_Contents contents = file.Unk_Contents();
    const auto* anims = contents.field_0->Unk_8();
    for (auto it = anims->begin(); it != anims->end(); ++it) {
        Unk_239a418_Ref2<Unk_239a418> layout = Unk_14abd80(Unk_Parts(tables), it->Unk_4());
        // The first that's free.
        u32 index = 0;
        for (; index < Unk_685810_getField2a8(reinterpret_cast<const Unk_685810*>(layout.m_ptr));
             ++index) {
            if (!Unk_685820(layout.m_ptr, index))
                break;
        }
        if (it->Unk_6() && it->Unk_6()->size() != 0) {
            auto way = it->Unk_6()->begin();
            void* parent = Unk_685360(layout.m_ptr, way->c_str());
            for (++way; way != it->Unk_6()->end(); ++way)
                parent = Unk_685470(layout.m_ptr, parent, reinterpret_cast<u64>(way->c_str()));
            Unk_6856d0(layout.m_ptr, parent, index, it->Unk_8()->c_str(), false);
        } else {
            Unk_6855a0(layout.m_ptr, index, it->Unk_8()->c_str(), false);
        }
        Unk_14abb50(Unk_Parts(tables), it->Unk_a(), {layout, index});
    }
}

// 0x71014ada70: the screen's own file.
void Unk_24421a8::Unk_14ada70(Unk_14ad990_TablesRef tables) {
    if (field_1f0 && field_1f1) {
        Unk_239a418_Ref2<Unk_239a418> font = Unk_Shared().m_ptr->field_a48;
        Unk_14ae500(tables, field_60, font);
    } else {
        Unk_14af470(tables, field_60);
    }
    if (field_170.field_0)
        field_170.Unk_Call(tables);
    Unk_14ae800(tables, field_60, 0);
    Unk_14aec00(tables, field_60);
    Unk_14af000(tables, field_60);
}

// 0x71014adda0: the files every screen has.
void Unk_24421a8::Unk_14adda0(Unk_14ad990_TablesRef tables) {
    Unk_23dba78 file = Unk_Shared().m_ptr->field_820;
    Unk_239a418_Ref2<Unk_239a418> font = Unk_Shared().m_ptr->field_a40;
    Unk_14ae500(tables, file, font);
    Unk_14ae800(tables, file, 0x80);
    Unk_14aec00(tables, file);
    Unk_14af000(tables, file);
    Unk_14ab040(reinterpret_cast<u64>(tables.m_ptr), 0x598d0e60e0a45d28, false);
    {
        Unk_23dba78 file = Unk_Shared().m_ptr->field_930;
        Unk_239a418_Ref2<Unk_239a418> font = Unk_Shared().m_ptr->field_a48;
        Unk_14ae500(tables, file, font);
        Unk_14ae800(tables, file, 0x80);
        Unk_14aec00(tables, file);
        Unk_14af000(tables, file);
        Unk_14ab040(reinterpret_cast<u64>(tables.m_ptr), 0x7c12258c26ae9b5, false);
    }
}

// 0x71014ad990
void Unk_24421a8::Unk_14ad990(const Unk_14ad990_TablesRef& tables) {
    Unk_14ada70(tables);
    if (!field_1f0 && field_1f1)
        Unk_14adda0(tables);
}
