/*
 * func-name: sub_345F6C
 * func-address: 0x345f6c
 * export-type: decompile
 * callers: 0x3456b4, 0x345f66
 * callees: 0x50f68, 0x345454
 */

void __fastcall sub_345F6C(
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
        char *s)
{
  int v20; // r4
  int v21; // r5
  char v22; // r6
  int v23; // r7
  int v24; // r8
  char *v25; // r0
  int v26; // r2

  if ( !v23 )
    sub_345454();
  (**(void (__fastcall ***)(int))(v24 + 2008))(v23);
  sub_345454();
  v25 = strchr(s, 47);
  if ( v25 )
    *v25 = v22;
  v26 = *(_DWORD *)(v21 + 228);
  if ( v26 )
    *(_DWORD *)(v20 + 152) = v26;
  JUMPOUT(0x345C76);
}
