/*
 * func-name: Curl_FormReader
 * func-address: 0x350b24
 * export-type: decompile
 * callers: none
 * callees: 0x51244, 0x350ab4
 */

size_t __fastcall Curl_FormReader(char *ptr, int a2, int a3, int a4)
{
  _DWORD *v5; // r3
  size_t v7; // r4
  size_t v8; // r7
  int v9; // r1
  size_t v10; // r6
  size_t v11; // r2
  _DWORD *v12; // r3

  v5 = *(_DWORD **)a4;
  v7 = 0;
  if ( v5 )
  {
    v8 = a2 * a3;
    if ( (unsigned int)(v5[1] - 2) <= 1 )
    {
      v7 = sub_350AB4((_DWORD **)a4, ptr, v8);
      if ( v7 )
        return v7;
      v5 = *(_DWORD **)a4;
    }
    v9 = *(_DWORD *)(a4 + 4);
    v7 = 0;
    while ( 1 )
    {
      v10 = v8 - v7;
      v11 = v5[3] - v9;
      if ( v11 > v8 - v7 )
        break;
      memcpy(&ptr[v7], (const void *)(v5[2] + v9), v11);
      v12 = *(_DWORD **)a4;
      v7 += *(_DWORD *)(*(_DWORD *)a4 + 12) - *(_DWORD *)(a4 + 4);
      *(_DWORD *)(a4 + 4) = 0;
      v5 = (_DWORD *)*v12;
      *(_DWORD *)a4 = v5;
      if ( v5 )
      {
        v9 = 0;
        if ( v5[1] <= 1u )
          continue;
      }
      return v7;
    }
    memcpy(&ptr[v7], (const void *)(v5[2] + v9), v8 - v7);
    v7 = v8;
    *(_DWORD *)(a4 + 4) += v10;
  }
  return v7;
}
