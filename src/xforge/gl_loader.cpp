#include "xforge/gl_loader.h"

#include <SDL.h>

namespace xf {
namespace gl {

PFNGLGENVERTEXARRAYSPROC            GenVertexArrays = nullptr;
PFNGLBINDVERTEXARRAYPROC            BindVertexArray = nullptr;
PFNGLDELETEVERTEXARRAYSPROC         DeleteVertexArrays = nullptr;
PFNGLGENBUFFERSPROC                 GenBuffers = nullptr;
PFNGLBINDBUFFERPROC                 BindBuffer = nullptr;
PFNGLBUFFERDATAPROC                 BufferData = nullptr;
PFNGLDELETEBUFFERSPROC              DeleteBuffers = nullptr;
PFNGLENABLEVERTEXATTRIBARRAYPROC    EnableVertexAttribArray = nullptr;
PFNGLVERTEXATTRIBPOINTERPROC        VertexAttribPointer = nullptr;
PFNGLCREATESHADERPROC               CreateShader = nullptr;
PFNGLSHADERSOURCEPROC               ShaderSource = nullptr;
PFNGLCOMPILESHADERPROC              CompileShader = nullptr;
PFNGLGETSHADERIVPROC                GetShaderiv = nullptr;
PFNGLGETSHADERINFOLOGPROC           GetShaderInfoLog = nullptr;
PFNGLDELETESHADERPROC               DeleteShader = nullptr;
PFNGLCREATEPROGRAMPROC              CreateProgram = nullptr;
PFNGLATTACHSHADERPROC               AttachShader = nullptr;
PFNGLLINKPROGRAMPROC                LinkProgram = nullptr;
PFNGLGETPROGRAMIVPROC               GetProgramiv = nullptr;
PFNGLGETPROGRAMINFOLOGPROC          GetProgramInfoLog = nullptr;
PFNGLUSEPROGRAMPROC                 UseProgram = nullptr;
PFNGLDELETEPROGRAMPROC              DeleteProgram = nullptr;
PFNGLGETUNIFORMLOCATIONPROC         GetUniformLocation = nullptr;
PFNGLUNIFORMMATRIX4FVPROC           UniformMatrix4fv = nullptr;
PFNGLUNIFORM1IPROC                  Uniform1i = nullptr;
PFNGLUNIFORM1FPROC                  Uniform1f = nullptr;
PFNGLUNIFORM2FPROC                  Uniform2f = nullptr;
PFNGLUNIFORM3FPROC                  Uniform3f = nullptr;
PFNGLUNIFORM4FPROC                  Uniform4f = nullptr;
PFNGLACTIVETEXTUREPROC              ActiveTexture = nullptr;
PFNGLGENERATEMIPMAPPROC             GenerateMipmap = nullptr;
PFNGLGENFRAMEBUFFERSPROC            GenFramebuffers = nullptr;
PFNGLBINDFRAMEBUFFERPROC            BindFramebuffer = nullptr;
PFNGLDELETEFRAMEBUFFERSPROC         DeleteFramebuffers = nullptr;
PFNGLFRAMEBUFFERTEXTURE2DPROC       FramebufferTexture2D = nullptr;
PFNGLGENRENDERBUFFERSPROC           GenRenderbuffers = nullptr;
PFNGLBINDRENDERBUFFERPROC           BindRenderbuffer = nullptr;
PFNGLDELETERENDERBUFFERSPROC        DeleteRenderbuffers = nullptr;
PFNGLRENDERBUFFERSTORAGEPROC        RenderbufferStorage = nullptr;
PFNGLFRAMEBUFFERRENDERBUFFERPROC    FramebufferRenderbuffer = nullptr;
PFNGLCHECKFRAMEBUFFERSTATUSPROC     CheckFramebufferStatus = nullptr;

template <typename T>
static bool load_fn(T& fn, const char* name) {
    fn = reinterpret_cast<T>(SDL_GL_GetProcAddress(name));
    return fn != nullptr;
}

bool load_gl33() {
    bool ok = true;
    ok &= load_fn(GenVertexArrays, "glGenVertexArrays");
    ok &= load_fn(BindVertexArray, "glBindVertexArray");
    ok &= load_fn(DeleteVertexArrays, "glDeleteVertexArrays");
    ok &= load_fn(GenBuffers, "glGenBuffers");
    ok &= load_fn(BindBuffer, "glBindBuffer");
    ok &= load_fn(BufferData, "glBufferData");
    ok &= load_fn(DeleteBuffers, "glDeleteBuffers");
    ok &= load_fn(EnableVertexAttribArray, "glEnableVertexAttribArray");
    ok &= load_fn(VertexAttribPointer, "glVertexAttribPointer");
    ok &= load_fn(CreateShader, "glCreateShader");
    ok &= load_fn(ShaderSource, "glShaderSource");
    ok &= load_fn(CompileShader, "glCompileShader");
    ok &= load_fn(GetShaderiv, "glGetShaderiv");
    ok &= load_fn(GetShaderInfoLog, "glGetShaderInfoLog");
    ok &= load_fn(DeleteShader, "glDeleteShader");
    ok &= load_fn(CreateProgram, "glCreateProgram");
    ok &= load_fn(AttachShader, "glAttachShader");
    ok &= load_fn(LinkProgram, "glLinkProgram");
    ok &= load_fn(GetProgramiv, "glGetProgramiv");
    ok &= load_fn(GetProgramInfoLog, "glGetProgramInfoLog");
    ok &= load_fn(UseProgram, "glUseProgram");
    ok &= load_fn(DeleteProgram, "glDeleteProgram");
    ok &= load_fn(GetUniformLocation, "glGetUniformLocation");
    ok &= load_fn(UniformMatrix4fv, "glUniformMatrix4fv");
    ok &= load_fn(Uniform1i, "glUniform1i");
    ok &= load_fn(Uniform1f, "glUniform1f");
    ok &= load_fn(Uniform2f, "glUniform2f");
    ok &= load_fn(Uniform3f, "glUniform3f");
    ok &= load_fn(Uniform4f, "glUniform4f");
    ok &= load_fn(ActiveTexture, "glActiveTexture");
    ok &= load_fn(GenerateMipmap, "glGenerateMipmap");
    ok &= load_fn(GenFramebuffers, "glGenFramebuffers");
    ok &= load_fn(BindFramebuffer, "glBindFramebuffer");
    ok &= load_fn(DeleteFramebuffers, "glDeleteFramebuffers");
    ok &= load_fn(FramebufferTexture2D, "glFramebufferTexture2D");
    ok &= load_fn(GenRenderbuffers, "glGenRenderbuffers");
    ok &= load_fn(BindRenderbuffer, "glBindRenderbuffer");
    ok &= load_fn(DeleteRenderbuffers, "glDeleteRenderbuffers");
    ok &= load_fn(RenderbufferStorage, "glRenderbufferStorage");
    ok &= load_fn(FramebufferRenderbuffer, "glFramebufferRenderbuffer");
    ok &= load_fn(CheckFramebufferStatus, "glCheckFramebufferStatus");
    return ok;
}

} /* namespace gl */
} /* namespace xf */
