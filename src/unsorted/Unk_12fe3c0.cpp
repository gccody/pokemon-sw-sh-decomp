// Scope: common
//
// The names of places and of the games Pokemon come from: four files of texts (Unk_27ef230 on),
// and which text of which file a number names. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

struct Unk_23a0ed0;
struct Unk_67d360;

// A buffer for a text.
struct Unk_23a0e68 : public Unk_239a418 {
    explicit Unk_23a0e68(u32 length);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// What holds a file of texts.
struct Unk_242f498 : public Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_60, 0x60);

// The files for 0 to 30000, for 30001 to 40000, for 40001 to 60000 and for 60001 on.
extern Unk_242f498* Unk_27ef230 __attribute__((visibility("hidden")));
extern Unk_242f498* Unk_27ef238 __attribute__((visibility("hidden")));
extern Unk_242f498* Unk_27ef240 __attribute__((visibility("hidden")));
extern Unk_242f498* Unk_27ef248 __attribute__((visibility("hidden")));

// How many texts a file has, and a text of one.
u32 Unk_67d360_get(const Unk_67d360* file);
void Unk_67d080(Unk_23a0ed0* file, u32 index, Unk_239a418* text);
// Sets a value of a message to a text of a file.
void Unk_13131d0(void* values, u32 index, void* file, u32 text, u8 arg4);
void Unk_13156f0(void* values, u32 index, u32 text);

inline u32 Unk_12fe3c0_Count(Unk_242f498* object) {
    Unk_239a418_Ref<Unk_239a418> file(object->field_60.m_ptr);
    return Unk_67d360_get(reinterpret_cast<const Unk_67d360*>(file.m_ptr));
}

// The file that has the name of a place.
// 0x71012fe3c0
Unk_239a418_Ref<Unk_239a418> Unk_12fe3c0(s32 place) {
    if (place <= 30000)
        return Unk_27ef230->field_60;
    if (place <= 40000) {
        u32 index = place - 30001;
        if (index >= Unk_67d360_get(reinterpret_cast<const Unk_67d360*>(
                         Unk_239a418_Ref<Unk_239a418>(Unk_27ef238->field_60.m_ptr).m_ptr)))
            return Unk_27ef230->field_60;
        return Unk_27ef238->field_60;
    }
    if (place <= 60000) {
        u32 index = place - 40001;
        if (index >= Unk_67d360_get(reinterpret_cast<const Unk_67d360*>(
                         Unk_239a418_Ref<Unk_239a418>(Unk_27ef240->field_60.m_ptr).m_ptr)))
            return Unk_27ef230->field_60;
        return Unk_27ef240->field_60;
    }
    if (place >= 0x10000)
        return Unk_27ef230->field_60;
    Unk_12fe3c0_Count(Unk_27ef248);
    return Unk_27ef248->field_60;
}

// Which of the file's texts it is.
// 0x71012fe5a0
u32 Unk_12fe5a0(u32 place) {
    if (place <= 30000) {
        if (place == 0)
            return 2;
        return Unk_12fe3c0_Count(Unk_27ef230) > place ? place : 4;
    }
    if (place <= 40000) {
        u32 index = place - 30001;
        return index < Unk_12fe3c0_Count(Unk_27ef238) ? index : 4;
    }
    if (place <= 60000) {
        u32 index = place - 40001;
        return index < Unk_12fe3c0_Count(Unk_27ef240) ? index : 4;
    }
    if (place >= 0x10000)
        return 4;
    u32 index = place - 60001;
    return index < Unk_12fe3c0_Count(Unk_27ef248) ? index : 0;
}

inline bool Unk_12fe780_Same(const Unk_239a418_Ref<Unk_239a418>& a,
                             const Unk_239a418_Ref<Unk_239a418>& b) {
    return a.m_ptr == b.m_ptr;
}
inline Unk_239a418_Ref<Unk_239a418> Unk_12fe780_First() {
    return Unk_239a418_Ref<Unk_239a418>(Unk_27ef230->field_60.m_ptr);
}

// Sets a value of a message to the name of a place.
// 0x71012fe780
void Unk_12fe780(Unk_239a418_Ref<Unk_239a418> values, u32 index, u32 place) {
    Unk_239a418_Ref<Unk_239a418> file = Unk_12fe3c0(place);
    u32 text = Unk_12fe5a0(place);
    if (!Unk_12fe780_Same(file, Unk_12fe780_First()))
        Unk_13131d0(values.m_ptr, index, file.m_ptr, text, 0);
    else
        Unk_13156f0(values.m_ptr, index, text);
}

// The name of the region of a version of the game.
// NON_MATCHING: the blocks of the cases with as many versions as others (39 to 41 and 10 to 12;
// 4 and 5, 7 and 8, 42 and 43, 24 and 25; 34 and the rest) come in another order, whatever the
// order they're written in.
// 0x71012fe870
Unk_239a418_Ref<Unk_23a0e68> Unk_12fe870(u32 version, void* allocator) {
    Unk_239a418_Ref<Unk_239a418> file = Unk_27ef238->field_60;
    Unk_239a418_Ref<Unk_23a0e68> text(
        Unk_New().Create<Unk_23a0e68>(static_cast<Unk_239a418_Allocator*>(allocator), 0x80));
    Unk_23a0ed0* texts = reinterpret_cast<Unk_23a0ed0*>(file.m_ptr);
    switch (version) {
        case 1:
        case 2:
        case 3:
        case 26:
        case 27:
            Unk_67d080(texts, 4, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
        case 30:
        case 31:
        case 32:
        case 33:
            Unk_67d080(texts, 14, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
        case 35:
        case 36:
        case 37:
        case 38:
            Unk_67d080(texts, 12, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
        case 20:
        case 21:
        case 22:
        case 23:
            Unk_67d080(texts, 8, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
        case 39:
        case 40:
        case 41:
            Unk_67d080(texts, 16, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
        case 10:
        case 11:
        case 12:
            Unk_67d080(texts, 5, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
        case 4:
        case 5:
            Unk_67d080(texts, 2, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
        case 7:
        case 8:
            Unk_67d080(texts, 3, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
        case 42:
        case 43:
            Unk_67d080(texts, 18, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
        case 24:
        case 25:
            Unk_67d080(texts, 9, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
        default:
            Unk_67d080(texts, 6, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
        case 34:
            Unk_67d080(texts, 11, reinterpret_cast<Unk_239a418*>(text.m_ptr));
            break;
    }
    return text;
}

inline bool Unk_12fead0_Is42(u8 version) {
    return version == 42 || version == 43;
}
inline bool Unk_12fead0_Is44(u8 version) {
    return version == 44 || version == 45;
}

// 0x71012fead0
// NON_MATCHING: the last two pairs become one test; the original tests 42/43 and 44/45 apart
bool Unk_12fead0(u8 version) {
    if (version >= 30 && version <= 34)
        return true;
    if (Unk_12fead0_Is42(version))
        return true;
    return Unk_12fead0_Is44(version);
}
