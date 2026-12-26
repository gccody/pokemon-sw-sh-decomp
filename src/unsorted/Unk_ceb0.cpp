// Scope: common
// Paths next to a path: another file of its directory (`name`, which may
// start with "./" or "../"), with another extension (`extension`, none when
// it's empty). The names and extensions are arrays, so there's an instance
// for each length of a literal. Placeholder names: rename and move once the classes are known.
#include <alloca.h>
#include <cctype>
#include <cstring>

#include <types.h>

#include "unsorted/Unk_5e20.h"

// The other mounts' names ("data:/" is Unk_239a578): a drive's, "sd:/".
extern const char Unk_27736f1[];
extern const char Unk_239a588[];

// The joins of a mount, a path and an extension, and of the last two: also
// instances for each length (src/unsorted/lifted/Unk_9750.cpp and others),
// so they're parameters here.
using Unk_d260_Join3 = Unk_d0c0_String (*)(void*, void*, void*);
using Unk_d260_Join2 = Unk_d0c0_String (*)(void*, void*);

Unk_d0c0_String Unk_d510(void*, void*, void*);
Unk_d0c0_String Unk_d5c0(void*, void*, void*);
Unk_d0c0_String Unk_d670(void*, void*);
Unk_d0c0_String Unk_62b750(void*, void*, void*);
Unk_d0c0_String Unk_62b800(void*, void*, void*);
Unk_d0c0_String Unk_62b8b0(void*, void*);
Unk_d0c0_String Unk_62c0b0(void*, void*, void*);
Unk_d0c0_String Unk_62c160(void*, void*, void*);
Unk_d0c0_String Unk_62c210(void*, void*);
Unk_d0c0_String Unk_6564c0(void*, void*, void*);
Unk_d0c0_String Unk_656570(void*, void*, void*);
Unk_d0c0_String Unk_656620(void*, void*);
Unk_d0c0_String Unk_96fe70(void*, void*, void*);
Unk_d0c0_String Unk_96ff20(void*, void*, void*);
Unk_d0c0_String Unk_96ffd0(void*, void*);
Unk_d0c0_String Unk_130c4d0(void*, void*, void*);
Unk_d0c0_String Unk_130c580(void*, void*, void*);
Unk_d0c0_String Unk_130c630(void*, void*);
Unk_d0c0_String Unk_14b2930(void*, void*, void*);
Unk_d0c0_String Unk_14b29e0(void*, void*, void*);
Unk_d0c0_String Unk_14b2a90(void*, void*);

// A path with its extension replaced. The kind is the mount that the path is
// in: for a path without its mount, the mount's name is put first.
template <Unk_d260_Join3 JoinMount, Unk_d260_Join3 JoinDrive, Unk_d260_Join2 Join>
Unk_5e20_Path Unk_d260(char* const& path, const char* extension, u32 kind) {
    char* name = static_cast<char*>(alloca(strlen(path) + 1));
    strcpy(name, path);
    char* dot = strrchr(name, '.');
    if (dot > strrchr(name, '/'))
        *dot = '\0';
    switch (kind) {
        case 0:
            if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)
                return Unk_5e20_Path(
                    JoinMount(const_cast<char*>(Unk_239a578), &name, const_cast<char*>(extension)),
                    0);
            break;
        case 2:
            if (!isalpha(path[0]) || path[1] != ':' || path[2] != '/' ||
                strchr(path, '\\') != nullptr)
                return Unk_5e20_Path(
                    JoinDrive(const_cast<char*>(Unk_27736f1), &name, const_cast<char*>(extension)),
                    2);
            break;
        case 3:
            if (strncmp(path, Unk_239a588, strlen(Unk_239a588)) != 0)
                return Unk_5e20_Path(
                    JoinMount(const_cast<char*>(Unk_239a588), &name, const_cast<char*>(extension)),
                    3);
            break;
        case 5: {
            const char* slash = strchr(path, '/');
            if (slash == nullptr || strncmp(path, "aoc", 3) != 0) {
                char mount[16];
                u64 length = slash - path;
                strncpy(mount, path, length);
                mount[length] = '\0';
                return Unk_5e20_Path(JoinMount(mount, &name, const_cast<char*>(extension)), 5);
            }
            break;
        }
    }
    return Unk_5e20_Path(Join(&name, const_cast<char*>(extension)), kind);
}

// What a path is joined with: characters, or a name with their count.
inline const char* Unk_ceb0_Chars(const char* name) {
    return name;
}
inline u64 Unk_ceb0_Length(const char* name) {
    return strlen(name);
}
inline const char* Unk_ceb0_Chars(const Unk_5cfad0_Literal& name) {
    return name.field_8;
}
inline u64 Unk_ceb0_Length(const Unk_5cfad0_Literal& name) {
    return name.field_10;
}
inline const char* Unk_ceb0_Chars(const Unk_5cfaf0_Name& name) {
    return name.field_8;
}
inline u64 Unk_ceb0_Length(const Unk_5cfaf0_Name& name) {
    return name.field_10;
}
inline const char* Unk_ceb0_Chars(const Unk_5e20_Name& name) {
    return name.field_8;
}
inline u64 Unk_ceb0_Length(const Unk_5e20_Name& name) {
    return name.field_10;
}

// The path to a file in the path's directory, with the extension.
template <Unk_d260_Join3 JoinMount,
          Unk_d260_Join3 JoinDrive,
          Unk_d260_Join2 Join,
          class Name,
          size_t Size>
