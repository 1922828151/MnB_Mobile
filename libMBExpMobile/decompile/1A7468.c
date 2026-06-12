/*
 * func-name: _ZN4Game21count_troops_in_partyEiib
 * func-address: 0x1a7468
 * export-type: decompile
 * callers: 0x1555e0, 0x1a6ad4
 * callees: 0x2131cc
 */

int __fastcall Game::count_troops_in_party(Game *this, int a2, unsigned int a3, int a4)
{
  int v6; // r4
  unsigned int v7; // r6
  char *v8; // r0
  char *v9; // r9
  int *v10; // r8
  int v11; // r2
  int v12; // r2
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r2
  int v17; // r0
  int v18; // r1
  unsigned int v19; // r0
  int v20; // r2
  int v21; // r2
  int v22; // r2
  int v23; // r0
  int v24; // r1
  int v25; // r2
  int v26; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r2
  int v30; // r0
  int v31; // r1
  int v34; // [sp+1Ch] [bp-34h]
  unsigned int *v35; // [sp+20h] [bp-30h]
  char *v36; // [sp+24h] [bp-2Ch]
  _DWORD *v37; // [sp+28h] [bp-28h]

  v6 = 0;
  v7 = a3 % 0x2717;
  v37 = (_DWORD *)((char *)this + 82076);
  v35 = (unsigned int *)((char *)this + 82088);
  v8 = (char *)this + 2000;
  v9 = &v8[8 * a3];
  v36 = &v8[8 * (a3 % 0x2717)];
  v34 = 0;
  v10 = (int *)(v9 + 4);
  while ( 1 )
  {
    if ( *v35 <= a3 )
      rgl_error("Hash vector failed at index %d", a3);
    if ( a3 <= 0x2716 && *(_DWORD *)v9 == a3 )
    {
      v11 = *v10;
    }
    else
    {
      v12 = 1;
      v13 = v7;
      if ( *(_DWORD *)v36 == a3 )
        goto LABEL_12;
      do
      {
        v14 = v12;
        v13 = (v13 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v13 + 500) == a3 )
          break;
        ++v12;
      }
      while ( v14 < 1000 );
      v11 = -1;
      if ( v14 < 1000 )
LABEL_12:
        v11 = *((_DWORD *)this + 2 * v13 + 501);
    }
    if ( v6 >= *(_DWORD *)(23824 * (v11 & 0xF) + *(_DWORD *)(*v37 + 4 * (v11 >> 4)) + 580) )
      return v34;
    if ( *v35 <= a3 )
      rgl_error("Hash vector failed at index %d", a3);
    if ( a3 <= 0x2716 && *(_DWORD *)v9 == a3 )
    {
      v15 = *v10;
    }
    else
    {
      v16 = 1;
      v17 = v7;
      if ( *(_DWORD *)v36 == a3 )
        goto LABEL_23;
      do
      {
        v18 = v16;
        v17 = (v17 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v17 + 500) == a3 )
          break;
        ++v16;
      }
      while ( v18 < 1000 );
      v15 = -1;
      if ( v18 < 1000 )
LABEL_23:
        v15 = *((_DWORD *)this + 2 * v17 + 501);
    }
    if ( *(_DWORD *)(*(_DWORD *)(23824 * (v15 & 0xF) + *(_DWORD *)(*v37 + 4 * (v15 >> 4)) + 568) + 32 * v6 + 4) == a2 )
    {
      v19 = *v35;
      if ( a4 == 1 )
      {
        if ( v19 <= a3 )
          rgl_error("Hash vector failed at index %d", a3);
        if ( a3 <= 0x2716 && *(_DWORD *)v9 == a3 )
        {
          v20 = *v10;
        }
        else
        {
          v22 = 1;
          v23 = v7;
          if ( *(_DWORD *)v36 == a3 )
            goto LABEL_40;
          do
          {
            v24 = v22;
            v23 = (v23 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v23 + 500) == a3 )
              break;
            ++v22;
          }
          while ( v24 < 1000 );
          v20 = -1;
          if ( v24 < 1000 )
LABEL_40:
            v20 = *((_DWORD *)this + 2 * v23 + 501);
        }
        if ( (*(_BYTE *)(*(_DWORD *)(23824 * (v20 & 0xF) + *(_DWORD *)(*v37 + 4 * (v20 >> 4)) + 568) + 32 * v6 + 8) & 1) != 0 )
          goto LABEL_49;
      }
      else
      {
        if ( v19 <= a3 )
          rgl_error("Hash vector failed at index %d", a3);
        if ( a3 <= 0x2716 && *(_DWORD *)v9 == a3 )
        {
          v21 = *v10;
        }
        else
        {
          v25 = 1;
          v26 = v7;
          if ( *(_DWORD *)v36 == a3 )
            goto LABEL_47;
          do
          {
            v27 = v25;
            v26 = (v26 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v26 + 500) == a3 )
              break;
            ++v25;
          }
          while ( v27 < 1000 );
          v21 = -1;
          if ( v27 < 1000 )
LABEL_47:
            v21 = *((_DWORD *)this + 2 * v26 + 501);
        }
        if ( (*(_BYTE *)(*(_DWORD *)(23824 * (v21 & 0xF) + *(_DWORD *)(*v37 + 4 * (v21 >> 4)) + 568) + 32 * v6 + 8) & 1) == 0 )
        {
LABEL_49:
          if ( *v35 <= a3 )
            rgl_error("Hash vector failed at index %d", a3);
          if ( a3 <= 0x2716 && *(_DWORD *)v9 == a3 )
          {
            v28 = *v10;
          }
          else
          {
            v29 = 1;
            v30 = v7;
            if ( *(_DWORD *)v36 == a3 )
              goto LABEL_58;
            do
            {
              v31 = v29;
              v30 = (v30 + 79) % 10007;
              if ( *((_DWORD *)this + 2 * v30 + 500) == a3 )
                break;
              ++v29;
            }
            while ( v31 < 1000 );
            v28 = -1;
            if ( v31 < 1000 )
LABEL_58:
              v28 = *((_DWORD *)this + 2 * v30 + 501);
          }
          v34 += *(_DWORD *)(*(_DWORD *)(23824 * (v28 & 0xF) + *(_DWORD *)(*v37 + 4 * (v28 >> 4)) + 568) + 32 * v6);
        }
      }
    }
    ++v6;
  }
}
