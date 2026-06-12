/*
 * func-name: sub_340178
 * func-address: 0x340178
 * export-type: decompile
 * callers: 0x3410c0, 0x3418ee
 * callees: 0x51244, 0x3439ec
 */

int __fastcall sub_340178(int a1, int a2, size_t a3)
{
  unsigned int v3; // r3
  unsigned int v4; // r7
  int result; // r0
  size_t v9; // r7
  unsigned int v10; // r3
  int v11; // r10
  void *v12; // r9
  char *v13; // r0
  char *v14; // r0
  _BYTE *v15; // r3
  size_t v16; // r5

  v3 = *(_DWORD *)(a1 + 1200);
  v4 = a3 + *(_DWORD *)(a2 + 88);
  if ( v4 < v3 )
  {
    v14 = *(char **)(a2 + 84);
    goto LABEL_8;
  }
  if ( v4 > 0x19000 )
  {
    Curl_failf(a1, "Avoided giant realloc for header (max is %d)!", 102400);
    return 27;
  }
  v9 = (3 * v4) >> 1;
  v10 = 2 * v3;
  if ( v9 < v10 )
    v9 = v10;
  v11 = *(_DWORD *)(a2 + 84);
  v12 = *(void **)(a1 + 1196);
  v13 = (char *)Curl_crealloc(v12, v9);
  if ( v13 )
  {
    *(_DWORD *)(a1 + 1200) = v9;
    *(_DWORD *)(a1 + 1196) = v13;
    v14 = &v13[v11 - (_DWORD)v12];
    *(_DWORD *)(a2 + 84) = v14;
LABEL_8:
    memcpy(v14, *(const void **)(a2 + 96), a3);
    result = 0;
    v15 = (_BYTE *)(*(_DWORD *)(a2 + 84) + a3);
    v16 = *(_DWORD *)(a2 + 88) + a3;
    *(_DWORD *)(a2 + 84) = v15;
    *(_DWORD *)(a2 + 88) = v16;
    *v15 = 0;
    return result;
  }
  Curl_failf(a1, "Failed to alloc memory for big header!");
  return 27;
}
