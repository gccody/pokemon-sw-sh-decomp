// Scope: common
// NintendoWare ui2d: nn::ui2d::RoundRectShape's (RTTI
// N2nn4ui2d14RoundRectShapeE, derived from nn::gfx::util::PrimitiveShape)
// destructor. Its body is empty: the D2 tail-calls PrimitiveShape's
// (lib/nx_middleware/gfx/PrimitiveShape.cpp), and the D0 calls that one and
// the global operator delete. Placeholder names: its slot 2 is named after
// the slot.
#include <stddef.h>

namespace nn {
namespace gfx {
namespace util {

class PrimitiveShape {
public:
    virtual ~PrimitiveShape();
    virtual void vf2(void* vertexMemory, size_t vertexSize, void* indexMemory,
                     size_t indexSize) = 0;
};

}  // namespace util
}  // namespace gfx

namespace ui2d {

class RoundRectShape : public gfx::util::PrimitiveShape {
public:
    ~RoundRectShape() override;
    void vf2(void* vertexMemory, size_t vertexSize, void* indexMemory, size_t indexSize) override;
};

// 0x71017ba090 (D2), 0x71017ba0a0 (D0)
RoundRectShape::~RoundRectShape() {}

}  // namespace ui2d
}  // namespace nn
