/*
 * func-name: sub_3956B4
 * func-address: 0x3956b4
 * export-type: decompile
 * callers: 0x39508c
 * callees: 0x391f94, 0x39508c
 */

int __fastcall sub_3956B4(_DWORD *a1, int a2)
{
  unsigned __int8 *v2; // r3
  int v4; // r1
  int *v6; // r5
  int v7; // r0
  unsigned __int8 *v8; // r2
  _DWORD *v9; // r2
  int result; // r0
  int v11; // [sp+4h] [bp-14h] BYREF

  v2 = (unsigned __int8 *)a1[3];
  v4 = *v2;
  v11 = 0;
  if ( v4 == a2 )
  {
    a1[3] = v2 + 1;
    return sub_391F94(a1, 46, 0, 0);
  }
  else
  {
    v6 = &v11;
    do
    {
      v9 = sub_39508C(a1);
      if ( !v9 )
        return 0;
      v7 = sub_391F94(a1, 46, (int)v9, 0);
      *v6 = v7;
      if ( !v7 )
        return 0;
      v8 = (unsigned __int8 *)a1[3];
      v6 = (int *)(v7 + 8);
    }
    while ( *v8 != a2 );
    result = v11;
    a1[3] = v8 + 1;
  }
  return result;
}
