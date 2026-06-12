/*
 * func-name: Curl_done
 * func-address: 0x344da4
 * export-type: decompile
 * callers: 0x33b54e, 0x33cb10, 0x34a808, 0x34bf0c
 * callees: 0x33dfa8, 0x33ee28, 0x343dd8, 0x344954, 0x344c80
 */

int __fastcall Curl_done(int **a1, int a2, int a3)
{
  int *v3; // r4
  int v7; // r6
  int v8; // r8
  void *v10; // r0
  void *v11; // r0
  int v12; // r1
  int (__fastcall *v13)(int *, int, int); // r3
  void *v14; // r0
  int v15; // r2
  const char *v16; // r3
  int v17; // r0

  v3 = *a1;
  v7 = **a1;
  if ( *((_BYTE *)*a1 + 425) )
    return 0;
  Curl_getoff_all_pipelines(**a1, (int)v3);
  if ( *(_DWORD *)(v3[130] + 12) + *(_DWORD *)(v3[129] + 12) )
  {
    if ( !*(_BYTE *)(v7 + 642) && !*((_BYTE *)v3 + 404) )
      return 0;
  }
  *((_BYTE *)v3 + 425) = 1;
  v10 = *(void **)(v7 + 196);
  if ( v10 )
  {
    Curl_cfree(v10);
    *(_DWORD *)(v7 + 196) = 0;
  }
  v11 = *(void **)(v7 + 192);
  if ( v11 )
  {
    Curl_cfree(v11);
    *(_DWORD *)(v7 + 192) = 0;
  }
  v12 = v3[14];
  if ( v12 )
  {
    Curl_resolv_unlock(v7, v12);
    v3[14] = 0;
  }
  v8 = 0;
  v13 = *(int (__fastcall **)(int *, int, int))(v3[112] + 12);
  if ( v13 )
    v8 = v13(v3, a2, a3);
  Curl_pgrsDone(v3);
  v14 = *(void **)(v7 + 34000);
  if ( v14 )
  {
    Curl_cfree(v14);
    *(_DWORD *)(v7 + 34000) = 0;
  }
  if ( *(_BYTE *)(v7 + 642) || *((_BYTE *)v3 + 404) || a3 || (v15 = v3[13], v15 == -1) )
  {
    v17 = Curl_disconnect((int)v3, a3);
    if ( v17 && !v8 )
    {
      v8 = v17;
      *a1 = 0;
      return v8;
    }
  }
  else
  {
    *((_BYTE *)v3 + 48) = 0;
    *(_DWORD *)(v7 + 1192) = v15;
    if ( *((_BYTE *)v3 + 407) )
      v16 = (const char *)v3[37];
    else
      v16 = (const char *)v3[33];
    Curl_infof(v7, "Connection #%ld to host %s left intact\n", v3[13], v16);
  }
  *a1 = 0;
  return v8;
}
