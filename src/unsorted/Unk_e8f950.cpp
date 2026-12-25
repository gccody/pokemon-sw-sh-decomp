// Scope: common
//
// Loads what a path names into a holder, and waits for it (0x7100e8f950). Placeholder names: rename
// once the classes are known.
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_c49fc0_Path.h"

class Unk_239a660;

// 0x7100e8f950
void Unk_e8f950(Unk_236d3d8* self, const char* path, void* heap, void* archive) {
    if (archive)
        Unk_5dd790_Load(*self, Unk_c49fc0_Path(path).Name(), heap, archive);
    else
        Unk_5dd790_Load(*self, Unk_c49fc0_Path(path).Name(), heap);
}

// 0x7100e97f10
void Unk_e97f10(Unk_236d3d8* self, const char* path, void* heap, void* archive) {
    if (archive)
        Unk_5dd790_Load<Unk_239a660>(*self, Unk_c49fc0_Path(path).Name(), heap, archive);
    else
        Unk_5dd790_Load<Unk_239a660>(*self, Unk_c49fc0_Path(path).Name(), heap);
}
