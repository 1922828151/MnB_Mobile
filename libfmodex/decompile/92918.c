/*
 * func-name: sub_92918
 * func-address: 0x92918
 * export-type: decompile
 * callers: 0x929c8
 * callees: 0x11c9c, 0x9bf08
 */

int __fastcall sub_92918(int a1, const void *a2, void *dest, int a4, int a5)
{
  int v6; // lr
  int v7; // r5
  float v9; // s15

  if ( !a2 )
    return 0;
  v6 = *(unsigned __int16 *)(a1 + 36);
  v7 = ~(-1 << a5);
  if ( (v7 & v6) != 0 )
  {
    v9 = (float)*(int *)(a1 + 1880);
    *(_WORD *)(a1 + 1884) = v6;
    sub_9BF08(a1 + 296, (int)a2, dest, a5, a4, v9, *(float *)(a1 + 1876), v6);
    return 0;
  }
  memcpy(dest, a2, a5 * 4 * a4);
  if ( ((unsigned __int16)v7 & *(_WORD *)(a1 + 1884)) == 0 )
    return 0;
  *(_WORD *)(a1 + 1884) = *(_WORD *)(a1 + 36);
  return sub_928D8(a1);
}
