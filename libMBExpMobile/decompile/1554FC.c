/*
 * func-name: _ZN9Operation14evaluate_paramEPKxRKiRi
 * func-address: 0x1554fc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Operation::evaluate_param(Operation *this, const __int64 *a2, const int *a3, unsigned int *a4)
{
  char *v5; // r0
  int v6; // r2
  int v7; // r1
  unsigned int v8; // r0
  int result; // r0

  v5 = (char *)this + 8 * *a3;
  v6 = *((_DWORD *)v5 + 4);
  v7 = *((_DWORD *)v5 + 5);
  if ( v7 < 0 )
  {
    *a4 = 0;
    return v6;
  }
  v8 = HIBYTE(v7) & 0x7F;
  *a4 = v8;
  if ( v8 > 0x10 )
  {
    if ( v8 == 17 )
      return a2[v6];
    return v6;
  }
  if ( !v8 )
    return v6;
  if ( v8 == 1 )
    return *((_DWORD *)&basic_game + 2 * v6 + 518);
  if ( v8 != 2 )
    return v6;
  result = 0;
  if ( v6 >= 0 )
  {
    result = 0;
    if ( (dword_7B2118 - dword_7B2114) >> 3 > (unsigned int)v6 )
      return *(_DWORD *)(dword_7B2114 + 8 * v6);
  }
  return result;
}
