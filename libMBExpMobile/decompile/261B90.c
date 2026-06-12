/*
 * func-name: _ZN4Game21save_state_of_partiesER12rglIO_Stream
 * func-address: 0x261b90
 * export-type: decompile
 * callers: 0x260a80
 * callees: 0x50dac, 0x2131cc, 0x2628cc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Game::save_state_of_parties(Game *this, rglIO_Stream *a2)
{
  Game *v2; // r6
  int v3; // r0
  int *v4; // r1
  int v5; // r5
  void **v6; // r12
  char **v7; // r8
  char **v8; // lr
  _DWORD *v9; // r11
  unsigned int v10; // r9
  int v11; // r1
  int v12; // r0
  int v13; // r3
  unsigned int v14; // r1
  int v15; // r2
  char *v17; // r0
  unsigned int v18; // r10
  char *v19; // r0
  void *v20; // r6
  char *v21; // r7
  int v22; // r1
  signed int v23; // r5
  int v24; // r0
  unsigned int v25; // r8
  char *v26; // r11
  char *v27; // r5
  char *v28; // r0
  char *v29; // r1
  unsigned __int32 v30; // r8
  char *v31; // r0
  unsigned int v32; // r0
  int v33; // r3
  int v34; // r7
  int v35; // r1
  int v36; // r11
  int result; // r0
  int *v38; // r11
  unsigned int v39; // t1
  int *v40; // r7
  char *v41; // r9
  int v42; // r8
  int v43; // r0
  int v44; // r0
  int v45; // r0
  int v46; // r10
  char *v47; // r6
  _DWORD *v49; // [sp+Ch] [bp-44h]
  _DWORD *v50; // [sp+10h] [bp-40h]
  char **v51; // [sp+14h] [bp-3Ch]
  char **v52; // [sp+18h] [bp-38h]
  void **v53; // [sp+1Ch] [bp-34h]
  int *v55; // [sp+20h] [bp-30h]
  int *v56; // [sp+24h] [bp-2Ch]
  _DWORD *v57; // [sp+24h] [bp-2Ch]
  int v58; // [sp+28h] [bp-28h] BYREF

  v2 = this;
  v4 = (int *)((char *)&stru_14088.st_value + (_DWORD)this);
  v3 = *(unsigned __int32 *)((char *)&stru_14088.st_value + (_DWORD)this);
  v56 = v4;
  if ( v3 >= 1 )
  {
    v5 = 1757988013;
    v6 = (void **)((char *)v2 + 82064);
    v7 = (char **)((char *)v2 + 82072);
    v8 = (char **)((char *)v2 + 82068);
    v50 = (_DWORD *)((char *)v2 + 82056);
    v9 = (_DWORD *)((char *)v2 + 82076);
    v10 = 0;
    v53 = (void **)((char *)v2 + 82064);
    v52 = (char **)((char *)v2 + 82072);
    v51 = (char **)((char *)v2 + 82068);
    v49 = (_DWORD *)((char *)v2 + 82076);
    while ( 1 )
    {
      v11 = 23824 * (v10 & 0xF) + *(_DWORD *)(*v9 + ((v10 >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v11 + 4) == 2 )
        break;
LABEL_33:
      if ( (int)++v10 >= v3 )
        goto LABEL_34;
    }
    v12 = *(_DWORD *)(v11 + 8);
    if ( v12 > 10006 )
    {
      v14 = v12
          - 10007
          * (((int)((unsigned __int64)(v12 * (__int64)v5) >> 32) >> 12)
           + ((unsigned int)((unsigned __int64)(v12 * (__int64)v5) >> 32) >> 31));
      v15 = 1;
      if ( *((_DWORD *)v2 + 2 * v14 + 500) == v12 )
        goto LABEL_10;
      do
      {
        v14 = v14
            + 79
            - 10007
            * (((int)((unsigned __int64)((int)(v14 + 79) * (__int64)v5) >> 32) >> 12)
             + ((unsigned int)((unsigned __int64)((int)(v14 + 79) * (__int64)v5) >> 32) >> 31));
        v13 = *((_DWORD *)v2 + 2 * v14 + 500);
        if ( v13 == v12 )
          break;
      }
      while ( v15++ < 10007 );
    }
    else
    {
      v13 = *((_DWORD *)v2 + 2 * v12 + 500);
      v14 = *(_DWORD *)(v11 + 8);
    }
    if ( v13 != v12 )
    {
LABEL_32:
      v3 = *v56;
      goto LABEL_33;
    }
LABEL_10:
    v17 = (char *)v2 + 8 * v14;
    v18 = *((_DWORD *)v17 + 501);
    *((_DWORD *)v17 + 500) = -1;
    *((_DWORD *)v17 + 501) = -1;
    --*v50;
    *(_DWORD *)(23824 * (v18 & 0xF) + *(_DWORD *)(*v9 + ((v18 >> 2) & 0x3FFFFFFC)) + 4) = 0;
    v19 = *v8;
    if ( *v8 == *v7 )
    {
      v20 = *v6;
      v21 = 0;
      v22 = 1;
      v23 = v19 - (_BYTE *)*v6;
      v24 = 1;
      if ( v23 >> 2 )
        v24 = v23 >> 2;
      v25 = v24 + (v23 >> 2);
      if ( !(v25 >> 30) )
        v22 = v25 >> 30;
      if ( (v25 < v23 >> 2) | v22 )
        v25 = 0x3FFFFFFF;
      if ( v25 )
      {
        if ( v25 >= 0x40000000 )
          sub_3890B0();
        v21 = (char *)operator new(4 * v25);
      }
      v26 = &v21[4 * (v23 >> 2)];
      if ( v26 )
        *(_DWORD *)v26 = v18;
      if ( v23 >> 2 )
        memmove(v21, v20, v23);
      v27 = v26 + 4;
      if ( v20 )
        operator delete(v20);
      v6 = v53;
      v28 = &v21[4 * v25];
      v8 = v51;
      v7 = v52;
      v2 = this;
      v9 = v49;
      *v53 = v21;
      *v51 = v27;
      v5 = 1757988013;
      *v52 = v28;
    }
    else
    {
      v29 = 0;
      if ( v19 )
        *(_DWORD *)v19 = v18;
      LOWORD(v5) = -15187;
      if ( v19 )
        v29 = *v8;
      HIWORD(v5) = 26824;
      *v8 = v29 + 4;
    }
    goto LABEL_32;
  }
LABEL_34:
  rglHash_vector<Party>::write(v56 - 20015, a2);
  v30 = *((_DWORD *)v2 + 434);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)v2) <= v30 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)v2 + 434));
  if ( v30 <= 0x2716 )
  {
    v31 = (char *)v2 + 8 * v30;
    if ( *((_DWORD *)v31 + 500) == v30 )
      goto LABEL_44;
  }
  v32 = v30 % 0x2717;
  if ( *((_DWORD *)v2 + 2 * (v30 % 0x2717) + 500) == v30 )
    goto LABEL_43;
  v33 = 1;
  do
  {
    v34 = v33;
    v32 = (int)(v32 + 79) % 10007;
    if ( *((_DWORD *)v2 + 2 * v32 + 500) == v30 )
      break;
    ++v33;
  }
  while ( v34 < 1000 );
  v35 = -1;
  if ( v34 < 1000 )
  {
LABEL_43:
    v31 = (char *)v2 + 8 * v32;
LABEL_44:
    v35 = *((_DWORD *)v31 + 501);
  }
  v36 = 23824 * (v35 & 0xF) + *(_DWORD *)(*((_DWORD *)v2 + 20519) + 4 * (v35 >> 4));
  v39 = *(_DWORD *)(v36 + 580);
  v38 = (int *)(v36 + 580);
  result = v39;
  v40 = v38 - 3;
  if ( v39 > (*(v38 - 2) - *(v38 - 3)) >> 5 )
  {
    (*(void (**)(void))(rgl_log + 16))();
    result = *v38;
  }
  if ( result >= 1 )
  {
    v41 = (char *)v2 + 90676;
    v57 = (_DWORD *)((char *)v2 + 82132);
    v42 = 0;
    v55 = (int *)((char *)v2 + 82136);
    do
    {
      v43 = *(_DWORD *)(*v40 + 32 * v42 + 4);
      v58 = v43;
      if ( v43 < 0 || v43 >= *v55 )
      {
        v44 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                &rgl_log,
                "\nERROR:rgl_assert failed: cur_troop_id:");
        v45 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v44 + 24))(v44, &v58);
        (*(void (__fastcall **)(int, char *))(*(_DWORD *)v45 + 16))(v45, "\n");
        v43 = v58;
      }
      if ( (*(_BYTE *)(*v57 + 4040 * v43 + 584) & 0x10) == 0 )
      {
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 44))(a2, *v40 + 32 * v42 + 24);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, *v40 + 32 * v42 + 20);
        v46 = 32;
        v47 = v41;
        if ( v42 <= 31 )
        {
          do
          {
            (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, v47);
            v47 += 4;
            --v46;
          }
          while ( v46 );
        }
      }
      v41 += 128;
      ++v42;
      result = *v38;
    }
    while ( v42 < *v38 );
  }
  return result;
}
