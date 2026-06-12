/*
 * func-name: Curl_llist_remove
 * func-address: 0x34c83c
 * export-type: decompile
 * callers: 0x33ac88, 0x33acf0, 0x33adac, 0x33b064, 0x33b184, 0x33c060, 0x33cb10, 0x34492c, 0x344a10, 0x34c8a0
 * callees: none
 */

int __fastcall Curl_llist_remove(int a1, _DWORD *a2, int a3)
{
  int v5; // r3
  int v7; // r3

  if ( a2 && *(_DWORD *)(a1 + 12) )
  {
    if ( *(_DWORD **)a1 == a2 )
    {
      v7 = a2[2];
      *(_DWORD *)a1 = v7;
      if ( v7 )
      {
        *(_DWORD *)(a2[2] + 4) = 0;
        goto LABEL_6;
      }
    }
    else
    {
      *(_DWORD *)(a2[1] + 8) = a2[2];
      v5 = a2[2];
      if ( v5 )
      {
        *(_DWORD *)(v5 + 4) = a2[1];
LABEL_6:
        (*(void (__fastcall **)(int, _DWORD))(a1 + 8))(a3, *a2);
        *a2 = 0;
        a2[1] = 0;
        a2[2] = 0;
        Curl_cfree(a2);
        --*(_DWORD *)(a1 + 12);
        return 1;
      }
      v7 = a2[1];
    }
    *(_DWORD *)(a1 + 4) = v7;
    goto LABEL_6;
  }
  return 1;
}
