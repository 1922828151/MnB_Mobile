/*
 * func-name: _ZN9rglEntity13add_meta_meshEP12rglMeta_mesh
 * func-address: 0xe8ef8
 * export-type: decompile
 * callers: 0xe0730, 0xe6180, 0xeafb4, 0x113568, 0x2bf210, 0x2caed8
 * callees: 0x50dac, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglEntity::add_meta_mesh(rglEntity *this, rglMeta_mesh *a2)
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

  v4 = (char *)*((_DWORD *)this + 62);
  if ( v4 == *((char **)this + 63) )
  {
    v6 = (_BYTE *)*((_DWORD *)this + 61);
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
    *((_DWORD *)this + 61) = v7;
    *((_DWORD *)this + 62) = v12;
    *((_DWORD *)this + 63) = &v7[4 * v10];
  }
  else
  {
    v5 = 0;
    if ( v4 )
    {
      *(_DWORD *)v4 = a2;
      v5 = *((_DWORD *)this + 62);
    }
    *((_DWORD *)this + 62) = v5 + 4;
  }
  return (*(int (__fastcall **)(rglEntity *))(*(_DWORD *)this + 20))(this);
}
