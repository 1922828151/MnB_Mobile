/*
 * func-name: sub_AA5EC
 * func-address: 0xaa5ec
 * export-type: decompile
 * callers: 0x2b374, 0x3cd28, 0x3cfdc, 0xa9db8
 * callees: 0xa8b18, 0xaa1a8
 */

size_t *__fastcall sub_AA5EC(_BYTE *a1)
{
  _BYTE *v2; // r1
  size_t *v4; // r0
  size_t *v5; // r5

  if ( *a1 )
  {
    v2 = a1;
    while ( *++v2 )
      ;
  }
  else
  {
    v2 = a1;
  }
  v4 = sub_A8B18(_data_start[1], (size_t)&v2[1 - (_DWORD)a1], "../src/fmod_string.cpp", 242, 0, 0);
  v5 = v4;
  if ( v4 )
    sub_AA1A8((int)v4, (int)a1);
  return v5;
}
