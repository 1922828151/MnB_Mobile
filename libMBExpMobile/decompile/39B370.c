/*
 * func-name: sub_39B370
 * func-address: 0x39b370
 * export-type: decompile
 * callers: none
 * callees: 0x50de8
 */

int __fastcall sub_39B370(int a1, int a2, int a3)
{
  int v6; // r5
  int v7; // r4
  wint_t v8; // r0
  int result; // r0

  if ( a3 )
  {
    v6 = a2 - 4;
    v7 = 0;
    while ( 1 )
    {
      v8 = getwc(*(__FILE **)(a1 + 32));
      if ( v8 == -1 )
        break;
      ++v7;
      *(_DWORD *)(v6 + 4) = v8;
      v6 += 4;
      if ( a3 == v7 )
        goto LABEL_7;
    }
    if ( !v7 )
      goto LABEL_6;
LABEL_7:
    result = v7;
    *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 4 * (v7 + 0x3FFFFFFF));
  }
  else
  {
LABEL_6:
    result = 0;
    *(_DWORD *)(a1 + 36) = -1;
  }
  return result;
}
