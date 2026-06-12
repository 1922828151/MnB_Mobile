/*
 * func-name: sub_B5248
 * func-address: 0xb5248
 * export-type: decompile
 * callers: 0xb7610
 * callees: 0x11c9c, 0x12938, 0xb4154
 */

void *__fastcall sub_B5248(void *a1, int a2)
{
  _DWORD *v2; // r5
  int v3; // r3
  size_t v5; // r2
  void *v7; // r6

  v3 = *(_DWORD *)(a2 + 80) & 0x3F;
  v5 = 55 - v3;
  v7 = (void *)a2;
  if ( 55 - v3 >= 0 )
  {
    v2 = (_DWORD *)(a2 + 64);
    v7 = (void *)(a2 + v3 + 1);
  }
  *(_BYTE *)(a2 + v3) = 0x80;
  if ( 55 - v3 < 0 )
  {
    v2 = (_DWORD *)(a2 + 64);
    memset((void *)(a2 + v3 + 1), 0, 63 - v3);
    sub_B4154((_DWORD *)(a2 + 64), (int *)a2);
    v5 = 56;
  }
  memset(v7, 0, v5);
  *(_QWORD *)(a2 + 56) = 8LL * *(_QWORD *)(a2 + 80);
  sub_B4154(v2, (int *)a2);
  memcpy(a1, v2, 0x10u);
  return memset((void *)a2, 0, 0x60u);
}
