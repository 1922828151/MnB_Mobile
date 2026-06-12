/*
 * func-name: curl_easy_pause
 * func-address: 0x3399e0
 * export-type: decompile
 * callers: none
 * callees: 0x51244, 0x343a88, 0x278d8f0, 0x278d9e0
 */

int __fastcall curl_easy_pause(_DWORD *a1, int a2)
{
  unsigned int v3; // r3
  size_t v4; // r5
  int v5; // r4
  char *v6; // r7
  int v7; // r8
  size_t v8; // r4
  int v9; // r0
  const void *v10; // r8
  int v11; // r7
  void *v12; // r0
  char *ptr; // [sp+4h] [bp-2Ch]

  v3 = (16 * (a2 & 1)) | a1[46] & 0xFFFFFFCF | (32 * ((unsigned int)(a2 << 29) >> 31));
  a1[46] = v3;
  if ( (v3 & 0x10) != 0 )
    return 0;
  ptr = (char *)a1[8500];
  if ( !ptr )
    return 0;
  v4 = a1[8501];
  v5 = a1[8502];
  a1[8500] = 0;
  v6 = ptr;
  v7 = v5;
  while ( 1 )
  {
    v8 = v4;
    if ( v4 > 0x4000 )
      v8 = 0x4000;
    v9 = Curl_client_write(a1[8562], v7, v6, v8);
    if ( v9 )
    {
LABEL_13:
      v11 = v9;
      goto LABEL_14;
    }
    if ( v4 != v8 && a1[8500] )
      break;
    v4 -= v8;
    if ( !v4 )
      goto LABEL_13;
    v6 += v8;
  }
  v10 = v6;
  v11 = 0;
  v12 = ((void *(__fastcall *)(void *, size_t))Curl_crealloc)((void *)a1[8500], v4);
  if ( v12 )
  {
    a1[8500] = v12;
    memcpy(v12, v10, v4);
    a1[8501] = v4;
  }
  else
  {
    ((void (__fastcall *)(void *))Curl_cfree)((void *)a1[8500]);
    a1[8500] = 0;
    v11 = 27;
  }
LABEL_14:
  ((void (__fastcall *)(void *))Curl_cfree)(ptr);
  return v11;
}
