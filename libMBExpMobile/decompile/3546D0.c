/*
 * func-name: sub_3546D0
 * func-address: 0x3546d0
 * export-type: decompile
 * callers: 0x122c38, 0x127690, 0x129da8, 0x12ad94, 0x13e860, 0x1555e0, 0x1e3478, 0x1e5894, 0x26af54, 0x26c880, 0x274fd4, 0x2794ac, 0x279b44, 0x27a344, 0x27adc0, 0x2806ac, 0x2816d0, 0x28c008, 0x28dfd4, 0x292d90, 0x299cd0, 0x2a9a18, 0x2b2a90, 0x2b54ac, 0x2ba560, 0x2c3f78, 0x2dff34, 0x2e8180, 0x2fad9c, 0x307b2c, 0x318fdc, 0x31ac84, 0x31b624, 0x31daec
 * callees: none
 */

int __fastcall sub_3546D0(int a1)
{
  int v1; // r2
  int v3; // r3
  int v4; // r2

  v1 = *(_DWORD *)(a1 + 12);
  if ( v1 )
  {
    while ( *(_DWORD *)(v1 + 8) )
      v1 = *(_DWORD *)(v1 + 8);
    return v1;
  }
  v3 = *(_DWORD *)(a1 + 4);
  if ( a1 != *(_DWORD *)(v3 + 12) )
    return *(_DWORD *)(a1 + 4);
  while ( 1 )
  {
    v4 = *(_DWORD *)(v3 + 4);
    if ( *(_DWORD *)(v4 + 12) != v3 )
      break;
    v3 = *(_DWORD *)(v3 + 4);
  }
  if ( v4 == *(_DWORD *)(v3 + 12) )
    return v3;
  return v4;
}
