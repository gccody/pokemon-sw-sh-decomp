// Scope: common
// A model kept on the CPU (Unk_1114150.h): its constructor and destructor, and
// what its vectors and owners need out of line. Placeholder names: rename once
// the class is known.
#include "gflib3/Unk_1114150.h"

// 0x7101114150
Unk_1114150::Unk_1114150() {}

// 0x7101118710
// 0x7101117b10 ~ Unk_23f4660_Deleter::operator()<Unk_1114150_Mesh>
Unk_1114150::~Unk_1114150() {}

// 0x7101115920
template Unk_1114150_Ptr<Unk_1114150_Mesh> Unk_1114150::Make<Unk_1114150_Mesh>(
    Unk_239a418_Allocator*);

// 0x71011178f0
template void Unk_1114150_Vector<Unk_1114150_Ptr<Unk_1114150_Box>>::__push_back_slow_path<
    Unk_1114150_Ptr<Unk_1114150_Box>>(Unk_1114150_Ptr<Unk_1114150_Box>&&);

// 0x7101117c10
template void Unk_1114150_Vector<Unk_1114150_Ptr<Unk_1114150_Mesh>>::__push_back_slow_path<
    Unk_1114150_Ptr<Unk_1114150_Mesh>>(Unk_1114150_Ptr<Unk_1114150_Mesh>&&);

// 0x71011181c0
template void Unk_1114150_Vector<Unk_1114150_Ptr<Unk_1114150_Part>>::__push_back_slow_path<
    Unk_1114150_Ptr<Unk_1114150_Part>>(Unk_1114150_Ptr<Unk_1114150_Part>&&);

// 0x7101118410
template void Unk_1114150_Vector<Unk_1114150_Ptr<Unk_1114150_MeshBox>>::__push_back_slow_path<
    Unk_1114150_Ptr<Unk_1114150_MeshBox>>(Unk_1114150_Ptr<Unk_1114150_MeshBox>&&);
