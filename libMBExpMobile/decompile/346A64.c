/*
 * func-name: Curl_ch_connc
 * func-address: 0x346a64
 * export-type: decompile
 * callers: 0x33c308, 0x347d68
 * callees: 0x343efc, 0x344c80
 */

int __fastcall Curl_ch_connc(int a1, int a2, int a3)
{
  int v5; // r7
  int v6; // r5
  int v7; // r6
  char *v8; // r0
  int v9; // r3
  char *v10; // r2
  int result; // r0
  _DWORD *v12; // r3

  v5 = a3;
  if ( a3 <= 0 )
  {
    v5 = 1;
    if ( a2 )
      goto LABEL_3;
LABEL_17:
    v12 = Curl_mk_connc(0, v5);
    *(_DWORD *)(a1 + 1180) = v12;
    result = 0;
    if ( v12 )
      return result;
    return 27;
  }
  if ( !a2 )
    goto LABEL_17;
LABEL_3:
  if ( v5 < *(_DWORD *)(a2 + 4) )
  {
    v6 = 4 * v5;
    v7 = v5;
    do
    {
      ++v7;
      Curl_disconnect(*(_DWORD *)(*(_DWORD *)a2 + v6), 0);
      *(_DWORD *)(*(_DWORD *)a2 + v6) = 0;
      v6 += 4;
    }
    while ( *(_DWORD *)(a2 + 4) > v7 );
    if ( v5 >= *(_DWORD *)(a1 + 1192) )
      *(_DWORD *)(a1 + 1192) = -1;
  }
  if ( v5 > 0x1FFFFFFF )
    v5 = 0x1FFFFFFF;
  v8 = (char *)Curl_crealloc(*(void **)a2, 4 * v5);
  if ( !v8 )
    return 27;
  v9 = *(_DWORD *)(a2 + 4);
  if ( v9 < v5 )
  {
    v10 = &v8[4 * v9];
    do
    {
      ++v9;
      *(_DWORD *)v10 = 0;
      v10 += 4;
    }
    while ( v9 != v5 );
  }
  *(_DWORD *)a2 = v8;
  *(_DWORD *)(a2 + 4) = v5;
  return 0;
}
