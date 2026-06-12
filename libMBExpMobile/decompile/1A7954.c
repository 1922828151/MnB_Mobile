/*
 * func-name: _ZN4Game21attach_party_to_partyEii
 * func-address: 0x1a7954
 * export-type: decompile
 * callers: 0x1555e0, 0x1a41b0, 0x1a8b6c
 * callees: 0x50dac, 0x1a7ed4, 0x2131cc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Game::attach_party_to_party(Game *this, unsigned int a2, unsigned int a3)
{
  unsigned int *v4; // r8
  char *v7; // r0
  unsigned int v8; // r0
  int v9; // r3
  int v10; // r7
  int v11; // r1
  _DWORD *v12; // r10
  int result; // r0
  char *v14; // r0
  unsigned int v15; // r0
  int v16; // r3
  int v17; // r7
  int v18; // r1
  char *v19; // r0
  unsigned int v20; // r0
  int v21; // r3
  int v22; // r7
  int v23; // r1
  char *v24; // r0
  unsigned int v25; // r0
  int v26; // r3
  int v27; // r7
  int v28; // r1
  _DWORD *v29; // r3
  unsigned int *v30; // r0
  int *v31; // r2
  int v32; // r1
  char *v33; // r7
  _BYTE *v34; // r8
  signed int v35; // r5
  __int64 v36; // r0
  unsigned int v37; // r11
  unsigned int *v38; // r10
  char *v39; // r0
  unsigned int v40; // r0
  int v41; // r3
  int v42; // r7
  int v43; // r1
  _DWORD *v44; // [sp+0h] [bp-38h]
  _DWORD *v45; // [sp+4h] [bp-34h]
  _DWORD *v46; // [sp+8h] [bp-30h]
  unsigned int *v47; // [sp+Ch] [bp-2Ch]
  _DWORD *v48; // [sp+10h] [bp-28h]

  v4 = (unsigned int *)((char *)this + 82088);
  if ( *((_DWORD *)this + 20522) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v7 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v7 + 500) == a2 )
      goto LABEL_11;
  }
  v8 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_10;
  v9 = 1;
  do
  {
    v10 = v9;
    v8 = (int)(v8 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v8 + 500) == a2 )
      break;
    ++v9;
  }
  while ( v10 < 1000 );
  v11 = -1;
  if ( v10 < 1000 )
  {
LABEL_10:
    v7 = (char *)this + 8 * v8;
LABEL_11:
    v11 = *((_DWORD *)v7 + 501);
  }
  v12 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  result = *(_DWORD *)(23824 * (v11 & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v11 >> 4))
                     + 612);
  if ( result == a3 )
    return result;
  if ( *v4 <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v14 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v14 + 500) == a2 )
      goto LABEL_23;
  }
  v15 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_22;
  v16 = 1;
  do
  {
    v17 = v16;
    v15 = (int)(v15 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v15 + 500) == a2 )
      break;
    ++v16;
  }
  while ( v17 < 1000 );
  v18 = -1;
  if ( v17 < 1000 )
  {
LABEL_22:
    v14 = (char *)this + 8 * v15;
LABEL_23:
    v18 = *((_DWORD *)v14 + 501);
  }
  if ( *(int *)(23824 * (v18 & 0xF) + *(_DWORD *)(*v12 + 4 * (v18 >> 4)) + 612) >= 0 )
    Game::detach_party(this, a2);
  if ( *v4 <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v19 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v19 + 500) == a2 )
      goto LABEL_36;
  }
  v20 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_35;
  v21 = 1;
  do
  {
    v22 = v21;
    v20 = (int)(v20 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v20 + 500) == a2 )
      break;
    ++v21;
  }
  while ( v22 < 1000 );
  v23 = -1;
  if ( v22 < 1000 )
  {
LABEL_35:
    v19 = (char *)this + 8 * v20;
LABEL_36:
    v23 = *((_DWORD *)v19 + 501);
  }
  *(_DWORD *)(23824 * (v23 & 0xF) + *(_DWORD *)(*v12 + 4 * (v23 >> 4)) + 612) = a3;
  if ( *v4 <= a3 )
    rgl_error("Hash vector failed at index %d", a3);
  if ( a3 <= 0x2716 )
  {
    v24 = (char *)this + 8 * a3;
    if ( *((_DWORD *)v24 + 500) == a3 )
      goto LABEL_47;
  }
  v25 = a3 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a3 % 0x2717) + 500) == a3 )
    goto LABEL_46;
  v26 = 1;
  do
  {
    v27 = v26;
    v25 = (int)(v25 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v25 + 500) == a3 )
      break;
    ++v26;
  }
  while ( v27 < 1000 );
  v28 = -1;
  if ( v27 < 1000 )
  {
LABEL_46:
    v24 = (char *)this + 8 * v25;
LABEL_47:
    v28 = *((_DWORD *)v24 + 501);
  }
  v29 = (_DWORD *)(23824 * (v28 & 0xF) + *(_DWORD *)(*v12 + 4 * (v28 >> 4)));
  v45 = v29 + 152;
  v31 = v29 + 151;
  v30 = (unsigned int *)v29[151];
  if ( v30 == (unsigned int *)v29[152] )
  {
    v33 = 0;
    v46 = v29 + 151;
    v47 = v4;
    v48 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
    v34 = (_BYTE *)v29[150];
    v44 = v29 + 150;
    v35 = (char *)v30 - v34;
    v36 = 0x100000001LL;
    if ( v35 >> 2 )
      HIDWORD(v36) = v35 >> 2;
    v37 = HIDWORD(v36) + (v35 >> 2);
    if ( !(v37 >> 30) )
      LODWORD(v36) = v37 >> 30;
    HIDWORD(v36) = v37 < v35 >> 2;
    if ( v36 )
      v37 = 0x3FFFFFFF;
    if ( v37 )
    {
      if ( v37 >= 0x40000000 )
        sub_3890B0();
      v33 = (char *)operator new(4 * v37);
    }
    v38 = (unsigned int *)&v33[4 * (v35 >> 2)];
    if ( v38 )
      *v38 = a2;
    if ( v35 >> 2 )
      memmove(v33, v34, v35);
    if ( v34 )
      operator delete(v34);
    v4 = v47;
    *v44 = v33;
    *v46 = v38 + 1;
    *v45 = &v33[4 * v37];
  }
  else
  {
    v32 = 0;
    if ( v30 )
    {
      *v30 = a2;
      v32 = *v31;
    }
    v48 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
    *v31 = v32 + 4;
  }
  if ( *v4 <= a3 )
    rgl_error("Hash vector failed at index %d", a3);
  if ( a3 > 0x2716 || (v39 = (char *)this + 8 * a3, *((_DWORD *)v39 + 500) != a3) )
  {
    v40 = a3 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a3 % 0x2717) + 500) != a3 )
    {
      v41 = 1;
      do
      {
        v42 = v41;
        v40 = (int)(v40 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v40 + 500) == a3 )
          break;
        ++v41;
      }
      while ( v42 < 1000 );
      v43 = -1;
      if ( v42 >= 1000 )
        goto LABEL_79;
    }
    v39 = (char *)this + 8 * v40;
  }
  v43 = *((_DWORD *)v39 + 501);
LABEL_79:
  result = 23824 * (v43 & 0xF) + *(_DWORD *)(*v48 + 4 * (v43 >> 4));
  *(_BYTE *)(result + 596) = 1;
  return result;
}
