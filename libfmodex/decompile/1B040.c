/*
 * func-name: sub_1B040
 * func-address: 0x1b040
 * export-type: decompile
 * callers: none
 * callees: 0x802b0, 0x80aa4
 */

int __fastcall sub_1B040(_DWORD *a1, _DWORD *a2, int a3, int a4)
{
  int v4; // r8
  int result; // r0
  int v9; // r3
  int v10; // r5
  unsigned int v11; // r12
  int v12; // r3
  int v13; // r8
  int v14; // r2
  unsigned int v15; // r3
  int v16; // r1
  int v17; // r3
  int v18; // [sp+4h] [bp-24h] BYREF
  int v19; // [sp+8h] [bp-20h] BYREF
  int v20; // [sp+Ch] [bp-1Ch] BYREF

  v4 = a1[23];
  if ( !v4 )
    return 31;
  v9 = a1[7];
  if ( v9 )
  {
    v10 = *(_DWORD *)(v9 + 68);
  }
  else
  {
    v17 = a1[8];
    if ( !v17 )
      return 36;
    v10 = *(_DWORD *)(v17 + 144);
  }
  if ( v10 <= a4 )
    return 37;
  result = sub_80AA4(a1[23]);
  if ( !result )
  {
    result = sub_802B0(v4, &v20, &v19, &v18);
    if ( !result )
    {
      v11 = v18;
      if ( v18 < a3 )
        return 37;
      v12 = v19 - a3;
      v19 = v12;
      if ( v12 < 0 )
        v19 = v12 + v18;
      if ( a3 > 0 )
      {
        v13 = v20;
        v14 = 0;
        v15 = v19;
        do
        {
          v16 = a4 + v10 * v15++;
          ++v14;
          if ( v11 <= v15 )
            v15 = 0;
          *a2++ = *(_DWORD *)(v13 + 4 * v16);
        }
        while ( v14 != a3 );
      }
    }
  }
  return result;
}
