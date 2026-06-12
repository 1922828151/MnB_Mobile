/*
 * func-name: sub_A13B4
 * func-address: 0xa13b4
 * export-type: decompile
 * callers: 0xa14ec
 * callees: 0x13010, 0xa0d4c, 0xadb74, 0xadb98
 */

int __fastcall sub_A13B4(int a1)
{
  int v2; // r4
  int v3; // r3
  int v4; // r5
  int v5; // r11
  signed int v7; // r2
  signed int v8; // r3
  int v9; // r3
  int v10; // r11
  int v11; // [sp+4h] [bp-34h]
  int v12; // [sp+Ch] [bp-2Ch] BYREF

  v11 = *(_DWORD *)(a1 + 76);
  sub_ADB98(v11);
  if ( *(_DWORD *)(a1 + 316) )
  {
    v2 = *(_DWORD *)(a1 + 80);
    while ( v2 != a1 + 80 )
    {
      v3 = *(_DWORD *)(v2 + 56);
      v4 = *(_DWORD *)v2;
      v12 = 0;
      if ( !v3 || *(_BYTE *)(v2 + 36) )
      {
LABEL_5:
        v2 = v4;
        continue;
      }
      v5 = (*(int (__fastcall **)(int, int, int *))(a1 + 316))(a1 + 28, v2, &v12);
      if ( v5 )
        goto LABEL_8;
      v7 = v12 - *(_DWORD *)(v2 + 52);
      if ( v7 < 0 )
      {
        v8 = *(_DWORD *)(v2 + 56);
        v7 += v8;
        if ( v7 < 0 )
          goto LABEL_20;
      }
      else
      {
        v8 = *(_DWORD *)(v2 + 56);
      }
      if ( v8 >= v7 )
      {
        v9 = *(_DWORD *)(v2 + 72);
        if ( !v9 )
          goto LABEL_21;
        goto LABEL_15;
      }
LABEL_20:
      v9 = *(_DWORD *)(v2 + 72);
      v7 = 0;
      if ( !v9 )
      {
LABEL_21:
        if ( v7 <= 0 )
        {
          v2 = v4;
          continue;
        }
        goto LABEL_17;
      }
LABEL_15:
      v10 = *(_DWORD *)(v9 + 228);
      if ( v7 < 3 * v10 )
        goto LABEL_5;
      v7 = v10 * (v7 / v10) - v10;
LABEL_17:
      v5 = sub_A0D4C(a1, v2, v7);
      if ( v5 )
        goto LABEL_8;
      v2 = v4;
    }
  }
  v5 = 0;
LABEL_8:
  sub_ADB74(v11);
  return v5;
}
