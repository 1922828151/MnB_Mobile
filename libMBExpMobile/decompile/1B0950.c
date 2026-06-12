/*
 * func-name: _ZN4Game29get_total_counts_in_party_auxEiRiS0_S0_S0_
 * func-address: 0x1b0950
 * export-type: decompile
 * callers: 0x1a9d8c, 0x1b0950, 0x1b22b0, 0x1b2ac0, 0x1c9cf4, 0x1cd5bc, 0x277d9c, 0x278af4
 * callees: 0x1b0950, 0x2131cc
 */

int __fastcall Game::get_total_counts_in_party_aux(Game *this, unsigned int a2, int *a3, int *a4, int *a5, int *a6)
{
  int result; // r0
  int *v9; // r1
  unsigned int v10; // r1
  int v11; // r5
  int v12; // r4
  int v13; // r1
  _DWORD *v14; // r8
  char *v15; // r11
  unsigned int v16; // r9
  int v17; // r2
  int v18; // r2
  int v19; // r0
  int v20; // r1
  char *v21; // r4
  unsigned int v22; // r11
  int *v23; // r4
  int v24; // r2
  int v25; // r2
  int v26; // r0
  int v27; // r1
  int v28; // r9
  int v29; // r3
  int v30; // r3
  int v31; // r1
  int v32; // r2
  int v33; // r1
  char *v34; // r11
  int v35; // r2
  int v36; // r2
  int v37; // r0
  int v38; // r1
  int v39; // r2
  int v40; // r2
  int v41; // r2
  int v42; // r0
  int v43; // r1
  int v44; // r2
  int v45; // r0
  int v46; // r1
  int v47; // r1
  float *v48; // r2
  unsigned int i; // r5
  int v50; // r2
  int v51; // r2
  int v52; // r0
  int v53; // r1
  int v54; // r0
  int v55; // r2
  int v56; // r2
  int v57; // r0
  int v58; // r1
  _DWORD *v59; // [sp+30h] [bp-48h]
  char *v60; // [sp+34h] [bp-44h]
  char *v62; // [sp+3Ch] [bp-3Ch]
  int *v64; // [sp+44h] [bp-34h]
  _DWORD *v65; // [sp+48h] [bp-30h]
  _DWORD *v66; // [sp+4Ch] [bp-2Ch]
  int *v67; // [sp+50h] [bp-28h]

  v9 = (int *)((char *)&stru_140A8 + (_DWORD)this);
  result = *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  v67 = v9;
  if ( result > a2 )
  {
    if ( a2 <= 0x2716 )
    {
      v10 = a2;
      if ( *((_DWORD *)this + 2 * a2 + 500) == a2 )
        goto LABEL_107;
    }
    v10 = a2 % 0x2717;
    if ( *((_DWORD *)this + 2 * (a2 % 0x2717) + 500) == a2 )
      goto LABEL_107;
    v11 = 1;
    do
    {
      v12 = v11;
      v10 = (int)(v10 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * v10 + 500) == a2 )
        break;
      ++v11;
    }
    while ( v12 < 1000 );
    if ( v12 < 1000 )
    {
LABEL_107:
      v13 = *((_DWORD *)this + 2 * v10 + 501);
      if ( v13 >= 0 )
      {
        v14 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
        v59 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
        if ( *(_DWORD *)(23824 * (v13 & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                   + (((unsigned int)v13 >> 2) & 0x3FFFFFFC))
                       + 4) == 1 )
        {
          v15 = 0;
          v16 = a2 % 0x2717;
          v60 = (char *)this + 82132;
          v65 = (_DWORD *)((char *)this + 8 * a2 + 2000);
          v64 = v65 + 1;
          v66 = (_DWORD *)((char *)this + 8 * (a2 % 0x2717) + 2000);
          while ( 1 )
          {
            if ( result <= a2 )
              rgl_error("Hash vector failed at index %d", a2);
            if ( a2 <= 0x2716 && *v65 == a2 )
            {
              v17 = *v64;
            }
            else
            {
              v18 = 1;
              v19 = v16;
              if ( *v66 == a2 )
                goto LABEL_22;
              do
              {
                v20 = v18;
                v19 = (v19 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v19 + 500) == a2 )
                  break;
                ++v18;
              }
              while ( v20 < 1000 );
              v17 = -1;
              if ( v20 < 1000 )
LABEL_22:
                v17 = *((_DWORD *)this + 2 * v19 + 501);
            }
            if ( (int)v15 >= *(_DWORD *)(23824 * (v17 & 0xF) + *(_DWORD *)(*v14 + 4 * (v17 >> 4)) + 580) )
              break;
            v21 = v15;
            v22 = v16;
            v62 = v21;
            if ( *v67 <= a2 )
              rgl_error("Hash vector failed at index %d", a2);
            if ( a2 <= 0x2716 && *v65 == a2 )
            {
              v23 = a4;
              v24 = *v64;
            }
            else
            {
              v25 = 1;
              v23 = a4;
              v26 = v16;
              if ( *v66 == a2 )
                goto LABEL_33;
              do
              {
                v27 = v25;
                v26 = (v26 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v26 + 500) == a2 )
                  break;
                ++v25;
              }
              while ( v27 < 1000 );
              v24 = -1;
              if ( v27 < 1000 )
LABEL_33:
                v24 = *((_DWORD *)this + 2 * v26 + 501);
            }
            v28 = *(_DWORD *)(*(_DWORD *)(23824 * (v24 & 0xF) + *(_DWORD *)(*v59 + 4 * (v24 >> 4)) + 568)
                            + 32 * (_DWORD)v62
                            + 8);
            if ( *v67 <= a2 )
              rgl_error("Hash vector failed at index %d", a2);
            a4 = v23;
            if ( a2 <= 0x2716 && *v65 == a2 )
            {
              v29 = *v64;
            }
            else
            {
              v30 = 1;
              v31 = v22;
              if ( *v66 == a2 )
                goto LABEL_43;
              do
              {
                v32 = v30;
                v31 = (v31 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v31 + 500) == a2 )
                  break;
                ++v30;
              }
              while ( v32 < 1000 );
              v29 = -1;
              if ( v32 < 1000 )
LABEL_43:
                v29 = *((_DWORD *)this + 2 * v31 + 501);
            }
            v14 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
            v33 = *(_DWORD *)(*(_DWORD *)(23824 * (v29 & 0xF) + *(_DWORD *)(*v59 + 4 * (v29 >> 4)) + 568)
                            + 32 * (_DWORD)v62);
            if ( (v28 & 1) != 0 )
            {
              v16 = v22;
              v34 = v62;
              *a5 += v33;
            }
            else
            {
              v16 = v22;
              *a3 += v33;
              if ( *v67 <= a2 )
                rgl_error("Hash vector failed at index %d", a2);
              v34 = v62;
              if ( a2 <= 0x2716 && *v65 == a2 )
              {
                v35 = *v64;
              }
              else
              {
                v36 = 1;
                v37 = v16;
                if ( *v66 == a2 )
                  goto LABEL_55;
                do
                {
                  v38 = v36;
                  v37 = (v37 + 79) % 10007;
                  if ( *((_DWORD *)this + 2 * v37 + 500) == a2 )
                    break;
                  ++v36;
                }
                while ( v38 < 1000 );
                v35 = -1;
                if ( v38 < 1000 )
LABEL_55:
                  v35 = *((_DWORD *)this + 2 * v37 + 501);
              }
              if ( (*(_BYTE *)(*(_DWORD *)v60
                             + 4040
                             * *(_DWORD *)(*(_DWORD *)(23824 * (v35 & 0xF) + *(_DWORD *)(*v59 + 4 * (v35 >> 4)) + 568)
                                         + 32 * (_DWORD)v62
                                         + 4)
                             + 584)
                  & 0x10) != 0 )
              {
                ++*a6;
                if ( *v67 <= a2 )
                  rgl_error("Hash vector failed at index %d", a2);
                if ( a2 <= 0x2716 && *v65 == a2 )
                {
                  v40 = *v64;
                }
                else
                {
                  v44 = 1;
                  v45 = v16;
                  if ( *v66 == a2 )
                    goto LABEL_77;
                  do
                  {
                    v46 = v44;
                    v45 = (v45 + 79) % 10007;
                    if ( *((_DWORD *)this + 2 * v45 + 500) == a2 )
                      break;
                    ++v44;
                  }
                  while ( v46 < 1000 );
                  v40 = -1;
                  if ( v46 < 1000 )
LABEL_77:
                    v40 = *((_DWORD *)this + 2 * v45 + 501);
                }
                v47 = *(_DWORD *)(*(_DWORD *)(23824 * (v40 & 0xF) + *(_DWORD *)(*v59 + 4 * (v40 >> 4)) + 568)
                                + 32 * (_DWORD)v62
                                + 4);
                v48 = &flt_451328;
                if ( *((_DWORD *)this + 439) == v47 )
                  v48 = &flt_45132C;
                if ( *(float *)(*(_DWORD *)v60 + 4040 * v47 + 696) < *v48 )
                  ++*v23;
              }
              else
              {
                if ( *v67 <= a2 )
                  rgl_error("Hash vector failed at index %d", a2);
                if ( a2 <= 0x2716 && *v65 == a2 )
                {
                  v39 = *v64;
                }
                else
                {
                  v41 = 1;
                  v42 = v16;
                  if ( *v66 == a2 )
                    goto LABEL_71;
                  do
                  {
                    v43 = v41;
                    v42 = (v42 + 79) % 10007;
                    if ( *((_DWORD *)this + 2 * v42 + 500) == a2 )
                      break;
                    ++v41;
                  }
                  while ( v43 < 1000 );
                  v39 = -1;
                  if ( v43 < 1000 )
LABEL_71:
                    v39 = *((_DWORD *)this + 2 * v42 + 501);
                }
                *v23 += *(_DWORD *)(*(_DWORD *)(23824 * (v39 & 0xF) + *(_DWORD *)(*v59 + 4 * (v39 >> 4)) + 568)
                                  + 32 * (_DWORD)v62
                                  + 16);
              }
            }
            v15 = v34 + 1;
            result = *v67;
          }
          for ( i = 0; ; ++i )
          {
            if ( *v67 <= a2 )
              rgl_error("Hash vector failed at index %d", a2);
            if ( a2 <= 0x2716 && *v65 == a2 )
            {
              v50 = *v64;
            }
            else
            {
              v51 = 1;
              v52 = v16;
              if ( *v66 == a2 )
                goto LABEL_93;
              do
              {
                v53 = v51;
                v52 = (v52 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v52 + 500) == a2 )
                  break;
                ++v51;
              }
              while ( v53 < 1000 );
              v50 = -1;
              if ( v53 < 1000 )
LABEL_93:
                v50 = *((_DWORD *)this + 2 * v52 + 501);
            }
            v54 = *(_DWORD *)(*v14 + 4 * (v50 >> 4));
            result = *(_DWORD *)(23824 * (v50 & 0xF) + v54 + 604) - *(_DWORD *)(23824 * (v50 & 0xF) + v54 + 600);
            if ( i >= result >> 2 )
              break;
            if ( *v67 <= a2 )
              rgl_error("Hash vector failed at index %d", a2);
            if ( a2 <= 0x2716 && *v65 == a2 )
            {
              v55 = *v64;
            }
            else
            {
              v56 = 1;
              v57 = v16;
              if ( *v66 == a2 )
                goto LABEL_104;
              do
              {
                v58 = v56;
                v57 = (v57 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v57 + 500) == a2 )
                  break;
                ++v56;
              }
              while ( v58 < 1000 );
              v55 = -1;
              if ( v58 < 1000 )
LABEL_104:
                v55 = *((_DWORD *)this + 2 * v57 + 501);
            }
            Game::get_total_counts_in_party_aux(
              this,
              *(_DWORD *)(*(_DWORD *)(23824 * (v55 & 0xF) + *(_DWORD *)(*v14 + 4 * (v55 >> 4)) + 600) + 4 * i),
              a3,
              a4,
              a5,
              a6);
          }
        }
      }
    }
  }
  return result;
}
