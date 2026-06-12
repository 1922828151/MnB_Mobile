/*
 * func-name: _ZN19rglStrategic_entity19add_particle_systemEP18rglParticle_system
 * func-address: 0x204194
 * export-type: decompile
 * callers: none
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall rglStrategic_entity::add_particle_system(rglStrategic_entity *this, rglParticle_system *a2)
{
  char *v4; // r0
  int v5; // r1
  char *result; // r0
  _BYTE *v7; // r9
  char *v8; // r7
  signed int v9; // r6
  __int64 v10; // r0
  unsigned int v11; // r5
  char *v12; // r4
  _DWORD *v13; // r4

  v4 = (char *)*((_DWORD *)this + 171);
  if ( v4 == *((char **)this + 172) )
  {
    v7 = (_BYTE *)*((_DWORD *)this + 170);
    v8 = 0;
    v9 = v4 - v7;
    v10 = 0x100000001LL;
    if ( v9 >> 2 )
      HIDWORD(v10) = v9 >> 2;
    v11 = HIDWORD(v10) + (v9 >> 2);
    if ( !(v11 >> 30) )
      LODWORD(v10) = v11 >> 30;
    HIDWORD(v10) = v11 < v9 >> 2;
    if ( v10 )
      v11 = 0x3FFFFFFF;
    if ( v11 )
    {
      if ( v11 >= 0x40000000 )
        sub_3890B0();
      v8 = (char *)operator new(4 * v11);
    }
    v12 = &v8[4 * (v9 >> 2)];
    if ( v12 )
      *(_DWORD *)v12 = a2;
    if ( v9 >> 2 )
      memmove(v8, v7, v9);
    v13 = v12 + 4;
    if ( v7 )
      operator delete(v7);
    *((_DWORD *)this + 170) = v8;
    result = &v8[4 * v11];
    *((_DWORD *)this + 171) = v13;
    *((_DWORD *)this + 172) = result;
  }
  else
  {
    v5 = 0;
    if ( v4 )
    {
      *(_DWORD *)v4 = a2;
      v5 = *((_DWORD *)this + 171);
    }
    result = (char *)(v5 + 4);
    *((_DWORD *)this + 171) = v5 + 4;
  }
  return result;
}
