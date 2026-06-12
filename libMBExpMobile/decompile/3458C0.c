/*
 * func-name: sub_3458C0
 * func-address: 0x3458c0
 * export-type: decompile
 * callers: 0x345866, 0x34626e
 * callees: 0x346294, 0x346740
 */

int __fastcall sub_3458C0(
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
        char *a17,
        char *s)
{
  int v18; // r4
  int v19; // r8
  int v20; // r3
  int (__fastcall **v21)(char *); // r6
  int v22; // r0

  v20 = *(_DWORD *)(*(_DWORD *)(v18 + 448) + 64);
  if ( (v20 & 0x20) != 0 && !*(_BYTE *)(v18 + 408) )
    sub_346740(v20 << 26, a2, a3);
  v21 = *(int (__fastcall ***)(char *))(v19 + 3200);
  v22 = (*v21)(s);
  *(_DWORD *)(v18 + 260) = v22;
  if ( !v22 )
    sub_346294();
  *(_DWORD *)(v18 + 264) = (*v21)(a17);
  return sub_345958();
}
