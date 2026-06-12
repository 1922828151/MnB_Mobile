/*
 * func-name: sub_80AA4
 * func-address: 0x80aa4
 * export-type: decompile
 * callers: 0x1b040, 0x1b130, 0x20f2c, 0x2106c, 0x44844, 0x478b8
 * callees: 0x96754, 0x96764, 0xadb74, 0xadb98
 */

int __fastcall sub_80AA4(_DWORD *a1)
{
  int v1; // r3
  int v3; // r4
  int v4; // r7
  int v6; // r1
  int v7; // r3
  int v8; // r6
  int v9; // r2

  v1 = a1[5];
  v3 = *(_DWORD *)(v1 + 1932);
  if ( !a1[71] )
  {
    sub_ADB98(*(_DWORD *)(v1 + 1932));
    v6 = a1[71];
    v7 = a1[5];
    v8 = *(_DWORD *)(v7 + 1384);
    if ( v6 )
    {
      v4 = sub_96754(a1, v6);
      if ( v4 )
      {
LABEL_11:
        sub_ADB74(v3);
        return v4;
      }
      v7 = a1[5];
    }
    a1[72] = 0;
    v9 = *(_DWORD *)(v7 + 1380);
    if ( v8 >= v9 )
      v9 = v8;
    v4 = sub_96764(a1, a1 + 71, v9);
    goto LABEL_11;
  }
  return 0;
}
