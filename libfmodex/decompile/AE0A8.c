/*
 * func-name: sub_AE0A8
 * func-address: 0xae0a8
 * export-type: decompile
 * callers: 0xa6934, 0xa7150
 * callees: 0xadff8
 */

int __fastcall sub_AE0A8(int fd, _BYTE *a2, int a3)
{
  int result; // r0
  bool v7; // zf
  int v8; // r7
  int v9; // [sp+0h] [bp-28h] BYREF
  char buf; // [sp+7h] [bp-21h] BYREF

  if ( fd == -1 )
    return 51;
  v7 = a2 == 0;
  if ( a2 )
    v7 = a3 == 0;
  if ( v7 )
    return 37;
  v8 = 0;
  buf = 0;
  v9 = 0;
  *a2 = 0;
  while ( 1 )
  {
    result = sub_ADFF8(fd, &buf, 1u, &v9);
    if ( result == 53 )
      return result;
    if ( v9 != 1 || buf == 10 )
      goto LABEL_14;
    if ( buf != 13 )
    {
      a2[v8++] = buf;
      if ( a3 == v8 )
      {
        --v8;
LABEL_14:
        result = 0;
        a2[v8] = 0;
        return result;
      }
    }
  }
}
