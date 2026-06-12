/*
 * func-name: _ZN16rglOpenGL_effect24check_for_compile_errorsEPKcj
 * func-address: 0x1e31c4
 * export-type: decompile
 * callers: 0x1e2a24
 * callees: 0x511fc, 0x514c0, 0x51c58, 0x2133ac, 0x352714, 0x352dec
 */

int __fastcall rglOpenGL_effect::check_for_compile_errors(rglOpenGL_effect *this, const char *a2, unsigned int a3)
{
  int result; // r0
  int v4; // [sp+4h] [bp-1Ch]

  glGetShaderiv();
  result = v4;
  if ( !v4 )
  {
    glGetShaderiv();
    return glDeleteShader();
  }
  return result;
}
