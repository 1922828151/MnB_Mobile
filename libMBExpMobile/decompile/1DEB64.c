/*
 * func-name: _ZN7rglMesh15clear_with_swapEv
 * func-address: 0x1deb64
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c
 */

void __fastcall rglMesh::clear_with_swap(rglMesh *this)
{
  void *v1; // r8
  void *v2; // r10
  void *v3; // r1
  void *v4; // r9
  int v5; // r7
  int v6; // r5
  int v7; // r4
  int v8; // r5
  void *v9; // r0

  v1 = (void *)*((_DWORD *)this + 88);
  *((_DWORD *)this + 88) = 0;
  *(_QWORD *)((char *)this + 356) = 0;
  v2 = (void *)*((_DWORD *)this + 91);
  *((_DWORD *)this + 91) = 0;
  *((_QWORD *)this + 46) = 0;
  v3 = (void *)*((_DWORD *)this + 97);
  *((_DWORD *)this + 97) = 0;
  *((_QWORD *)this + 49) = 0;
  v4 = (void *)*((_DWORD *)this + 85);
  *((_DWORD *)this + 85) = 0;
  *((_QWORD *)this + 43) = 0;
  v5 = *((_DWORD *)this + 94);
  *((_DWORD *)this + 94) = 0;
  v6 = *((_DWORD *)this + 95);
  *((_DWORD *)this + 95) = 0;
  *((_DWORD *)this + 96) = 0;
  if ( v3 )
    operator delete(v3);
  if ( v5 != v6 )
  {
    v7 = -v5;
    v8 = -v6;
    do
    {
      v9 = *(void **)(4 - v7);
      if ( v9 )
        operator delete(v9);
      v7 -= 16;
    }
    while ( v8 != v7 );
  }
  if ( v5 )
    operator delete((void *)v5);
  if ( v2 )
    operator delete(v2);
  if ( v1 )
    operator delete(v1);
  if ( v4 )
    operator delete(v4);
}
