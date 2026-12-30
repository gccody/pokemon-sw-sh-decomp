// Scope: common
// The constructor of a class (vtable 0x710239a730) that keeps a copy of a key and writes the file
// it names. Its destructor and its write are in src/unsorted/lifted/Unk_5e8aa0.cpp. Placeholder
// names: rename once the classes are known.
#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

namespace nn {
namespace fs {
struct FileHandle {
    u64 handle;
};
nn::Result CreateFile(const char* path, s64 size);
nn::Result DeleteFile(const char* path);
nn::Result OpenFile(FileHandle* out, const char* path, int mode);
void CloseFile(FileHandle file);
nn::Result FlushFile(FileHandle file);
nn::Result GetFileSize(s64* out, FileHandle file);
nn::Result SetFileSize(FileHandle file, s64 size);
}  // namespace fs
}  // namespace nn

void Unk_5e8960(void* self, u64 offset, u32 origin);
extern const char* const Unk_236d888;

// A pointer and a name. The pointer is a reference when the name has characters.
struct Unk_5e85f0_Key {
    Unk_5e85f0_Key() : field_0(), field_28(0) {}

    void Set(const Unk_5e85f0_Key& other) {
        field_8 = other.field_8;
        field_28 = other.field_28;
        if (other.field_8.field_10 != 0)
            field_0 = other.field_0;
        else
            field_0.m_ptr = other.field_0.m_ptr;
    }

    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_5cfaf0_Name field_8;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5e85f0_Key, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_5e85f0_Key, 0x30);

// What the key refers to, when its name has characters: it starts with the path.
struct Unk_5e85f0_Archive : Unk_239a418 {
    const char* field_60;
};

class Unk_239a720 : public Unk_239a418 {
public:
    Unk_239a720(void* key, u64 a2, bool a3);
    ~Unk_239a720() override;
    const Unk_239a418_Type* vf_type() override;

    nn::Result Unk_5e8730();

    void Close() {
        if (field_a9) {
            nn::fs::FlushFile(field_90);
            nn::fs::CloseFile(field_90);
            field_a9 = false;
        }
    }

    // The path of what the key refers to for a name with characters, or the name.
    const char* const& Path() const {
        if (field_60.field_8.field_10 == 0)
            return field_60.field_8.field_8;
        const Unk_5e85f0_Archive* object =
            reinterpret_cast<const Unk_5e85f0_Archive*>(field_60.field_0.m_ptr);
        return object ? object->field_60 : Unk_236d888;
    }

    Unk_5e85f0_Key field_60;
    nn::fs::FileHandle field_90;
    s64 field_98;  // its size, or -1 for the size it has
    u64 field_a0;
    bool field_a8;  // writing past the end makes it larger
    bool field_a9;  // open
};
PKMN_OFFSET_ASSERT(Unk_239a720, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a720, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a720, field_a9, 0xa9);
PKMN_SIZE_ASSERT(Unk_239a720, 0xb0);

// 0x71005e85f0
Unk_239a720::Unk_239a720(void* key, u64 a2, bool a3) {
    field_60.Set(*static_cast<const Unk_5e85f0_Key*>(key));
    field_98 = a2;
    field_a0 = 0;
    field_a8 = a3;
    field_a9 = false;
}

// 0x71005e8730: opens the file, made if it isn't there, and gives it its size.
nn::Result Unk_239a720::Unk_5e8730() {
    if (field_a9)
        return nn::Result();
    nn::fs::CreateFile(Path(), field_98 == -1 ? 0 : field_98);
    const bool grows = field_a8;
    nn::fs::FileHandle* file = &field_90;
    const char* path = Path();
    if (grows) {
        nn::Result result = nn::fs::OpenFile(file, path, 6);
        if (!result.IsSuccess())
            return result;
        field_a9 = true;
        if (field_98 == -1) {
            nn::fs::GetFileSize(&field_98, field_90);
            Unk_5e8960(this, 0, 2);
        } else {
            nn::fs::SetFileSize(field_90, field_98);
        }
        return nn::Result();
    }
    nn::Result result = nn::fs::OpenFile(file, path, 2);
    if (!result.IsSuccess())
        return result;
    field_a9 = true;
    s64 size;
    nn::fs::GetFileSize(&size, field_90);
    if (field_98 == -1) {
        field_98 = size;
    } else if (size > field_98) {
        nn::fs::SetFileSize(field_90, field_98);
    } else if (size < field_98) {
        Close();
        result = nn::fs::DeleteFile(Path());
        if (!result.IsSuccess())
            return result;
        nn::fs::CreateFile(Path(), field_98);
        result = nn::fs::OpenFile(&field_90, Path(), 2);
        field_a9 = result.IsSuccess();
        return result;
    }
    return nn::Result();
}
