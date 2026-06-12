/*
 * func-name: _ZN16rglOpenGL_effect24check_for_linking_errorsEPKcS1_j
 * func-address: 0x1e3278
 * export-type: decompile
 * callers: 0x1e2a24
 * callees: 0x50dd0, 0x51460, 0x51e44, 0x2133ac, 0x352714, 0x352e0c
 */

int __fastcall rglOpenGL_effect::check_for_linking_errors(
        rglOpenGL_effect *this,
        const char *a2,
        const char *a3,
        unsigned int a4)
{
  int result; // r0
  int v5; // [sp+4h] [bp-1Ch]

  glGetProgramiv();
  result = v5;
  if ( !v5 )
  {
    glGetProgramiv();
    return glDeleteProgram();
  }
  return result;
}
