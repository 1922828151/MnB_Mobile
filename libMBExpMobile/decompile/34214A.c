/*
 * func-name: sub_34214A
 * func-address: 0x34214a
 * export-type: decompile
 * callers: 0x3420ea, 0x342d48, 0x342d96
 * callees: 0x340420, 0x341f88, 0x342d48
 */

int __fastcall sub_34214A(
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
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        int a27,
        int a28,
        int a29,
        int a30,
        int a31,
        int a32,
        int a33,
        int a34)
{
  int v34; // r4
  int v35; // r7
  int v36; // r8
  __int64 v37; // r0

  if ( Curl_checkheaders(v34, "User-Agent:") && *(_DWORD *)(v35 + 472) )
  {
    (**(void (***)(void))(v36 + 2008))();
    *(_DWORD *)(v35 + 472) = 0;
  }
  if ( Curl_http_output_auth(v35, a19, a23, 0) )
    return sub_342350();
  *(_BYTE *)(v35 + 419) = (*(_BYTE *)(v34 + 34113) || *(_BYTE *)(v34 + 34129)) && a22 != 5 && a22 != 1;
  LODWORD(v37) = *(_DWORD *)(v35 + 488);
  if ( (_DWORD)v37 )
  {
    LODWORD(v37) = (**(int (***)(void))(v36 + 2008))();
    *(_DWORD *)(v35 + 488) = 0;
  }
  if ( *(_DWORD *)(v34 + 896) )
  {
    LODWORD(v37) = Curl_checkheaders(v34, "Referer:");
    if ( !(_DWORD)v37 )
      v37 = sub_342D48();
  }
  *(_DWORD *)(v35 + 488) = 0;
  return sub_3421DE(
           v37,
           SHIDWORD(v37),
           0,
           488,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29,
           a30,
           a31,
           a32,
           a33,
           a34);
}
