/*
 * func-name: sub_B9C24
 * func-address: 0xb9c24
 * export-type: decompile
 * callers: 0xc1e48
 * callees: none
 */

int __fastcall sub_B9C24(int result)
{
  int v1; // r2
  _DWORD *v2; // r3
  bool v3; // nf

  v1 = *(_DWORD *)(result + 4);
  v2 = (_DWORD *)result;
  v3 = v1 < 0;
  if ( v1 < 0 )
    result = -1;
  else
    v1 = 0;
  if ( !v3 )
  {
    v2[6] = v1;
    result = v1;
    v2[2] = v1;
    v2[3] = v1;
    v2[4] = v1;
    v2[5] = v1;
  }
  return result;
}
