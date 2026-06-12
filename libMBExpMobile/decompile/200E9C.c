/*
 * func-name: _ZN8rglScene19add_new_tree_entityEi
 * func-address: 0x200e9c
 * export-type: decompile
 * callers: 0xe0730, 0x113568
 * callees: 0x50dac, 0x2008a4, 0x2131cc, 0x352b90, 0x352e0c, 0x3890b0
 */

_DWORD *__fastcall rglScene::add_new_tree_entity(char **this, int a2)
{
  _DWORD *entity; // r8
  char *v5; // r0
  char *v6; // r0
  char *v7; // r1
  char *v8; // r9
  char *v9; // r7
  signed int v10; // r4
  __int64 v11; // r0
  unsigned int v12; // r6
  char *v13; // r5
  char *v14; // r0
  char *v15; // r1
  char *v16; // r9
  char *v17; // r7
  signed int v18; // r4
  __int64 v19; // r0
  unsigned int v20; // r6
  char *v21; // r5

  entity = (_DWORD *)rglScene::create_entity((rglScene *)this, a2);
  if ( !entity )
    rgl_error("Unable to create entity of type id %d.", a2);
  v5 = this[45];
  entity[2] = v5;
  this[45] = v5 + 1;
  v6 = this[40];
  if ( v6 == this[41] )
  {
    v8 = this[39];
    v9 = 0;
    v10 = v6 - v8;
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
        goto LABEL_46;
      v9 = (char *)operator new(4 * v12);
    }
    v13 = &v9[4 * (v10 >> 2)];
    if ( v13 )
      *(_DWORD *)v13 = entity;
    if ( v10 >> 2 )
      memmove(v9, v8, v10);
    if ( v8 )
      operator delete(v8);
    this[39] = v9;
    this[40] = v13 + 4;
    this[41] = &v9[4 * v12];
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      *(_DWORD *)v6 = entity;
      v7 = this[40];
    }
    this[40] = v7 + 4;
  }
  v14 = this[43];
  if ( v14 != this[44] )
  {
    v15 = 0;
    if ( v14 )
    {
      *(_DWORD *)v14 = entity;
      v15 = this[43];
    }
    this[43] = v15 + 4;
    goto LABEL_43;
  }
  v16 = this[42];
  v17 = 0;
  v18 = v14 - v16;
  v19 = 0x100000001LL;
  if ( v18 >> 2 )
    HIDWORD(v19) = v18 >> 2;
  v20 = HIDWORD(v19) + (v18 >> 2);
  if ( !(v20 >> 30) )
    LODWORD(v19) = v20 >> 30;
  HIDWORD(v19) = v20 < v18 >> 2;
  if ( v19 )
    v20 = 0x3FFFFFFF;
  if ( v20 )
  {
    if ( v20 < 0x40000000 )
    {
      v17 = (char *)operator new(4 * v20);
      goto LABEL_36;
    }
LABEL_46:
    sub_3890B0();
  }
LABEL_36:
  v21 = &v17[4 * (v18 >> 2)];
  if ( v21 )
    *(_DWORD *)v21 = entity;
  if ( v18 >> 2 )
    memmove(v17, v16, v18);
  if ( v16 )
    operator delete(v16);
  this[42] = v17;
  this[43] = v21 + 4;
  this[44] = &v17[4 * v20];
LABEL_43:
  entity[1] = this;
  if ( dword_451230 != -1 )
    entity[74] |= 16 * dword_451230 + 16;
  return entity;
}
