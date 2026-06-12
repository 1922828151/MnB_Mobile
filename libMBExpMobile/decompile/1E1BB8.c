/*
 * func-name: _ZN7rglMesh25get_unique_allocated_sizeEv
 * func-address: 0x1e1bb8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglMesh::get_unique_allocated_size(rglMesh *this)
{
  int result; // r0
  int v3; // r12
  int v4; // r3
  int v5; // r4
  int v6; // lr
  int v7; // r6
  int v8; // r5
  int v9; // r2
  int v10; // r1
  unsigned int v11; // r3
  unsigned int v12; // r1
  int v13; // r5

  result = 0;
  if ( *((_BYTE *)this + 400) )
    result = *((_DWORD *)this + 98) - *((_DWORD *)this + 97);
  if ( *((_BYTE *)this + 401) )
  {
    v3 = *((_DWORD *)this + 86);
    v4 = *((_DWORD *)this + 85);
    v5 = *((_DWORD *)this + 89);
    v6 = *((_DWORD *)this + 88);
    v7 = *((_DWORD *)this + 92);
    v8 = *((_DWORD *)this + 91);
    v9 = *((_DWORD *)this + 94);
    v10 = *((_DWORD *)this + 95);
    result = v3 + result - v4 + v5 - v6 + v7 - v8 + v10 - v9;
    if ( v10 != v9 )
    {
      v11 = 0;
      v12 = (v10 - v9) >> 4;
      do
      {
        v13 = v9 + 16 * v11++;
        result = *(_DWORD *)(v13 + 8) + result - *(_DWORD *)(v13 + 4);
      }
      while ( v11 < v12 );
    }
  }
  return result;
}
