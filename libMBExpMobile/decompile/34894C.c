/*
 * func-name: Curl_speedcheck
 * func-address: 0x34894c
 * export-type: decompile
 * callers: 0x34b570, 0x34ff20
 * callees: 0x33b184, 0x33de90, 0x33dee8, 0x3439ec
 */

int __fastcall Curl_speedcheck(_DWORD *a1, int a2, int a3)
{
  _QWORD *v4; // r5
  int result; // r0
  int v8; // r1
  int v9; // r0
  int v10; // r0
  int v11; // r3

  v4 = a1 + 240;
  if ( (int)a1[241] < 0 || !a1[103] || (Curl_tvlong(), !v9) || *v4 >= (int)a1[102] )
  {
    result = 0;
    a1[297] = a3;
    a1[296] = a2;
    if ( !a1[102] )
      return result;
    v8 = 1000 * a1[103];
    goto LABEL_5;
  }
  v10 = curlx_tvdiff(a2, a3, a1[296], a1[297]);
  v11 = a1[103];
  v8 = 1000 * v11 - v10;
  if ( v8 > 0 )
  {
LABEL_5:
    Curl_expire(a1, v8);
    return 0;
  }
  Curl_failf((int)a1, "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds", a1[102], v11);
  return 28;
}
