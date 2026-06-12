/*
 * func-name: _ZN9rglString12delete_rangeEii
 * func-address: 0x20f350
 * export-type: decompile
 * callers: 0x13920c, 0x1ae830, 0x2816d0, 0x28c008
 * callees: none
 */

int __fastcall rglString::delete_range(rglString *this, int a2, int a3)
{
  int v3; // r12
  int v4; // lr
  int v5; // r12
  char v6; // r3
  int result; // r0

  v3 = *((_DWORD *)this + 3);
  if ( a3 + a2 > v3 )
    a3 = v3 - a2;
  v4 = a3 + a2;
  while ( v4 < v3 )
  {
    v5 = *((_DWORD *)this + 1);
    v6 = *(_BYTE *)(v5 + v4++);
    *(_BYTE *)(v5 + a2++) = v6;
    v3 = *((_DWORD *)this + 3);
  }
  *((_DWORD *)this + 3) = v3 - a3;
  result = *((_DWORD *)this + 1);
  *(_BYTE *)(result + v3 - a3) = 0;
  return result;
}
