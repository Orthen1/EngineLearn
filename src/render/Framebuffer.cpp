//
// Created by teo on 30. 11. 2026.
//

#include "../../header/render/Framebuffer.h"

namespace Renderer {
Framebuffer::Framebuffer(float width, float height) {
    glGenFramebuffers(1, &fbo);
    glBindFramebuffer(GL_FRAMEBUFFER, fbo);
}

}  // namespace Renderer
