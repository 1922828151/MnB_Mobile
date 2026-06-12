/*
 * func-name: Curl_http_done
 * func-address: 0x3408d8
 * export-type: decompile
 * callers: none
 * callees: 0x519e8, 0x3439ec, 0x3508f0
 */

int __fastcall Curl_http_done(_DWORD *a1, int a2, int a3)
{
  int v3; // r4
  int v5; // r6
  void **v8; // r7
  int v9; // r3
  FILE *v11; // r0

  v3 = *a1;
  v5 = *(_DWORD *)(*a1 + 34244);
  a1[138] = *(_DWORD *)(*a1 + 308);
  a1[139] = *(_DWORD *)(v3 + 236);
  a1[136] = *(_DWORD *)(v3 + 276);
  a1[137] = *(_DWORD *)(v3 + 356);
  if ( !v5 )
    return 0;
  v8 = *(void ***)(v5 + 92);
  if ( v8 )
  {
    Curl_cfree(*v8);
    Curl_cfree(v8);
    *(_DWORD *)(v5 + 92) = 0;
  }
  v9 = *(_DWORD *)(v3 + 492);
  if ( v9 == 3 )
  {
    *(_QWORD *)(v3 + 56) = *(_QWORD *)(v5 + 32) + *(_QWORD *)(v5 + 40);
    Curl_formclean(v5);
    v11 = *(FILE **)(v5 + 56);
    if ( v11 )
    {
      fclose(v11);
      *(_DWORD *)(v5 + 56) = 0;
    }
  }
  else if ( v9 == 4 )
  {
    *(_QWORD *)(v3 + 56) = *(_QWORD *)(v5 + 32) + *(_QWORD *)(v5 + 40);
  }
  if ( !a2 && !a3 && !*((_BYTE *)a1 + 416) && *(_QWORD *)(v5 + 32) + *(int *)(v3 + 72) - *(int *)(v3 + 76) <= 0LL )
  {
    Curl_failf(v3, "Empty reply from server");
    return 52;
  }
  return a2;
}
