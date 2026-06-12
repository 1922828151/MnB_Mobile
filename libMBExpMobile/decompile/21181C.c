/*
 * func-name: _ZNK9rglString16rgl_find_last_ofERKS_
 * func-address: 0x21181c
 * export-type: decompile
 * callers: none
 * callees: 0x51cd0
 */

int __fastcall rglString::rgl_find_last_of(rglString *this, const rglString *a2)
{
  int v3; // r1
  int v4; // r7
  int v5; // r0
  int v6; // r6
  int v7; // r5
  int v8; // r8
  int v9; // r1

  v3 = *((_DWORD *)this + 3);
  if ( v3 - 1 < 1 )
    return *((_DWORD *)this + 3);
  v4 = 0;
  v5 = *((_DWORD *)a2 + 3);
  v6 = v3;
  do
  {
    v7 = 0;
    if ( v5 >= 1 )
    {
      do
      {
        v8 = *(unsigned __int8 *)(*((_DWORD *)this + 1) + v4);
        if ( v5 <= (unsigned int)v7 )
        {
          _assert2();
          v5 = *((_DWORD *)a2 + 3);
        }
        v9 = *(unsigned __int8 *)(*((_DWORD *)a2 + 1) + v7++);
        if ( v8 == v9 )
          v6 = v4;
      }
      while ( v7 < v5 );
      v3 = *((_DWORD *)this + 3);
    }
    ++v4;
  }
  while ( v4 < v3 - 1 );
  return v6;
}
