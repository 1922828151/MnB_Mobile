/*
 * func-name: _ZNK7rglQuad4copyEv
 * func-address: 0x105fe0
 * export-type: decompile
 * callers: none
 * callees: 0x1065f0, 0x352b90
 */

int __fastcall rglQuad::copy(rglQuad *this)
{
  int v2; // r4
  int v3; // r1
  int v4; // r2
  _QWORD *v5; // r2
  __int64 *v6; // r3
  __int64 v7; // d16
  __int64 v8; // d17

  v2 = operator new(0x11Cu);
  v3 = 0;
  *(_DWORD *)(v2 + 4) = -1;
  *(_DWORD *)(v2 + 12) = -1;
  *(_DWORD *)(v2 + 16) = 100000000;
  *(_DWORD *)(v2 + 20) = 100000000;
  *(_DWORD *)(v2 + 24) = -100000000;
  *(_DWORD *)(v2 + 28) = -100000000;
  *(_DWORD *)(v2 + 52) = 0;
  *(_DWORD *)(v2 + 56) = 0;
  *(_DWORD *)(v2 + 60) = 0;
  *(_QWORD *)(v2 + 32) = 0;
  *(_QWORD *)(v2 + 40) = 0;
  *(_DWORD *)v2 = off_3D1CF8;
  *(_DWORD *)(v2 + 8) = *((_DWORD *)this + 2);
  v4 = *((_DWORD *)this + 69);
  *(_DWORD *)(v2 + 276) = v4;
  if ( v4 >= 1 )
  {
    v5 = (_QWORD *)(v2 + 132);
    v6 = (__int64 *)((char *)this + 132);
    do
    {
      v7 = *v6;
      v8 = v6[1];
      v6 += 2;
      ++v3;
      *v5 = v7;
      v5[1] = v8;
      v5 += 2;
    }
    while ( v3 < *(_DWORD *)(v2 + 276) );
  }
  *(_DWORD *)(v2 + 280) = -1;
  rglQuad::refresh_edge_normals((rglQuad *)v2);
  (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 60))(v2);
  return v2;
}
