/*
 * func-name: _ZN8rglScene15clear_particlesEv
 * func-address: 0x202b94
 * export-type: decompile
 * callers: 0xc2b60
 * callees: 0x352e0c
 */

int __fastcall rglScene::clear_particles(rglScene *this)
{
  int v2; // r0
  int v3; // r1
  unsigned int v4; // r6
  _DWORD *v5; // r5
  void *v6; // r0
  int result; // r0

  v2 = *((_DWORD *)this + 205);
  v3 = *((_DWORD *)this + 206);
  if ( v3 != v2 )
  {
    v4 = 0;
    do
    {
      v5 = *(_DWORD **)(v2 + 4 * v4);
      if ( v5 )
      {
        v6 = (void *)v5[3];
        if ( v6 )
          operator delete(v6);
        operator delete(v5);
        v2 = *((_DWORD *)this + 205);
        v3 = *((_DWORD *)this + 206);
      }
      ++v4;
    }
    while ( v4 < (v3 - v2) >> 2 );
    if ( (v3 - v2) >> 2 )
      *((_DWORD *)this + 206) = v2;
  }
  result = 0;
  *((_DWORD *)this + 208) = 0;
  return result;
}
