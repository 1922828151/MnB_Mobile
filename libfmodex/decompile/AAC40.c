/*
 * func-name: sub_AAC40
 * func-address: 0xaac40
 * export-type: decompile
 * callers: 0x408f0
 * callees: 0xadea0
 */

int __fastcall sub_AAC40(int a1, int a2)
{
  int v3; // r3
  int v5; // r3
  int v6; // r0
  unsigned int v7; // r2
  unsigned int v8; // r3
  char v9; // [sp+4h] [bp-Ch]

  if ( *(_BYTE *)(a1 + 52) )
  {
    if ( a2 )
    {
      v3 = *(_DWORD *)(a1 + 48);
      if ( !v3 )
      {
        v9 = a2;
        sub_ADEA0(a1 + 8);
        v3 = *(_DWORD *)(a1 + 48);
        LOBYTE(a2) = v9;
      }
      *(_DWORD *)(a1 + 48) = v3 + 1;
      goto LABEL_6;
    }
    v5 = *(_DWORD *)(a1 + 48) - 1;
    *(_DWORD *)(a1 + 48) = v5;
    if ( v5 )
    {
LABEL_6:
      *(_BYTE *)(a1 + 40) = a2;
      return 0;
    }
    v6 = sub_ADEA0(a1 + 12);
    v7 = *(_DWORD *)(a1 + 12);
    v8 = *(_DWORD *)(a1 + 8);
    if ( v7 > v8 )
      v6 = *(_DWORD *)(a1 + 44);
    *(_BYTE *)(a1 + 40) = 0;
    if ( v7 > v8 )
      *(_DWORD *)(a1 + 44) = v7 + v6 - v8;
  }
  return 0;
}
