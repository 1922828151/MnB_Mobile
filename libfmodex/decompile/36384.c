/*
 * func-name: sub_36384
 * func-address: 0x36384
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_36384(_DWORD *a1, _DWORD *a2)
{
  int result; // r0
  int **v3; // r3
  int *v4; // r3
  int *v5; // r4
  int v6; // r12
  int v7; // r2

  if ( !a2 )
    return 37;
  if ( a1[34] )
  {
    v3 = (int **)a1[65];
    *a2 = 0;
    if ( v3 )
    {
      v4 = *v3;
      v5 = (int *)a1[66];
      while ( v4 != v5 )
      {
        v6 = *((unsigned __int16 *)v4 + 14);
        v4 = (int *)*v4;
        if ( v6 == a1[38] )
          ++*a2;
      }
    }
    return 0;
  }
  else
  {
    v7 = a1[64];
    result = 0;
    *a2 = v7;
  }
  return result;
}
