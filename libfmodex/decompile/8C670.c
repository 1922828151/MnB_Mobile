/*
 * func-name: sub_8C670
 * func-address: 0x8c670
 * export-type: decompile
 * callers: none
 * callees: 0xadb74, 0xadb98
 */

int __fastcall sub_8C670(_DWORD *a1, int a2, int a3)
{
  int v4; // r3
  _BYTE *v6; // r3
  _BYTE *v7; // r3

  if ( a2 )
  {
    if ( a3 )
    {
      sub_ADB98(*(_DWORD *)(a1[5] + 1932));
      v7 = (_BYTE *)a1[96];
      v7[39] = 0;
      v7[36] = 0;
      v7[37] = 0;
      v7[38] = 0;
      sub_ADB74(*(_DWORD *)(a1[5] + 1932));
      return 0;
    }
    else
    {
      v4 = a1[92];
      if ( v4 )
        *(_DWORD *)(a1[96] + 36) = *(_DWORD *)(v4 + 272) + 1;
      return 0;
    }
  }
  else
  {
    v6 = (_BYTE *)a1[96];
    v6[39] = -1;
    v6[36] = -1;
    v6[37] = -1;
    v6[38] = -1;
    a1[69] &= ~8u;
    return 0;
  }
}
