/*
 * func-name: _ZN7rglBone19add_particle_systemEP18rglParticle_system
 * func-address: 0x20647c
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall rglBone::add_particle_system(rglBone *this, rglParticle_system *a2)
{
  _DWORD *v3; // r1
  _DWORD *v4; // r10
  char *v5; // r1
  char *result; // r0
  int v7; // r1
  char *v8; // r0
  int v9; // r1
  _BYTE *v10; // r9
  char *v11; // r6
  signed int v12; // r7
  __int64 v13; // r0
  unsigned int v14; // r5
  char *v15; // r4
  _DWORD *v16; // r4

  v3 = (_DWORD *)*((_DWORD *)this + 120);
  if ( *((_DWORD **)this + 121) == v3 )
  {
    v5 = (char *)*((_DWORD *)this + 123);
    result = (char *)*((_DWORD *)this + 124);
    if ( result == v5 )
      return result;
    v7 = *(_DWORD *)v5;
    result = *(char **)(v7 + 52);
    if ( *(char **)(v7 + 56) == result )
      return result;
    v4 = *(_DWORD **)result;
  }
  else
  {
    v4 = (_DWORD *)*v3;
  }
  v8 = (char *)v4[103];
  if ( v8 == (char *)v4[104] )
  {
    v10 = (_BYTE *)v4[102];
    v11 = 0;
    v12 = v8 - v10;
    v13 = 0x100000001LL;
    if ( v12 >> 2 )
      HIDWORD(v13) = v12 >> 2;
    v14 = HIDWORD(v13) + (v12 >> 2);
    if ( !(v14 >> 30) )
      LODWORD(v13) = v14 >> 30;
    HIDWORD(v13) = v14 < v12 >> 2;
    if ( v13 )
      v14 = 0x3FFFFFFF;
    if ( v14 )
    {
      if ( v14 >= 0x40000000 )
        sub_3890B0();
      v11 = (char *)operator new(4 * v14);
    }
    v15 = &v11[4 * (v12 >> 2)];
    if ( v15 )
      *(_DWORD *)v15 = a2;
    if ( v12 >> 2 )
      memmove(v11, v10, v12);
    v16 = v15 + 4;
    if ( v10 )
      operator delete(v10);
    v4[102] = v11;
    result = &v11[4 * v14];
    v4[103] = v16;
    v4[104] = result;
  }
  else
  {
    v9 = 0;
    if ( v8 )
    {
      *(_DWORD *)v8 = a2;
      v9 = v4[103];
    }
    result = (char *)(v9 + 4);
    v4[103] = v9 + 4;
  }
  return result;
}
