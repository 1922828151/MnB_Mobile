/*
 * func-name: sub_345A2C
 * func-address: 0x345a2c
 * export-type: decompile
 * callers: 0x3459fc, 0x3467c8
 * callees: 0x339ae8, 0x339fcc, 0x33def0, 0x33e480, 0x33e48c, 0x33ee68, 0x3441fc, 0x344268, 0x346844, 0x348a28
 */

int __fastcall sub_345A2C(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        _BYTE *a13,
        timeval *a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24)
{
  int v24; // r4
  _DWORD *v25; // r5
  int v26; // r6
  int v27; // r7
  int v28; // r1
  int v29; // r1
  int v31; // r0

  Curl_easy_initHandleData((_DWORD *)v26);
  curlx_tvnow(a14);
  *(_DWORD *)(v27 + 56) = a23;
  *(_DWORD *)(v27 + 60) = a24;
  *(_DWORD *)(v26 + 88) = *(_DWORD *)(v26 + 80);
  *(_DWORD *)(v26 + 92) = *(_DWORD *)(v26 + 84);
  *(_BYTE *)(v26 + 96) = 1;
  *(_DWORD *)(v26 + 56) = 0;
  *(_DWORD *)(v26 + 60) = 0;
  *(_DWORD *)(v26 + 172) = v26 + 1204;
  *(_DWORD *)(v26 + 176) = v26 + 17589;
  *(_DWORD *)(v26 + 108) = *(_DWORD *)(v26 + 1196);
  *(_BYTE *)(v26 + 189) = 0;
  Curl_pgrsTime(COERCE_DOUBLE((unsigned int)v26 | 0x400000000LL));
  Curl_speedinit(v26);
  Curl_pgrsSetUploadCounter(v26, v28, 0, 0);
  Curl_pgrsSetDownloadCounter(v26, v29, 0, 0);
  if ( sub_344268((int)v25) )
    return sub_345454();
  *(_DWORD *)(v24 + 552) = v25[77];
  *(_DWORD *)(v24 + 556) = v25[59];
  *(_DWORD *)(v24 + 544) = v25[69];
  *(_DWORD *)(v24 + 548) = v25[89];
  v31 = Curl_timeleft(v25, 0, 1);
  if ( !*(_BYTE *)(v24 + 405) )
    v31 = sub_346844(v31);
  *a13 = 0;
  if ( *(_BYTE *)(v24 + 406) )
    v31 = sub_3441FC((int)v25, v24, v24 + 120);
  return sub_345B00(v31);
}
