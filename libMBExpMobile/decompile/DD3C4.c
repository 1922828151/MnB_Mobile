/*
 * func-name: _ZN9rglEntity8add_meshEP7rglMesh
 * func-address: 0xdd3c4
 * export-type: decompile
 * callers: 0xd6e20, 0xde4e0, 0xe0730, 0xf105c, 0x112864, 0x113568, 0x114440, 0x115158, 0x11b4f4, 0x1555e0, 0x1ab4a8, 0x1ab668, 0x1b3024, 0x1b3824, 0x1c8cfc, 0x26c880, 0x293808, 0x30daa4, 0x30e76c
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglEntity::add_mesh(rglEntity *this, rglMesh *a2)
{
  char *v4; // r0
  int v5; // r1
  _BYTE *v6; // r9
  char *v7; // r7
  signed int v8; // r6
  __int64 v9; // r0
  unsigned int v10; // r5
  char *v11; // r4
  _DWORD *v12; // r4

  v4 = (char *)*((_DWORD *)this + 65);
  if ( v4 == *((char **)this + 66) )
  {
    v6 = (_BYTE *)*((_DWORD *)this + 64);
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
      *(_DWORD *)v11 = a2;
    if ( v8 >> 2 )
      memmove(v7, v6, v8);
    v12 = v11 + 4;
    if ( v6 )
      operator delete(v6);
    *((_DWORD *)this + 64) = v7;
    *((_DWORD *)this + 65) = v12;
    *((_DWORD *)this + 66) = &v7[4 * v10];
  }
  else
  {
    v5 = 0;
    if ( v4 )
    {
      *(_DWORD *)v4 = a2;
      v5 = *((_DWORD *)this + 65);
    }
    *((_DWORD *)this + 65) = v5 + 4;
  }
  return (*(int (__fastcall **)(rglEntity *))(*(_DWORD *)this + 20))(this);
}
