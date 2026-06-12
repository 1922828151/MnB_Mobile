/*
 * func-name: sub_346094
 * func-address: 0x346094
 * export-type: decompile
 * callers: 0x3456f8
 * callees: 0x344268, 0x344fc4, 0x345454, 0x34a728
 */

void __fastcall sub_346094(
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
        int a14,
        int a15,
        _BYTE *a16,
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
        char a27)
{
  int v27; // r4
  int v28; // r5
  int v29; // r0
  int v30; // r1
  int v31; // r2
  int v32; // r3

  if ( (*(int (__fastcall **)(int, char *))(a3 + 20))(v27, &a27) )
    sub_345454();
  *(_DWORD *)v27 = v28;
  *(_BYTE *)(v27 + 413) = 1;
  sub_344FC4(v28, v27);
  if ( sub_344268(v28) )
    JUMPOUT(0x3467AA);
  v29 = Curl_setup_transfer(v27, -1, -1, -1);
  sub_345B00(v29, v30, v31, v32, 0, 0, -1, 0, a9, a10, a11, a12, a13, a14, a15, a16);
}
