/*
 * func-name: _ZN8rglScene10add_entityEi
 * func-address: 0x200d6c
 * export-type: decompile
 * callers: 0xd6e20, 0xde4e0, 0xe0730, 0xeafb4, 0xf105c, 0xf2064, 0x108d3c, 0x112864, 0x113568, 0x114440, 0x11b4f4, 0x11cb18, 0x1555e0, 0x1ab4a8, 0x1ab668, 0x1b3024, 0x1b4e2c, 0x26c880, 0x293808, 0x2bf210, 0x2caed8, 0x30daa4, 0x30e76c
 * callees: 0x50dac, 0x2008a4, 0x2131cc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglScene::add_entity(int **this, int a2)
{
  int entity; // r8
  int *v5; // r0
  int *v6; // r0
  int *v7; // r1
  int *v8; // r9
  char *v9; // r7
  signed int v10; // r5
  __int64 v11; // r0
  unsigned int v12; // r6
  int *v13; // r4
  int *v14; // r4
  int result; // r0

  entity = rglScene::create_entity((rglScene *)this, a2);
  if ( !entity )
    rgl_error("Unable to create entity of type id %d.", a2);
  v5 = this[45];
  *(_DWORD *)(entity + 8) = v5;
  this[45] = (int *)((char *)v5 + 1);
  v6 = this[40];
  if ( v6 == this[41] )
  {
    v8 = this[39];
    v9 = 0;
    v10 = (char *)v6 - (char *)v8;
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
      *v13 = entity;
    if ( v10 >> 2 )
      memmove(v9, v8, v10);
    v14 = v13 + 1;
    if ( v8 )
      operator delete(v8);
    this[39] = (int *)v9;
    this[40] = v14;
    this[41] = (int *)&v9[4 * v12];
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      *v6 = entity;
      v7 = this[40];
    }
    this[40] = v7 + 1;
  }
  result = entity;
  *(_DWORD *)(entity + 4) = this;
  return result;
}
