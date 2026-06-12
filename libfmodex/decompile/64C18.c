/*
 * func-name: sub_64C18
 * func-address: 0x64c18
 * export-type: decompile
 * callers: 0x641c4
 * callees: 0x63a00, 0x643ec, 0x64940
 */

int __fastcall sub_64C18(int a1, int a2, _DWORD *a3)
{
  int v6; // r8
  int v7; // r10
  int v8; // r3
  int v9; // r4
  int v10; // r12
  int v11; // r2
  int v13; // [sp+14h] [bp-82Ch]
  _BYTE v14[1016]; // [sp+18h] [bp-828h] BYREF
  int v15[190]; // [sp+418h] [bp-428h] BYREF
  int v16[74]; // [sp+718h] [bp-128h] BYREF

  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 280) + 18504);
  v13 = sub_64940(a1, v16, v15);
  if ( !v13 )
  {
    v7 = 0;
    *a3 = 0;
    do
    {
      sub_643EC(a1, v16, (int)v14, (int)v15, v7 >> 2);
      v8 = *(_DWORD *)(a1 + 32);
      v9 = 0;
      do
      {
        v10 = *(_DWORD *)(v8 + 260);
        if ( v10 <= 2 )
          v10 = v6;
        sub_63A00(a1, a2, (int)&v14[128 * v9], v6, v10);
        v8 = *(_DWORD *)(a1 + 32);
        ++v9;
        v11 = *(_DWORD *)(v8 + 260);
        *a3 += v6 << 6;
        a2 += v11 << 6;
      }
      while ( v9 != 3 );
      ++v7;
    }
    while ( v7 != 12 );
  }
  return v13;
}
