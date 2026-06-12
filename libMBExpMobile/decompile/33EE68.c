/*
 * func-name: Curl_pgrsTime
 * func-address: 0x33ee68
 * export-type: decompile
 * callers: 0x33a9bc, 0x33b3e0, 0x33b54e, 0x344600, 0x34472c, 0x345a2c, 0x34a8b8, 0x34b570, 0x34bf0c, 0x34ff20
 * callees: 0x33deb0, 0x33def0
 */

int __fastcall Curl_pgrsTime(double a1)
{
  int v1; // r4
  timeval v3; // [sp+0h] [bp-48h] BYREF
  timeval v4; // [sp+8h] [bp-40h] BYREF
  timeval v5; // [sp+10h] [bp-38h] BYREF
  timeval v6; // [sp+18h] [bp-30h] BYREF
  timeval v7; // [sp+20h] [bp-28h] BYREF
  timeval v8; // [sp+28h] [bp-20h] BYREF
  timeval v9; // [sp+30h] [bp-18h] BYREF

  v1 = LODWORD(a1);
  switch ( HIDWORD(a1) )
  {
    case 1:
      curlx_tvnow(&v9);
      a1 = curlx_tvdiff_secs(v9.tv_sec, v9.tv_usec, *(_DWORD *)(v1 + 1064), *(_DWORD *)(v1 + 1068));
      *(double *)(v1 + 1008) = a1;
      break;
    case 2:
      curlx_tvnow(&v8);
      a1 = curlx_tvdiff_secs(v8.tv_sec, v8.tv_usec, *(_DWORD *)(v1 + 1064), *(_DWORD *)(v1 + 1068));
      *(double *)(v1 + 1016) = a1;
      break;
    case 3:
      curlx_tvnow(&v7);
      a1 = curlx_tvdiff_secs(v7.tv_sec, v7.tv_usec, *(_DWORD *)(v1 + 1064), *(_DWORD *)(v1 + 1068));
      *(double *)(v1 + 1024) = a1;
      break;
    case 4:
      curlx_tvnow(&v6);
      a1 = curlx_tvdiff_secs(v6.tv_sec, v6.tv_usec, *(_DWORD *)(v1 + 1064), *(_DWORD *)(v1 + 1068));
      *(double *)(v1 + 1032) = a1;
      break;
    case 5:
      curlx_tvnow(&v5);
      a1 = curlx_tvdiff_secs(v5.tv_sec, v5.tv_usec, *(_DWORD *)(v1 + 1064), *(_DWORD *)(v1 + 1068));
      *(double *)(v1 + 1040) = a1;
      break;
    case 7:
      LODWORD(a1) = curlx_tvnow(&v3);
      *(timeval *)(v1 + 1064) = v3;
      break;
    case 8:
      curlx_tvnow(&v4);
      a1 = curlx_tvdiff_secs(v4.tv_sec, v4.tv_usec, *(_DWORD *)(v1 + 1056), *(_DWORD *)(v1 + 1060));
      *(double *)(v1 + 1048) = a1;
      break;
    default:
      return LODWORD(a1);
  }
  return LODWORD(a1);
}
