// Scope: common
// mesh::RelayMeshPacketReader's and mesh::RelayMeshPacketWriter's slots 3,
// 5, 14 and 15, which call MeshPacketReader's and MeshPacketWriter's
// (lib/pia/common/Unk_16a90f0.h) without their station resets: slots 14
// and 15 pass the base's failure on, else succeed. Placeholder member names
// vf<slot> (lib/pia/README.md).
// RTTI: N2nn3pia4mesh21RelayMeshPacketReaderE,
// N2nn3pia4mesh21RelayMeshPacketWriterE
#include "pia/common/Unk_16a90f0.h"

namespace nn {
namespace pia {
namespace mesh {

// Their destructors (lib/pia/dtors) are their key functions: their vtables
// aren't emitted here.
class RelayMeshPacketReader : public MeshPacketReader {
public:
    ~RelayMeshPacketReader() override;
    void vf3() override;
    void vf5() override;
    Unk_165e060 vf14(bool arg1, bool arg2, u32 arg3) override;
    Unk_165e060 vf15(void* arg1, Unk_16a9220_arg2* buffers, void* arg3, void* arg4) override;
};

class RelayMeshPacketWriter : public MeshPacketWriter {
public:
    ~RelayMeshPacketWriter() override;
    void vf3() override;
    void vf5() override;
    Unk_165e060 vf14(bool arg1, bool arg2, u32 arg3, u32 arg4) override;
    Unk_165e060 vf15(void* arg1, void* arg2, void* arg3) override;
};

// 0x71016c2ad0
Unk_165e060 RelayMeshPacketReader::vf14(bool arg1, bool arg2, u32 arg3) {
    Unk_165e060 result(0);
    result = MeshPacketReader::vf14(arg1, arg2, arg3);
    if (result.m_Value != 0) {
        return result;
    }
    return Unk_165e060Value<0>();
}

// 0x71016c2ba0
void RelayMeshPacketReader::vf3() {
    MeshPacketReader::vf3();
}

// 0x71016c2bb0
Unk_165e060 RelayMeshPacketReader::vf15(void* arg1, Unk_16a9220_arg2* buffers, void* arg3, void* arg4) {
    Unk_165e060 result(0);
    result = MeshPacketReader::vf15(arg1, buffers, arg3, arg4);
    if (result.m_Value != 0) {
        return result;
    }
    return Unk_165e060Value<0>();
}

// 0x71016c2c90
void RelayMeshPacketReader::vf5() {
    MeshPacketReader::vf5();
}

// 0x71016c30c0
Unk_165e060 RelayMeshPacketWriter::vf14(bool arg1, bool arg2, u32 arg3, u32 arg4) {
    Unk_165e060 result(0);
    result = MeshPacketWriter::vf14(arg1, arg2, arg3, arg4);
    if (result.m_Value != 0) {
        return result;
    }
    return Unk_165e060Value<0>();
}

// 0x71016c31a0
void RelayMeshPacketWriter::vf3() {
    MeshPacketWriter::vf3();
}

// 0x71016c31b0
Unk_165e060 RelayMeshPacketWriter::vf15(void* arg1, void* arg2, void* arg3) {
    Unk_165e060 result(0);
    result = MeshPacketWriter::vf15(arg1, arg2, arg3);
    if (result.m_Value != 0) {
        return result;
    }
    return Unk_165e060Value<0>();
}

// 0x71016c3280
void RelayMeshPacketWriter::vf5() {
    MeshPacketWriter::vf5();
}

}  // namespace mesh
}  // namespace pia
}  // namespace nn
