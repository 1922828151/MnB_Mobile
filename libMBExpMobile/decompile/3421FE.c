/*
 * func-name: sub_3421FE
 * func-address: 0x3421fe
 * export-type: decompile
 * callers: 0x3421de
 * callees: 0x340420, 0x34052c
 */

int __fastcall sub_3421FE(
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
        char *a30,
        int a31,
        int a32,
        int a33)
{
  int v33; // r4
  int v34; // r7
  int v35; // r8
  int v36; // r0
  int v37; // r1
  int v38; // r2
  const char *v39; // r1
  int v40; // r0

  if ( !Curl_checkheaders(v33, "Accept-Encoding:") )
  {
    v39 = *(const char **)(v33 + 712);
    if ( v39 )
    {
      if ( *(_DWORD *)(v34 + 476) )
      {
        (**(void (***)(void))(v35 + 2008))();
        *(_DWORD *)(v34 + 476) = 0;
        v39 = *(const char **)(v33 + 712);
      }
      v40 = curl_maprintf("Accept-Encoding: %s\r\n", v39);
      *(_DWORD *)(v34 + 476) = v40;
      if ( !v40 )
        return sub_342350();
    }
  }
  v36 = Curl_checkheaders(v33, "Transfer-Encoding:");
  if ( v36 )
  {
    v36 = Curl_compareheader(v36, "Transfer-Encoding:", "chunked");
    *(_BYTE *)(v33 + 209) = v36;
    return sub_342232(
             v36,
             v37,
             v38,
             209,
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
             a33);
  }
  if ( (*(_DWORD *)(*(_DWORD *)(v34 + 448) + 60) & 1) == 0
    || !*(_BYTE *)(v33 + 633)
    || *(_DWORD *)(v33 + 400) != -1
    || *(_DWORD *)(v33 + 404) != -1 )
  {
    v38 = 0;
    *(_BYTE *)(v33 + 209) = 0;
    return sub_342232(
             v36,
             v37,
             v38,
             209,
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
             a33);
  }
  if ( !*(_BYTE *)(v34 + 419) )
    v36 = sub_34319C();
  if ( !*(_BYTE *)(v33 + 209) )
    v36 = sub_34359C(v36);
  return sub_34299C(v36);
}
