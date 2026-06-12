/*
 * func-name: Curl_read
 * func-address: 0x3437b0
 * export-type: decompile
 * callers: 0x3399a8, 0x34b214, 0x34f4f4
 * callees: 0x51244, 0x33b010
 */

int __fastcall Curl_read(int a1, int a2, void *a3, unsigned int a4, size_t *a5)
{
  int v8; // r0
  int v10; // r1
  int v11; // r2
  size_t v12; // r9
  _BOOL4 v13; // r1
  int v14; // r7
  int v15; // r7
  signed int v16; // r6
  int result; // r0

  v8 = *(_DWORD *)(*(_DWORD *)a1 + 8);
  if ( v8 && Curl_multi_canPipeline(v8) )
  {
    v10 = *(_DWORD *)(a1 + 308);
    *a5 = 0;
    v11 = *(_DWORD *)(a1 + 536);
    v12 = a4;
    if ( a4 > *(_DWORD *)(a1 + 540) - v11 )
      v12 = *(_DWORD *)(a1 + 540) - v11;
    if ( v12 )
    {
      memcpy(a3, (const void *)(*(_DWORD *)(a1 + 532) + v11), v12);
      result = 0;
      *(_DWORD *)(a1 + 536) += v12;
      *(_BYTE *)(a1 + 426) = 0;
      *a5 = v12;
      return result;
    }
    v13 = v10 == a2;
    v14 = 1;
  }
  else
  {
    v15 = *(_DWORD *)(a1 + 308) - a2;
    *a5 = 0;
    v13 = v15 == 0;
    v14 = 0;
  }
  v16 = (*(int (__fastcall **)(int))(4 * (v13 + 78) + a1))(a1);
  if ( v16 < 0 )
    return 56;
  if ( v14 )
  {
    memcpy(a3, *(const void **)(a1 + 532), v16);
    *(_DWORD *)(a1 + 540) = v16;
    *(_DWORD *)(a1 + 536) = v16;
  }
  result = 0;
  *a5 += v16;
  return result;
}
