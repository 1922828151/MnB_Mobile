/*
 * func-name: _ZN7rglQuadaSERKS_
 * func-address: 0x106578
 * export-type: decompile
 * callers: none
 * callees: 0x1065f0
 */

int __fastcall rglQuad::operator=(rglQuad *this, _DWORD *a2)
{
  int v3; // r0
  __int64 *v4; // r0
  _QWORD *v5; // r2
  int v6; // r3
  __int64 v7; // d16
  __int64 v8; // d17

  *((_DWORD *)this + 1) = a2[1];
  v3 = a2[69];
  *((_DWORD *)this + 69) = v3;
  if ( v3 >= 1 )
  {
    v4 = (__int64 *)(a2 + 33);
    v5 = (_QWORD *)((char *)this + 132);
    v6 = 0;
    do
    {
      v7 = *v4;
      v8 = v4[1];
      v4 += 2;
      ++v6;
      *v5 = v7;
      v5[1] = v8;
      v5 += 2;
    }
    while ( v6 < *((_DWORD *)this + 69) );
  }
  *((_DWORD *)this + 2) = a2[2];
  *((_DWORD *)this + 70) = -1;
  rglQuad::refresh_edge_normals(this);
  return (*(int (__fastcall **)(rglQuad *))(*(_DWORD *)this + 60))(this);
}
