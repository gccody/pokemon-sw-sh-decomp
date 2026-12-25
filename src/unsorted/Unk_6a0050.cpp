// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "nn/os.h"

namespace nn {
namespace bcat {
struct DeliveryCacheFile;
struct DeliveryCacheDirectory;
struct DeliveryCacheDirectoryEntry;
}  // namespace bcat
}  // namespace nn
struct nn::bcat::DeliveryCacheFile {
    DeliveryCacheFile();
    nn::Result Open(const char*);
    u64 GetSize();
    nn::Result Read(u64*, s64, void*, u64);
    void Close();
    ~DeliveryCacheFile();
    u64 _0[0x1];
};
struct nn::bcat::DeliveryCacheDirectoryEntry {
    char field_0[0x20];
    u8 _20[0x18];
};
PKMN_SIZE_ASSERT(nn::bcat::DeliveryCacheDirectoryEntry, 0x38);
struct nn::bcat::DeliveryCacheDirectory {
    DeliveryCacheDirectory();
    nn::Result Open(const char*);
    nn::Result Read(int*, DeliveryCacheDirectoryEntry*, int);
    void Close();
    ~DeliveryCacheDirectory();
    u64 _0[0x1];
};
struct Unk_6a0050_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void* vf7(u64);
};
extern "C" int snprintf(char*, unsigned long, const char*, ...);

namespace {

// A file of the cache, read.
struct Unk_6a0140_File {
    char field_0[0x40];
    void* field_40;
    u64 field_48;
};
PKMN_SIZE_ASSERT(Unk_6a0140_File, 0x50);
PKMN_OFFSET_ASSERT(Unk_6a0140_File, field_40, 0x40);

// A temporary, to pass by pointer.
template <class T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

}  // namespace

// 0x71006a0050
// Reads a file of the cache into memory of the allocator.
nn::Result Unk_6a0050(void* a0, void* a1, void* a2, void* a3) {
    Unk_6a0140_File* out = static_cast<Unk_6a0140_File*>(a0);
    Unk_6a0050_Arg1_0** allocator = static_cast<Unk_6a0050_Arg1_0**>(a1);
    const char* path = static_cast<const char*>(a2);
    u32* count = static_cast<u32*>(a3);
    u64 read = 0;
    nn::bcat::DeliveryCacheFile file;
    nn::Result result = file.Open(path);
    if (result.field_0 == 0) {
        const u64 size = file.GetSize();
        void* data = (*allocator)->vf7(size);
        result = file.Read(&read, 0, data, size);
        if (result.field_0 == 0) {
            if (count != nullptr)
                *count = 1;
            if (out != nullptr) {
                const u64 length = read;
                snprintf(out->field_0, 0x3f, "%s", path);
                out->field_40 = data;
                out->field_48 = length;
            }
            result = nn::Result{0};
        }
    }
    file.Close();
    return result;
}

// 0x71006a0140
// Reads the files of a directory of the cache, until one fails or `stop` is set.
nn::Result Unk_6a0140(void* a0, const void* a1, const bool* stop, const char* path, s32* count) {
    Unk_6a0140_File* files = static_cast<Unk_6a0140_File*>(a0);
    nn::bcat::DeliveryCacheDirectory directory;
    nn::bcat::DeliveryCacheDirectoryEntry entries[100] = {};
    s32 found = 0;
    nn::Result result = directory.Open(path);
    if (result.field_0 == 0) {
        result = directory.Read(&found, entries, 100);
        if (result.field_0 == 0) {
            s32 i = 0;
            for (; i < found; ++i) {
                if (*stop)
                    break;
                char name[0x40];
                snprintf(name, 0x3f, "%s/%s", path, entries[i].field_0);
                result = Unk_6a0050(&files[i],
                                    Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(
                                        *static_cast<const Unk_239a418_Ref<Unk_239a418>*>(a1))),
                                    name, nullptr);
                if (result.field_0 != 0)
                    goto done;
            }
            result = nn::Result{0};
            if (count != nullptr)
                *count = i;
        }
    }
done:
    directory.Close();
    return result;
}
