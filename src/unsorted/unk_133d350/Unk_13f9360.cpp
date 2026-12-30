// Scope: common
//
// Shows a script's message: loads its texts, tells the view which line, and with a speaker makes
// the texts of their name. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d0c0.h"

// The object a script's number stands for (src/unsorted/Unk_d56dd0.h), as this function uses it.
class Unk_d56dd0_Object : public Unk_239a418 {
public:
    Unk_5cfaf0_Name Unk_d572b0();
    u32 Unk_d574a0();
    u8 Unk_d57510();
};

// The other kind of it (vtable 0x71023ecd28).
class Unk_23ecd18 : public Unk_239a418 {
public:
    u8 _60[0x590];
    u32 field_5f0;
    char field_5f4[0x34];
    u8 _628[0x90];
    u8 field_6b8;
};
PKMN_OFFSET_ASSERT(Unk_23ecd18, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23ecd18, field_6b8, 0x6b8);

// The view's type, whose parent's getter is out of line (0x71013fb3f0).
struct Unk_2441f08 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_2442cf0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2441f08::Unk_GetType());
        return &type;
    }
};

// A text (0x710067b7e0, 0x710067b990).
class Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 length);
    explicit Unk_23a0e68(const u16* text);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// Words for the texts (src/unsorted/Unk_1310f00.cpp).
class alignas(16) Unk_242f860 : public Unk_239a418 {
public:
    explicit Unk_242f860(Unk_239a418_Allocator* allocator);

    u8 _60[0x250 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_242f860, 0x250);

struct Unk_13e4b50_Cache;
struct Unk_13083a0;
struct Unk_1311c60;
struct Unk_14a91a0;
struct Unk_14a92b0 : Unk_239a418 {};
struct Unk_14a9580 : Unk_239a418 {};
struct Unk_e3dfe0;
struct Unk_e3dfe0_arg1;

// The texts of a file of messages.
class Unk_13f9360_Texts : public Unk_239a418 {};

// A file of messages.
class Unk_13f9360_Messages : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_13f9360_Texts> Text() const { return field_60; }

    Unk_239a418_Ref<Unk_13f9360_Texts> field_60;
};
PKMN_OFFSET_ASSERT(Unk_13f9360_Messages, field_60, 0x60);
using MessagesRef = Unk_239a418_Ref<Unk_13f9360_Messages>;

// The view's window.
class Unk_13f9360_Window : public Unk_239a418 {
public:
    // The window as a T, or null when it isn't one: through its +0x50 interface.
    template <class T>
    T* Unk_Cast() {
        Unk_239a498* object = this;
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* kind = T::Unk_GetType();
        for (; type != nullptr; type = type->field_0)
            if (type == kind)
                return static_cast<T*>(object);
        return nullptr;
    }
};

// What shows them.
class Unk_13f9360_View : public Unk_239a418 {
public:
    u8 _60[0x8];
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_239a418_Ref<Unk_13f9360_Messages> field_70;
    u8 _78[0x88 - 0x78];
    bool field_88;
    u8 _89[0x1d8 - 0x89];
    u32 field_1d8;

    void Unk_SetMode(u32 mode) { field_1d8 = mode; }
};
PKMN_OFFSET_ASSERT(Unk_13f9360_View, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13f9360_View, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13f9360_View, field_1d8, 0x1d8);

struct Unk_13f9360_Self {
    u8 _0[0x350];
    u64 field_350[2];
    s32 field_360;
    u8 _364[0x470 - 0x364];
    Unk_239a418_Ref<Unk_13f9360_View> field_470;

    // The key of the messages it's at: with no index, the hash of "".
    u64 Current() const {
        if (field_360 < 0 || field_360 > 1)
            return 0xcbf29ce484222645;
        return field_350[field_360];
    }
};
PKMN_OFFSET_ASSERT(Unk_13f9360_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_13f9360_Self, field_470, 0x470);

struct Unk_13f9360_Scenes : Unk_239a418 {
    u8 _60[0x180];
    Unk_239a418_Ref<Unk_239a418> field_1e0;
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_13f9360_Scenes, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_13f9360_Scenes, field_1e8, 0x1e8);
struct Unk_24ba5a8_Type {
    u8 _0[0xb8];
    Unk_239a418_Ref<Unk_13f9360_Scenes> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_b8, 0xb8);
struct Unk_24ba560_Type {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Type, field_68, 0x68);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
extern Unk_24ba560_Type* Unk_24ba560;
extern void* Unk_27d6158;

