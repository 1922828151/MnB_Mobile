/*
 * func-name: sub_ADEA0
 * func-address: 0xadea0
 * export-type: decompile
 * callers: 0x80324, 0x8c95c, 0x8eff8, 0x92dc8, 0x946e4, 0xaac40, 0xaace4, 0xaadc4
 * callees: 0x11ea0
 */

int __fastcall sub_ADEA0(_DWORD *a1)
{
  int result; // r0
  int *v3; // r2
  int v4; // r3
  bool v5; // zf
  struct timeval v6; // [sp+0h] [bp-10h] BYREF

  gettimeofday(&v6, 0);
  result = 0;
  v3 = _data_start;
  v4 = _data_start[2];
  v5 = v4 == 0;
  if ( v4 )
  {
    v3 = (int *)&unk_F4240;
    v4 = v6.tv_sec - v4;
  }
  else
  {
    _data_start[2] = v6.tv_sec;
  }
  if ( !v5 )
    v4 *= (_DWORD)v3;
  *a1 = v4 + v6.tv_usec;
  return result;
}
