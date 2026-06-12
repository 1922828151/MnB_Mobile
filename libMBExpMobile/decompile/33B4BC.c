/*
 * func-name: sub_33B4BC
 * func-address: 0x33b4bc
 * export-type: decompile
 * callers: 0x33c204, 0x33c8dc
 * callees: 0x34ad18
 */

int __fastcall sub_33B4BC(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // r7
  _DWORD *v7; // r2
  unsigned int v8; // r3
  int v9; // r0
  int v10; // r3
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // [sp+18h] [bp-40h] BYREF
  int v15; // [sp+1Ch] [bp-3Ch]
  char v16; // [sp+2Bh] [bp-2Dh]
  char v17; // [sp+2Dh] [bp-2Bh]

  v14 = a2;
  v15 = a3;
  v17 = 0;
  v16 = 0;
  v5 = a4[2];
  if ( !v5 || *(_DWORD *)(v5 + 34444) != -1059136595 )
    return 2;
  if ( *(_BYTE *)(v5 + 34189) )
    JUMPOUT(0x33B5CC);
  v7 = (_DWORD *)a4[3];
  if ( !v7 )
LABEL_23:
    JUMPOUT(0x33B5B8);
  v8 = a4[4];
  if ( v8 > 1 )
  {
    if ( v8 > 0xE )
      goto LABEL_24;
    *v7 = v5;
    if ( !a4[3] )
      goto LABEL_23;
    v8 = a4[4];
  }
  if ( v8 )
  {
    if ( v8 <= 0xE )
    {
      if ( Curl_timeleft((_DWORD *)v5, &v14, v8 <= 6) < 0 )
      {
        v10 = a4[4];
        if ( v10 == 2 )
        {
          v13 = curlx_tvdiff(v14, v15, *(_DWORD *)(v5 + 1064), *(_DWORD *)(v5 + 1068));
          Curl_failf(v5, "Resolving timed out after %ld milliseconds", v13);
        }
        else if ( v10 == 3 )
        {
          v12 = curlx_tvdiff(v14, v15, *(_DWORD *)(v5 + 1064), *(_DWORD *)(v5 + 1068));
          Curl_failf(v5, "Connection timed out after %ld milliseconds", v12);
        }
        else
        {
          v11 = curlx_tvdiff(v14, v15, *(_DWORD *)(v5 + 1064), *(_DWORD *)(v5 + 1068));
          Curl_failf(
            v5,
            "Operation timed out after %ld milliseconds with %lld out of %lld bytes received",
            v11,
            *(_QWORD *)(v5 + 56),
            *(_QWORD *)(v5 + 24));
        }
        *(_BYTE *)(a4[3] + 404) = 1;
        a4[5] = 28;
        sub_33AFBC((int)a4, 15);
        JUMPOUT(0x33B5F0);
      }
      goto LABEL_23;
    }
LABEL_24:
    JUMPOUT(0x33B5BA);
  }
  v9 = Curl_pretransfer(v5);
  a4[5] = v9;
  if ( !v9 )
  {
    sub_33AFBC((int)a4, 1);
    *(_DWORD *)(v5 + 1176) = 2;
    JUMPOUT(0x33B7D0);
  }
  return sub_33B544();
}
