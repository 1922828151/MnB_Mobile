/*
 * func-name: sub_2106C
 * func-address: 0x2106c
 * export-type: decompile
 * callers: 0x9e778
 * callees: 0x802b0, 0x80aa4
 */

int __fastcall sub_2106C(int a1, _DWORD *a2, int a3, int a4)
{
  int v4; // r8
  int result; // r0
  int v9; // r5
  unsigned int v10; // r12
  int v11; // r3
  int v12; // r8
  int v13; // r2
  unsigned int v14; // r3
  int v15; // r1
  int v16; // [sp+4h] [bp-24h] BYREF
  int v17; // [sp+8h] [bp-20h] BYREF
  int v18; // [sp+Ch] [bp-1Ch] BYREF

  v4 = *(_DWORD *)(a1 + 28);
  if ( !v4 )
    return 16;
  v9 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1384);
  if ( a4 >= v9 )
    return 37;
  result = sub_80AA4(*(_DWORD *)(a1 + 28));
  if ( !result )
  {
    result = sub_802B0(v4, &v18, &v17, &v16);
    if ( !result )
    {
      v10 = v16;
      if ( v16 < a3 )
        return 37;
      v11 = v17 - a3;
      v17 = v11;
      if ( v11 < 0 )
        v17 = v11 + v16;
      if ( a3 > 0 )
      {
        v12 = v18;
        v13 = 0;
        v14 = v17;
        do
        {
          v15 = a4 + v9 * v14++;
          ++v13;
          if ( v10 <= v14 )
            v14 = 0;
          *a2++ = *(_DWORD *)(v12 + 4 * v15);
        }
        while ( v13 != a3 );
      }
    }
  }
  return result;
}
