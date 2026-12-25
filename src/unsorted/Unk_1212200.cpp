// Scope: common
//
// Requests lists of files (0x7101212200). Placeholder names:
// rename once the classes are known.
#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_d0c0.h"

class Unk_96a5a0_File;
class Unk_23a1db8;
class Unk_b77710_File;
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);

// Where another loaded file's data is, with a reference to it.
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418* file, const u8* data);
    ~Unk_5e3870() {}

    u64 field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
};

template <u32 N>
struct Unk_1212200_Files {
    // Requests a file for each path, from the archive when there is one.
    template <class T>
    void Unk_Request(const Unk_5cfad0_Literal* paths, const Unk_5dd790_Holder* archive) {
        for (Unk_5dd790_Holder& holder : field_10) {
            if (archive && archive->field_8.m_ptr) {
                const Unk_5dd790_File* file = Unk_5dd790_FileOf(*archive);
                Unk_5e3870 data(const_cast<Unk_5dd790_File*>(file),
                                static_cast<const u8*>(file->field_190));
                Unk_5dd790_Request<T>(holder, Unk_1306f20(*paths), field_0, &data);
            } else {
                Unk_5dd790_Request<T>(holder, Unk_1306f20(*paths), field_0);
            }
            ++paths;
        }
    }

    void* field_0;
    u64 _8;
    Unk_5dd790_Holder field_10[N];
};

// 0x7101212200
template void Unk_1212200_Files<4>::Unk_Request<Unk_96a5a0_File>(const Unk_5cfad0_Literal* paths,
                                                                 const Unk_5dd790_Holder* archive);

// 0x7101213cf0
template void Unk_1212200_Files<3>::Unk_Request<Unk_96a5a0_File>(const Unk_5cfad0_Literal* paths,
                                                                 const Unk_5dd790_Holder* archive);

// 0x7101214360
template void Unk_1212200_Files<22>::Unk_Request<Unk_23a1db8>(const Unk_5cfad0_Literal* paths,
                                                              const Unk_5dd790_Holder* archive);

// 0x71012147c0
template void Unk_1212200_Files<9>::Unk_Request<Unk_96a5a0_File>(const Unk_5cfad0_Literal* paths,
                                                                 const Unk_5dd790_Holder* archive);

// 0x7101214c30
template void Unk_1212200_Files<9>::Unk_Request<Unk_b77710_File>(const Unk_5cfad0_Literal* paths,
                                                                 const Unk_5dd790_Holder* archive);
