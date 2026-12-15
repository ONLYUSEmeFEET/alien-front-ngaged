#ifndef XF_GL_LOADER_H
#define XF_GL_LOADER_H

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <GL/gl.h>
#include <GL/glext.h>

/* Minimal OpenGL 3.3 Core function pointers loaded via SDL_GL_GetProcAddress */
namespace xf {
namespace gl {

extern PFNGLGENVERTEXARRAYSPROC            GenVertexArrays;
extern PFNGLBINDVERTEXARRAYPROC            BindVertexArray;
extern PFNGLDELETEVERTEXARRAYSPROC         DeleteVertexArrays;
extern PFNGLGENBUFFERSPROC                 GenBuffers;
extern PFNGLBINDBUFFERPROC                 BindBuffer;
extern PFNGLBUFFERDATAPROC                 BufferData;
extern PFNGLDELETEBUFFERSPROC              DeleteBuffers;
extern PFNGLENABLEVERTEXATTRIBARRAYPROC    EnableVertexAttribArray;
extern PFNGLVERTEXATTRIBPOINTERPROC        VertexAttribPointer;
extern PFNGLCREATESHADERPROC               CreateShader;
extern PFNGLSHADERSOURCEPROC               ShaderSource;
extern PFNGLCOMPILESHADERPROC              CompileShader;
extern PFNGLGETSHADERIVPROC                GetShaderiv;
extern PFNGLGETSHADERINFOLOGPROC           GetShaderInfoLog;
extern PFNGLDELETESHADERPROC               DeleteShader;
extern PFNGLCREATEPROGRAMPROC              CreateProgram;
extern PFNGLATTACHSHADERPROC               AttachShader;
extern PFNGLLINKPROGRAMPROC                LinkProgram;
extern PFNGLGETPROGRAMIVPROC               GetProgramiv;
extern PFNGLGETPROGRAMINFOLOGPROC          GetProgramInfoLog;
extern PFNGLUSEPROGRAMPROC                 UseProgram;
extern PFNGLDELETEPROGRAMPROC              DeleteProgram;
extern PFNGLGETUNIFORMLOCATIONPROC         GetUniformLocation;
extern PFNGLUNIFORMMATRIX4FVPROC           UniformMatrix4fv;
extern PFNGLUNIFORM1IPROC                  Uniform1i;
extern PFNGLUNIFORM1FPROC                  Uniform1f;
extern PFNGLUNIFORM2FPROC                  Uniform2f;
extern PFNGLUNIFORM3FPROC                  Uniform3f;
extern PFNGLUNIFORM4FPROC                  Uniform4f;
extern PFNGLACTIVETEXTUREPROC              ActiveTexture;
extern PFNGLGENERATEMIPMAPPROC             GenerateMipmap;
extern PFNGLGENFRAMEBUFFERSPROC            GenFramebuffers;
extern PFNGLBINDFRAMEBUFFERPROC            BindFramebuffer;
extern PFNGLDELETEFRAMEBUFFERSPROC         DeleteFramebuffers;
extern PFNGLFRAMEBUFFERTEXTURE2DPROC       FramebufferTexture2D;
extern PFNGLGENRENDERBUFFERSPROC           GenRenderbuffers;
extern PFNGLBINDRENDERBUFFERPROC           BindRenderbuffer;
extern PFNGLDELETERENDERBUFFERSPROC        DeleteRenderbuffers;
extern PFNGLRENDERBUFFERSTORAGEPROC        RenderbufferStorage;
extern PFNGLFRAMEBUFFERRENDERBUFFERPROC    FramebufferRenderbuffer;
extern PFNGLCHECKFRAMEBUFFERSTATUSPROC     CheckFramebufferStatus;

bool load_gl33();

} /* namespace gl */
} /* namespace xf */

#endif /* XF_GL_LOADER_H */