MessagesRef Unk_13e4fc0(Unk_13e4b50_Cache* cache, u64 key);
MessagesRef Unk_13fd8c0(void* objects, void* key);
bool Unk_13083a0_check(const Unk_13083a0* messages);
void Unk_1308200(void* messages);
u64 Unk_d25d00(void* args);
void Unk_e3e000(void* view, void* messages, u32 kind, u64 line);
void Unk_e3dfc0(void* view, u32 line);
void Unk_e3dfe0_set(Unk_e3dfe0* view, const Unk_e3dfe0_arg1* name);
void Unk_14a9580_set(Unk_14a9580* window, bool value);
u32 Unk_14a92b0_getField78(const Unk_14a92b0* window);
void Unk_14a91a0_set(Unk_14a91a0* window);
void Unk_14b86d0(void* window, void* text);
Unk_d56dd0_Object* Unk_13a6b50(void* objects, void* test);
Unk_23ecd18* Unk_13ef6a0(void* objects, void* test);
u64 Unk_67c910(u16* dst, u64 dstSize, const char* src, u64 srcSize);
void Unk_67d450(Unk_239a418* texts, u64* key, Unk_239a418* text);
void Unk_1314a80(void* words, u32 index, Unk_239a418& text, u8 count, u8 flag);
void Unk_1311c60_call(Unk_1311c60* words, void* text, Unk_239a418& buffer);

namespace {

struct Arguments {
    u8 _0[0x8];
    u32 field_8;
    u64 field_10;
    u8 _18[0x2];
    bool field_1a;
    bool field_1b;
    u8 _1c;
    bool field_1d;
    u32 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Arguments, field_10, 0x10);
PKMN_OFFSET_ASSERT(Arguments, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Arguments, field_28, 0x28);

struct Test {
    const u64* field_0;
};
inline Unk_d56dd0_Object* Find(void* objects, const u64& number) {
    Test test{&number};
    return Unk_13a6b50(objects, &test);
}
inline Unk_23ecd18* FindOther(void* objects, const u64& number) {
    Test test{&number};
    return Unk_13ef6a0(objects, &test);
}

// The messages the object's current script has.
inline MessagesRef MessagesOf(const Unk_13f9360_Self* self) {
    Unk_239a418_Ref<Unk_13f9360_Scenes> scenes = Unk_24ba5a8->field_b8;
    Unk_239a418_Ref<Unk_239a418> cache = scenes.m_ptr->field_1e0;
    return Unk_13e4fc0(reinterpret_cast<Unk_13e4b50_Cache*>(cache.m_ptr), self->Current());
}

inline void Start(Unk_13f9360_View* view, MessagesRef messages, u32 kind, u64 line) {
    Unk_e3e000(view, &messages, kind, line);
}
inline void SetName(Unk_13f9360_View* view, u64 name) {
    Unk_e3dfe0_set(reinterpret_cast<Unk_e3dfe0*>(view),
                   reinterpret_cast<const Unk_e3dfe0_arg1*>(&name));
}
inline void SetFlag(const Unk_239a418_Ref<Unk_239a418>& held, const bool& flag) {
    Unk_239a418_Ref<Unk_14a9580> window =
        reinterpret_cast<const Unk_239a418_Ref<Unk_14a9580>&>(held);
    Unk_14a9580_set(window.m_ptr, flag);
}
inline u32 StateOf(Unk_239a418_Ref<Unk_14a92b0> window) {
    return Unk_14a92b0_getField78(window.m_ptr);
}

inline void SetText(Unk_239a418_Ref<Unk_13f9360_Texts> texts,
                    const Unk_5cfad0_Literal& key,
                    Unk_239a418* text) {
    Unk_67d450(texts.m_ptr, const_cast<u64*>(&key.field_0), text);
}

inline Unk_2442cf0* WindowOf(const Unk_239a418_Ref<Unk_239a418>& held) {
    Unk_239a418_Ref<Unk_13f9360_Window> window =
        reinterpret_cast<const Unk_239a418_Ref<Unk_13f9360_Window>&>(held);
    return window.m_ptr->Unk_Cast<Unk_2442cf0>();
}

template <class T>
inline void SetName(Unk_2442cf0* window, Unk_239a418_Ref<T> text) {
    Unk_14b86d0(window, &text);
}

using TextRef = Unk_239a418_Ref<Unk_23a0e68>;

template <class T>
inline T& Lvalue(T&& value) {
    return value;
}

}  // namespace

