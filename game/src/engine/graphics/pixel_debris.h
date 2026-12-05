#pragma once
// TEMPORARY stand-in until Daniel pushes the real pixel_debris.h. Do not commit.
#include "raylib.h"

namespace rage {
    class PixelDebris {
    public:
        void Burst(Rectangle, Color, float) {}
        void Update(float) {}
        void Draw() const {}
        void Clear() {}
        bool Empty() const { return true; }
    };
}
