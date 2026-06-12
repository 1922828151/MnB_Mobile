/*
 * func-name: sub_A4F50
 * func-address: 0xa4f50
 * export-type: decompile
 * callers: 0xa4fe8
 * callees: 0xa4bbc, 0xadb74, 0xadb98
 */

int __fastcall sub_A4F50(int a1)
{
  _DWORD *v3; // r5
  _DWORD *v4; // r3
  int v5; // r2
  int v6; // r6

  if ( !*(_BYTE *)(a1 + 308) )
    return 0;
  v3 = (_DWORD *)(a1 + 312);
  sub_ADB98(*(_DWORD *)(a1 + 332));
  v4 = *(_DWORD **)(a1 + 312);
  while ( 1 )
  {
    *(_DWORD *)(a1 + 324) = v4;
    if ( v4 == v3 )
      break;
    while ( 1 )
    {
      v5 = *(_DWORD *)(a1 + 324);
      v4 = (_DWORD *)*v4;
      v6 = v5 - 4;
      if ( !v5 )
        v6 = 0;
      *(_DWORD *)(a1 + 328) = v4;
      if ( (*(_DWORD *)(v6 + 396) & 0x80) == 0 )
        break;
      sub_ADB74(*(_DWORD *)(a1 + 332));
      sub_A4BBC(v6, 0);
      sub_ADB98(*(_DWORD *)(a1 + 332));
      v4 = *(_DWORD **)(a1 + 328);
      *(_DWORD *)(a1 + 324) = v4;
      if ( v4 == v3 )
        goto LABEL_9;
    }
  }
LABEL_9:
  sub_ADB74(*(_DWORD *)(a1 + 332));
  return 0;
}
