/*
 * func-name: sub_3429DA
 * func-address: 0x3429da
 * export-type: decompile
 * callers: 0x342090
 * callees: 0x51c7c, 0x3402f8, 0x3420ea
 */

void __fastcall sub_3429DA(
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
        char *s,
        int a24,
        void **a25)
{
  int v25; // r4
  int v26; // r5
  int v27; // r8
  int v28; // r0
  int v29; // r1
  int v30; // r2
  int v31; // r3
  size_t v32; // r0

  v28 = (**(int (__fastcall ***)(int, int, int))(v27 + 3704))(1, 96, a3);
  if ( v28 )
  {
    *(_DWORD *)(v25 + v26) = v28;
    sub_3420EA();
    v32 = strlen(s);
    Curl_add_buffer(a25, s, v32);
    JUMPOUT(0x3424AC);
  }
  sub_342350(0, v29, v30, v31, a5, a6, a7, a8, a9);
}
