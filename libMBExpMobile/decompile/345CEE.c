/*
 * func-name: sub_345CEE
 * func-address: 0x345cee
 * export-type: decompile
 * callers: 0x345cd4, 0x346740
 * callees: 0x50ddc, 0x50f68, 0x51c7c, 0x345318
 */

int __fastcall sub_345CEE(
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
        char *a15,
        int a16,
        int a17,
        int a18,
        int a19,
        char *a20,
        void *a21)
{
  int v21; // r4
  char *v22; // r6
  char *v23; // r0
  const char *v24; // r7
  size_t v25; // r0
  int v26; // r0
  int v27; // r1

  v23 = strchr(v22, 47);
  if ( v23 )
  {
    v24 = v23 + 1;
    if ( v23[1] != 47 )
      v24 = v23;
    v25 = strlen(v24);
    memmove(v22, v24, v25 + 1);
    sub_345318();
    JUMPOUT(0x345D24);
  }
  sub_345318();
  v26 = Curl_raw_nequal("socks4a", &loc_6DC48, 7);
  if ( !v26 )
    JUMPOUT(0x3467D4);
  *(_DWORD *)(v21 + 276) = 6;
  return sub_345B82(v26, v27, 6, 276, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, 0, a18, a19, a20, a21);
}
