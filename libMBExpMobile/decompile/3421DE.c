/*
 * func-name: sub_3421DE
 * func-address: 0x3421de
 * export-type: decompile
 * callers: 0x34214a, 0x342d48
 * callees: 0x340420
 */

int __fastcall sub_3421DE(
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

  if ( *(_DWORD *)(v34 + 696) )
  {
    a1 = Curl_checkheaders(v34, "Cookie:");
    if ( !a1 )
      a1 = ((int (*)(void))loc_342A4E)();
  }
  return sub_3421FE(a1);
}
