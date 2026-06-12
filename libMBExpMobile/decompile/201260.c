/*
 * func-name: _ZN8rglScene31get_empty_burst_particle_systemEv
 * func-address: 0x201260
 * export-type: decompile
 * callers: 0xee774
 * callees: 0x50dac, 0x10d1cc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglScene::get_empty_burst_particle_system(rglScene *this)
{
  int v2; // r2
  int v3; // r0
  unsigned int v4; // r1
  int v5; // r9
  int v6; // r5
  int *v7; // r0
  _BYTE *v8; // r8
  char *v9; // r7
  signed int v10; // r6
  __int64 v11; // r0
  unsigned int v12; // r5
  int *v13; // r10

  v2 = *((_DWORD *)this + 206);
  v3 = *((_DWORD *)this + 205);
  v4 = *((_DWORD *)this + 208);
  if ( v4 >= (v2 - v3) >> 2 )
  {
    v5 = operator new(0x1B8u);
    v6 = 0;
    *(_QWORD *)(v5 + 12) = 0;
    *(_DWORD *)(v5 + 20) = 0;
    *(_DWORD *)(v5 + 436) = *((_DWORD *)this + 209);
    rglParticle_system::init(v5);
    v7 = (int *)*((_DWORD *)this + 206);
    if ( v7 == *((int **)this + 207) )
    {
      v8 = (_BYTE *)*((_DWORD *)this + 205);
      v9 = 0;
      v10 = (char *)v7 - v8;
      v11 = 0x100000001LL;
      if ( v10 >> 2 )
        HIDWORD(v11) = v10 >> 2;
      v12 = HIDWORD(v11) + (v10 >> 2);
      if ( !(v12 >> 30) )
        LODWORD(v11) = v12 >> 30;
      HIDWORD(v11) = v12 < v10 >> 2;
      if ( v11 )
        v12 = 0x3FFFFFFF;
      if ( v12 )
      {
        if ( v12 >= 0x40000000 )
          sub_3890B0();
        v9 = (char *)operator new(4 * v12);
      }
      v13 = (int *)&v9[4 * (v10 >> 2)];
      if ( v13 )
        *v13 = v5;
      if ( v10 >> 2 )
        memmove(v9, v8, v10);
      if ( v8 )
        operator delete(v8);
      *((_DWORD *)this + 205) = v9;
      *((_DWORD *)this + 206) = v13 + 1;
      *((_DWORD *)this + 207) = &v9[4 * v12];
    }
    else
    {
      if ( v7 )
      {
        *v7 = v5;
        v6 = *((_DWORD *)this + 206);
      }
      *((_DWORD *)this + 206) = v6 + 4;
    }
  }
  else
  {
    v5 = *(_DWORD *)(v3 + 4 * v4);
  }
  ++*((_DWORD *)this + 208);
  return v5;
}
