/*
 * func-name: curlx_nonblock
 * func-address: 0x33de20
 * export-type: decompile
 * callers: 0x33a2ec, 0x34e6c8, 0x34ec04
 * callees: 0x5182c
 */

int __fastcall curlx_nonblock(int a1, int a2)
{
  int v4; // r0

  v4 = fcntl(a1, 3, 0);
  if ( a2 )
    return fcntl(a1, 4, v4 | 0x800);
  else
    return fcntl(a1, 4, v4 & 0xFFFFF7FF);
}
