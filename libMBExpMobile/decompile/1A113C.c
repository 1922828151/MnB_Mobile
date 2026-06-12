/*
 * func-name: _ZN4Game16party_join_partyEiib
 * func-address: 0x1a113c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x1a1604, 0x1a21c8, 0x2131cc
 */

int __fastcall Game::party_join_party(Game *this, unsigned int a2, unsigned int a3, int a4)
{
  unsigned int *v6; // r10
  char *v8; // r0
  unsigned int v9; // r0
  int v10; // r3
  int v11; // r5
  int v12; // r7
  int v13; // r8
  __int16 v14; // r12
  char *v15; // r1
  int v16; // r2
  unsigned int v17; // r1
  int v18; // r7
  int v19; // r5
  int v20; // r8
  int v21; // r3
  int v22; // r11
  int v23; // r0
  int v24; // r3
  int *v25; // r1
  int v26; // r2
  int v27; // r2
  int *v28; // r5
  int v29; // t1
  int v30; // r5
  int v31; // r0
  int v32; // r2
  int v33; // r0
  int v34; // r2
  unsigned int v35; // r0
  int v36; // r1
  char *v37; // r1
  Party *v39; // [sp+10h] [bp-58h]
  int *v40; // [sp+14h] [bp-54h]
  _DWORD *v42; // [sp+20h] [bp-48h]
  _DWORD *v43; // [sp+2Ch] [bp-3Ch]
  _DWORD *v44; // [sp+3Ch] [bp-2Ch]
  unsigned int v45; // [sp+40h] [bp-28h]

  v6 = (unsigned int *)((char *)this + 82088);
  if ( *((_DWORD *)this + 20522) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v8 = (char *)this + 8 * a2;
    if ( *((_DWORD *)v8 + 500) == a2 )
      goto LABEL_11;
  }
  v9 = a2 % 0x2717;
  if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
    goto LABEL_10;
  v10 = 1;
  do
  {
    v11 = v10;
    v9 = (int)(v9 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v9 + 500) == a2 )
      break;
    ++v10;
  }
  while ( v11 < 1000 );
  v12 = -1;
  if ( v11 < 1000 )
  {
LABEL_10:
    v8 = (char *)this + 8 * v9;
LABEL_11:
    v12 = *((_DWORD *)v8 + 501);
  }
  v44 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  v13 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v12 >> 4));
  if ( *v6 <= a3 )
    rgl_error("Hash vector failed at index %d", a3);
  v14 = v12 & 0xF;
  if ( a3 <= 0x2716 && (v15 = (char *)this + 8 * a3, *((_DWORD *)v15 + 500) == a3) )
  {
    v16 = *((_DWORD *)v15 + 501);
  }
  else
  {
    v17 = a3 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a3 % 0x2717) + 500) == a3 )
      goto LABEL_22;
    v18 = 1;
    do
    {
      v19 = v18;
      v17 = (int)(v17 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v17 + 500) == a3 )
        break;
      ++v18;
    }
    while ( v19 < 1000 );
    v16 = -1;
    if ( v19 < 1000 )
LABEL_22:
      v16 = *((_DWORD *)this + 2 * v17 + 501);
  }
  v40 = (int *)(23824 * v14 + v13 + 580);
  if ( *v40 >= 1 )
  {
    v42 = (_DWORD *)(23824 * v14 + v13 + 568);
    v20 = 0;
    v39 = (Party *)(23824 * (v16 & 0xF) + *(_DWORD *)(*v44 + 4 * (v16 >> 4)));
    v43 = (_DWORD *)((char *)this + 8 * a2 + 2000);
    do
    {
      v21 = *(_DWORD *)(*v42 + 32 * v20 + 8);
      if ( a4 == 1 )
      {
        if ( (v21 & 1) != 0 )
          v21 &= ~1u;
        else
          v21 |= 1u;
      }
      v45 = Party::add_member(v39, *(_DWORD *)(*v42 + 32 * v20 + 4), *(_DWORD *)(*v42 + 32 * v20), v21, 0, 0);
      if ( *((_DWORD *)this + 434) == a3 && v45 <= 0x1F )
      {
        v22 = *(_DWORD *)(*v42 + 32 * v20);
        v23 = v22;
        if ( v22 >= 32 )
          v23 = 32;
        if ( v22 <= 31 )
        {
          v24 = v23;
          v25 = (int *)((char *)this + 128 * v45 + 90676);
          v26 = ~v22;
          if ( ~v22 < -33 || v22 == 32 )
            v26 = -33;
          v27 = -1 * v26;
          do
          {
            v28 = &v25[v27];
            v29 = *v25++;
            ++v24;
            *(v28 - 1) = v29;
          }
          while ( v24 < 32 );
        }
        if ( v23 >= 1 )
        {
          v30 = 0;
          if ( v22 >= 32 )
            v22 = 32;
          do
          {
            if ( *((_DWORD *)this + 434) == a2 )
            {
              v31 = -1;
              if ( v20 <= 31 )
                v31 = *(_DWORD *)(&stru_16228.st_info + (_DWORD)this + 128 * v20 + 4 * v30);
            }
            else
            {
              if ( (a2 & 0x80000000) != 0 )
              {
                v33 = -447;
              }
              else
              {
                if ( *v6 <= a2 )
                  rgl_error("Hash vector failed at index %d", a2);
                if ( a2 <= 0x2716 && *v43 == a2 )
                {
                  v32 = v43[1];
                }
                else
                {
                  v34 = 1;
                  v35 = a2 % 0x2717;
                  if ( *((_DWORD *)this + 2 * v35 + 500) == a2 )
                    goto LABEL_55;
                  do
                  {
                    v36 = v34;
                    v35 = (int)(v35 + 79) % 10007;
                    if ( *((_DWORD *)this + 2 * v35 + 500) == a2 )
                      break;
                    ++v34;
                  }
                  while ( v36 < 1000 );
                  v32 = -1;
                  if ( v36 < 1000 )
LABEL_55:
                    v32 = *((_DWORD *)this + 2 * v35 + 501);
                }
                v33 = 447
                    * *(_DWORD *)(*(_DWORD *)(23824 * (v32 & 0xF) + *(_DWORD *)(*v44 + 4 * (v32 >> 4)) + 568)
                                + 32 * v20
                                + 4);
              }
              v31 = 31671 * a2 + 17883 + v30 + v33;
            }
            v37 = (char *)this + 128 * v45 + 4 * v30++;
            *((_DWORD *)v37 + 22669) = v31;
          }
          while ( v30 != v22 );
        }
      }
      ++v20;
    }
    while ( v20 < *v40 );
  }
  return Game::remove_party(this, a2);
}
