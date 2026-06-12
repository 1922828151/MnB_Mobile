/*
 * func-name: sub_ADE34
 * func-address: 0xade34
 * export-type: decompile
 * callers: 0x2f248, 0x2f6b8, 0x3e930, 0x408f0, 0xa14ec, 0xab150, 0xacc90
 * callees: 0x11ea0
 */

int __fastcall sub_ADE34(_DWORD *a1)
{
  __time_t v2; // r1
  int result; // r0
  int *tv_sec; // r3
  int v5; // r2
  struct timeval v6; // [sp+0h] [bp-10h] BYREF

  gettimeofday(&v6, 0);
  result = 0;
  tv_sec = _data_start;
  v5 = _data_start[2];
  if ( v5 )
    tv_sec = (int *)v6.tv_sec;
  else
    v2 = v6.tv_sec;
  if ( v5 )
    v5 = 1000 * ((_DWORD)tv_sec - v5);
  else
    tv_sec[2] = v2;
  *a1 = v5 + v6.tv_usec / 0x3E8u;
  return result;
}
