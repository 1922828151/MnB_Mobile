/*
 * func-name: sub_34242A
 * func-address: 0x34242a
 * export-type: decompile
 * callers: 0x342232, 0x342dc8
 * callees: 0x340420, 0x342cbe
 */

int __fastcall sub_34242A(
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
        int a22)
{
  int v22; // r4
  int v23; // r7
  int v24; // r8
  int v26; // r0

  if ( !*(_BYTE *)(v22 + 34217) )
    return sub_342452(a1, a2, a3);
  if ( a22 != 5 && a22 != 1 )
    goto LABEL_5;
  a1 = Curl_checkheaders(v22, "Range:");
  if ( a1 )
  {
    a3 = a22;
    if ( a22 == 1 )
      return sub_342452(a1, a2, a3);
LABEL_5:
    a1 = Curl_checkheaders(v22, "Content-Range:");
    if ( !a1 )
      a1 = ((int (*)(void))sub_342CBE)();
    return sub_342452(a1, a2, a3);
  }
  if ( *(_DWORD *)(v23 + 484) )
    (**(void (***)(void))(v24 + 2008))();
  *(_DWORD *)(v23 + 484) = curl_maprintf("Range: bytes=%s\r\n", *(const char **)(v22 + 34220));
  v26 = ((int (*)(void))sub_342452)();
  return sub_342CBE(v26);
}
