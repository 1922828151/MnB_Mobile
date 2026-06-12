/*
 * func-name: sub_83E40
 * func-address: 0x83e40
 * export-type: decompile
 * callers: 0x83fb0
 * callees: 0x83bf4, 0x83dd4
 */

int __fastcall sub_83E40(
        int a1,
        float *a2,
        float *a3,
        float *a4,
        float *a5,
        float *a6,
        float *a7,
        float a8,
        float a9,
        float *a10,
        float *a11)
{
  sub_83DD4(a1, (int)a2, a3, a4, a8, a9);
  sub_83DD4(a1, (int)a5, a6, a7, a8, a9);
  sub_83BF4(a1, *a2, *a3, *a4, *a5, *a6, *a7, a10, a9, a11);
  return 0;
}