// 0x71013f9360
void Unk_13f9360(void* a0, void* a1) {
    Unk_13f9360_Self* self = static_cast<Unk_13f9360_Self*>(a0);
    Arguments* args = static_cast<Arguments*>(a1);
    if (!args->field_1a) {
        if (args->field_1d) {
            Unk_239a418_Ref<Unk_13f9360_Scenes> scenes = Unk_24ba5a8->field_b8;
            Unk_239a418_Ref<Unk_239a418> cache = scenes.m_ptr->field_1e0;
            Unk_239a418_Ref<Unk_239a418> objects = scenes.m_ptr->field_1e8;
            u64 key = Unk_d25d00(args);
            MessagesRef messages = Unk_13fd8c0(objects.m_ptr, &key);
            if (!Unk_13083a0_check(reinterpret_cast<const Unk_13083a0*>(messages.m_ptr)))
                return;
            if (messages.m_ptr->Text().m_ptr == nullptr)
                Unk_1308200(messages.m_ptr);
            const u32 kind = args->field_8 == 0 ? 2 : 1;
            Start(self->field_470.m_ptr, messages, kind, args->field_10);
            SetFlag(self->field_470.m_ptr->field_68, args->field_1b);
        } else if (args->field_8 != 0) {
            Unk_e3dfc0(self->field_470.m_ptr, static_cast<u32>(args->field_10));
        } else {
            SetName(self->field_470.m_ptr, args->field_10);
        }
    } else {
        MessagesRef messages = MessagesOf(self);
        const u32 kind = args->field_8 == 0 ? 2 : 1;
        Start(self->field_470.m_ptr, messages, kind, args->field_10);
        SetFlag(self->field_470.m_ptr->field_68, args->field_1b);
    }
    self->field_470.m_ptr->Unk_SetMode(args->field_20);
    // The speaker's name goes into the window.
    if (args->field_28 != 0) {
        Unk_5cfaf0_Name name;
        u32 count = 0;
        u8 flag = 0;
        bool known = true;
        Unk_239a418_Ref<Unk_d56dd0_Object> object(Find(Unk_27d6158, args->field_28));
        if (object.m_ptr != nullptr) {
            name.Unk_Take(Lvalue(object.m_ptr->Unk_d572b0()));
            count = object.m_ptr->Unk_d574a0();
            flag = object.m_ptr->Unk_d57510();
        } else {
            Unk_239a418_Ref<Unk_23ecd18> other(FindOther(Unk_27d6158, args->field_28));
            if (other.m_ptr != nullptr) {
                name.Unk_Take(Lvalue(Unk_5cfaf0_Name(other.m_ptr->field_5f4)));
                count = other.m_ptr->field_5f0;
                flag = other.m_ptr->field_6b8;
            } else {
                known = false;
            }
        }
        if (known) {
            Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
            u16 buffer[13];
            Unk_67c910(buffer, 13, name.field_8, name.field_10);
            Unk_239a418_Ref<Unk_239a418> text(
                Unk_New().Create<Unk_23a0e68>(allocator, static_cast<const u16*>(buffer)));
            TextRef line = Unk_NewRef<Unk_23a0e68>(allocator, 15u);
            Unk_239a418_Ref<Unk_239a418> user(Unk_New().Create<Unk_23a0e68>(allocator, 13u));
            {
                MessagesRef messages = self->field_470.m_ptr->field_70;
                SetText(messages.m_ptr->field_60, Unk_5cfad0_Literal("msg_wide_road_username"),
                        user.m_ptr);
            }
            Unk_239a418_Ref<Unk_242f860> words = Unk_NewRef<Unk_242f860>(allocator, allocator);
            Unk_1314a80(words.m_ptr, 0, *text.m_ptr, count, flag);
            Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(words.m_ptr), line.m_ptr, *user.m_ptr);
            SetName(WindowOf(self->field_470.m_ptr->field_68), line);
        }
    }
    if (StateOf(reinterpret_cast<const Unk_239a418_Ref<Unk_14a92b0>&>(
            self->field_470.m_ptr->field_68)) == 0) {
        Unk_13f9360_View* shown = self->field_470.m_ptr;
        Unk_14a91a0_set(reinterpret_cast<Unk_14a91a0*>(shown->field_68.m_ptr));
        shown->field_88 = true;
    }
}