Unk_5e20_Path Unk_ceb0(const Unk_5e20_Path& path, const Name& name, const char (&extension)[Size]) {
    if (path.field_8.field_10 == 0)
        return Unk_5e20_Path();
    u64 length = Unk_5e20_Length(path.field_0);
    char* result =
        static_cast<char*>(alloca(length + Unk_ceb0_Length(name) + strlen(extension) + 1));
    strcpy(result, Unk_5e20_Chars(path.field_0));
    if (result[length - 1] == '/') {
        result[length - 1] = '\0';
    } else if (char* slash = strrchr(result, '/')) {
        *slash = '\0';
    } else {
        result[0] = '\0';
    }
    const char* rest = Unk_ceb0_Chars(name);
    while (*rest == '.') {
        u64 skip = 1;
        if (*++rest == '.') {
            *strrchr(result, '/') = '\0';
            skip = 2;
        }
        rest += skip;
    }
    strcat(result, "/");
    strcat(result, rest);
    if (strlen(extension) == 0)
        return Unk_5e20_Path(Unk_d0c0_String(result), path.field_28);
    return Unk_d260<JoinMount, JoinDrive, Join>(result, extension, path.field_28);
}

// 0x710000d260
template Unk_5e20_Path Unk_d260<Unk_d510, Unk_d5c0, Unk_d670>(char* const&, const char*, u32);

// 0x710062b4b0
template Unk_5e20_Path Unk_d260<Unk_62b750, Unk_62b800, Unk_62b8b0>(char* const&, const char*, u32);

// 0x710062be10
template Unk_5e20_Path Unk_d260<Unk_62c0b0, Unk_62c160, Unk_62c210>(char* const&, const char*, u32);

// 0x7100656220
template Unk_5e20_Path Unk_d260<Unk_6564c0, Unk_656570, Unk_656620>(char* const&, const char*, u32);

// 0x710096fbd0
template Unk_5e20_Path Unk_d260<Unk_96fe70, Unk_96ff20, Unk_96ffd0>(char* const&, const char*, u32);

// 0x710130c230
template Unk_5e20_Path Unk_d260<Unk_130c4d0, Unk_130c580, Unk_130c630>(char* const&,
                                                                       const char*,
                                                                       u32);

// 0x71014b2690
template Unk_5e20_Path Unk_d260<Unk_14b2930, Unk_14b29e0, Unk_14b2a90>(char* const&,
                                                                       const char*,
                                                                       u32);

// 0x710000ceb0 ("shader/primitive_renderer_shader.bnsh")
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const char (&)[38],
                                                              const char (&)[1]);

// 0x710000ea10 ("texture/primitive_renderer_texture.bntx")
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const char (&)[40],
                                                              const char (&)[1]);

// 0x710000f4b0 ("shader/gamma_correction.bnsh")
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const char (&)[29],
                                                              const char (&)[1]);

// 0x710000f6c0 ("shader/fog.bnsh")
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const char (&)[16],
                                                              const char (&)[1]);

// 0x710000f8d0 ("shader/copy.bnsh")
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const char (&)[17],
                                                              const char (&)[1]);

// 0x710000fae0 ("shader/movie.bnsh")
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const char (&)[18],
                                                              const char (&)[1]);

// 0x710000fcf0 ("shader/blend_cubemap.bnsh")
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const char (&)[26],
                                                              const char (&)[1]);

// 0x710000ff00 ("shader/collisionmap_shader.bnsh")
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const char (&)[32],
                                                              const char (&)[1]);

// 0x7100010110 ("shader/pingpong_blend_shader.bnsh")
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const char (&)[34],
                                                              const char (&)[1]);

// 0x7100010320 ("shader/outline.bnsh")
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const char (&)[20],
                                                              const char (&)[1]);

// 0x71005bbb30
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const Unk_5cfaf0_Name&,
                                                              const char (&)[1]);

// 0x71005bfb60
template Unk_5e20_Path Unk_ceb0<Unk_d510, Unk_d5c0, Unk_d670>(const Unk_5e20_Path&,
                                                              const Unk_5cfad0_Literal&,
                                                              const char (&)[1]);

// 0x71006284d0 (".bntx")
template Unk_5e20_Path Unk_ceb0<Unk_62b750, Unk_62b800, Unk_62b8b0>(const Unk_5e20_Path&,
                                                                    const char* const&,
                                                                    const char (&)[6]);

// 0x71006515d0 (".bntx")
template Unk_5e20_Path Unk_ceb0<Unk_62b750, Unk_62b800, Unk_62b8b0>(const Unk_5e20_Path&,
                                                                    const Unk_5cfaf0_Name&,
                                                                    const char (&)[6]);

// 0x7100655230 (".gfbmdl")
template Unk_5e20_Path Unk_ceb0<Unk_6564c0, Unk_656570, Unk_656620>(const Unk_5e20_Path&,
                                                                    const Unk_5cfaf0_Name&,
                                                                    const char (&)[8]);

// 0x7100965f20 (".gfpak")
template Unk_5e20_Path Unk_ceb0<Unk_96fe70, Unk_96ff20, Unk_96ffd0>(const Unk_5e20_Path&,
                                                                    const Unk_5cfaf0_Name&,
                                                                    const char (&)[7]);
