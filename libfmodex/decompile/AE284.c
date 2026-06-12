/*
 * func-name: sub_AE284
 * func-address: 0xae284
 * export-type: decompile
 * callers: 0x2f6b8
 * callees: 0x11ab0, 0x12200, 0x1247c, 0x12680, 0x12ba8, 0x12f98
 */

int __fastcall sub_AE284(unsigned int a1, int *a2)
{
  int v4; // r0
  int v5; // r4
  int v7; // r0
  struct sockaddr v8; // [sp+Ch] [bp-2Ch] BYREF
  int optval; // [sp+1Ch] [bp-1Ch] BYREF

  optval = 1;
  v4 = socket(2, 1, 0);
  v5 = v4;
  if ( v4 == -1 )
    return 43;
  *(_WORD *)v8.sa_data = (a1 >> 8) | ((_WORD)a1 << 8);
  memset(&v8.sa_data[2], 0, 12);
  v8.sa_family = 2;
  v7 = fcntl(v4, 3);
  fcntl(v5, 4, v7 | 0x800);
  if ( setsockopt(v5, 1, 2, &optval, 4) == -1 || bind(v5, &v8, 16) == -1 || listen(v5, 3) == -1 )
  {
    close(v5);
    return 51;
  }
  else
  {
    *a2 = v5;
    return 0;
  }
}
