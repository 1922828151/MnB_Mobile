/*
 * func-name: sub_348CE8
 * func-address: 0x348ce8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_348CE8(unsigned __int8 a1, int a2)
{
  _BYTE *v3; // r0
  int v5; // r3
  unsigned int v6; // r1
  int result; // r0
  int v8; // r3

  v3 = *(_BYTE **)a2;
  if ( *(_DWORD *)a2 )
  {
    v5 = *(_DWORD *)(a2 + 4);
    v6 = *(_DWORD *)(a2 + 8);
    if ( v5 + 1 < v6 )
    {
LABEL_3:
      v3[v5] = a1;
      result = a1;
      ++*(_DWORD *)(a2 + 4);
      return result;
    }
    v3 = Curl_crealloc(v3, 2 * v6);
    if ( v3 )
    {
      v8 = *(_DWORD *)(a2 + 8);
      *(_DWORD *)a2 = v3;
      *(_DWORD *)(a2 + 8) = 2 * v8;
      v5 = *(_DWORD *)(a2 + 4);
      goto LABEL_3;
    }
  }
  else
  {
    v3 = Curl_cmalloc(0x20u);
    *(_DWORD *)a2 = v3;
    if ( v3 )
    {
      *(_DWORD *)(a2 + 8) = 32;
      v5 = 0;
      *(_DWORD *)(a2 + 4) = 0;
      goto LABEL_3;
    }
  }
  *(_DWORD *)(a2 + 12) = 1;
  return -1;
}
