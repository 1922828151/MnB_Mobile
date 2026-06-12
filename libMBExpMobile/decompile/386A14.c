/*
 * func-name: sub_386A14
 * func-address: 0x386a14
 * export-type: decompile
 * callers: 0x358c2c, 0x359238, 0x3598a4, 0x368f0c, 0x369564, 0x369be4
 * callees: 0x51244, 0x3893e4
 */

int __fastcall sub_386A14(int *a1, _BYTE *dest, size_t n, unsigned int a4)
{
  int v4; // r5
  unsigned int v5; // r12
  size_t v6; // r4
  int result; // r0

  v4 = *a1;
  v5 = *(_DWORD *)(*a1 - 12);
  if ( a4 > v5 )
    sub_3893E4("basic_string::copy");
  v6 = v5 - a4;
  if ( v5 - a4 >= n )
    v6 = n;
  if ( !v6 )
    return v6;
  if ( v6 != 1 )
  {
    memcpy(dest, (const void *)(v4 + a4), v6);
    return v6;
  }
  result = 1;
  *dest = *(_BYTE *)(v4 + a4);
  return result;
}
