/*
 * func-name: _ZN8rglScene9add_lightEv
 * func-address: 0xf84a0
 * export-type: decompile
 * callers: 0xdcbe8, 0x1555e0, 0x26c880, 0x295acc, 0x2bf210, 0x30daa4
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglScene::add_light(rglScene *this)
{
  int v2; // r5
  int v3; // r0
  char *v4; // r1
  _BYTE *v6; // r8
  char *v7; // r7
  signed int v8; // r6
  __int64 v9; // r0
  unsigned int v10; // r4
  char *v11; // r10

  v2 = operator new(0x7Cu);
  v3 = 0;
  *(_DWORD *)(v2 + 20) = 0;
  *(_DWORD *)(v2 + 24) = 0;
  *(_DWORD *)(v2 + 28) = 0;
  *(_DWORD *)(v2 + 36) = 0;
  *(_DWORD *)(v2 + 40) = 0;
  *(_DWORD *)(v2 + 44) = 0;
  *(_DWORD *)(v2 + 52) = 0;
  *(_DWORD *)(v2 + 56) = 0;
  *(_DWORD *)(v2 + 60) = 0;
  *(_DWORD *)(v2 + 68) = 0;
  *(_QWORD *)v2 = 0;
  *(_QWORD *)(v2 + 8) = 0;
  *(_DWORD *)(v2 + 72) = 1065353216;
  *(_DWORD *)(v2 + 76) = 0;
  *(_DWORD *)(v2 + 84) = 0;
  *(_DWORD *)(v2 + 88) = 0;
  *(_DWORD *)(v2 + 92) = 1065353216;
  *(_QWORD *)(v2 + 96) = 0;
  *(_QWORD *)(v2 + 104) = 0;
  *(_DWORD *)(v2 + 112) = 0;
  *(_DWORD *)(v2 + 116) = 0;
  *(_DWORD *)(v2 + 120) = -1;
  v4 = (char *)*((_DWORD *)this + 49);
  if ( v4 == *((char **)this + 50) )
  {
    v6 = (_BYTE *)*((_DWORD *)this + 48);
    v7 = 0;
    v8 = v4 - v6;
    v9 = 0x100000001LL;
    if ( v8 >> 2 )
      HIDWORD(v9) = v8 >> 2;
    v10 = HIDWORD(v9) + (v8 >> 2);
    if ( !(v10 >> 30) )
      LODWORD(v9) = v10 >> 30;
    HIDWORD(v9) = v10 < v8 >> 2;
    if ( v9 )
      v10 = 0x3FFFFFFF;
    if ( v10 )
    {
      if ( v10 >= 0x40000000 )
        sub_3890B0();
      v7 = (char *)operator new(4 * v10);
    }
    v11 = &v7[4 * (v8 >> 2)];
    if ( v11 )
      *(_DWORD *)v11 = v2;
    if ( v8 >> 2 )
      memmove(v7, v6, v8);
    if ( v6 )
      operator delete(v6);
    *((_DWORD *)this + 48) = v7;
    *((_DWORD *)this + 49) = v11 + 4;
    *((_DWORD *)this + 50) = &v7[4 * v10];
    return v2;
  }
  else
  {
    if ( v4 )
    {
      *(_DWORD *)v4 = v2;
      v3 = *((_DWORD *)this + 49);
    }
    *((_DWORD *)this + 49) = v3 + 4;
    return v2;
  }
}
