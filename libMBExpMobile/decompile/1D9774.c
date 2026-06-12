/*
 * func-name: _ZN9rglEntity12clear_meshesEv
 * func-address: 0x1d9774
 * export-type: decompile
 * callers: 0x1d9cb4
 * callees: 0xab188, 0x352e0c
 */

int __fastcall rglEntity::clear_meshes(rglEntity *this)
{
  int v2; // r1
  int v3; // r2
  unsigned int v4; // r5
  int v5; // r0
  int result; // r0
  int v7; // r1
  unsigned int v8; // r6
  void *v9; // r5

  v2 = *((_DWORD *)this + 64);
  v3 = *((_DWORD *)this + 65);
  if ( v3 != v2 )
  {
    v4 = 0;
    do
    {
      v5 = *(_DWORD *)(v2 + 4 * v4);
      if ( v5 )
      {
        (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
        v2 = *((_DWORD *)this + 64);
        v3 = *((_DWORD *)this + 65);
      }
      ++v4;
    }
    while ( v4 < (v3 - v2) >> 2 );
    if ( (v3 - v2) >> 2 )
      *((_DWORD *)this + 65) = v2;
  }
  result = *((_DWORD *)this + 61);
  v7 = *((_DWORD *)this + 62);
  if ( v7 != result )
  {
    v8 = 0;
    do
    {
      v9 = *(void **)(result + 4 * v8);
      if ( v9 )
      {
        rglMeta_mesh::~rglMeta_mesh(*(rglMeta_mesh **)(result + 4 * v8));
        operator delete(v9);
        result = *((_DWORD *)this + 61);
        v7 = *((_DWORD *)this + 62);
      }
      ++v8;
    }
    while ( v8 < (v7 - result) >> 2 );
    if ( (v7 - result) >> 2 )
      *((_DWORD *)this + 62) = result;
  }
  return result;
}
