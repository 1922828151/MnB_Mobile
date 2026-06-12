/*
 * func-name: _ZN4Game19get_counts_in_partyEiRiS0_S0_
 * func-address: 0x332a58
 * export-type: decompile
 * callers: 0x33009c
 * callees: 0x2131cc
 */

unsigned int __fastcall Game::get_counts_in_party(Game *this, unsigned int a2, int *a3, int *a4, int *a5)
{
  unsigned int v5; // r6
  unsigned int result; // r0
  unsigned int *v8; // r10
  int v9; // r5
  int v10; // r4
  int v11; // r1
  _DWORD *v12; // r11
  signed int v13; // r5
  signed int v14; // r4
  _DWORD *v15; // r5
  int v16; // r2
  int v17; // r2
  unsigned int v18; // r0
  int v19; // r1
  int v20; // r2
  int v21; // r2
  unsigned int v22; // r0
  int v23; // r1
  int v24; // r11
  int v25; // r0
  signed int v26; // r5
  int v27; // r3
  int v28; // r3
  unsigned int v29; // r1
  int v30; // r2
  int v31; // r1
  int v32; // r2
  int *v33; // r2
  int v34; // r0
  int v35; // r2
  int v36; // r2
  unsigned int v37; // r0
  int v38; // r1
  int v39; // r2
  int v40; // r2
  unsigned int v41; // r0
  int v42; // r1
  int v43; // r1
  float *v44; // r2
  int v45; // r2
  unsigned int v46; // r0
  int v47; // r1
  int v48; // r0
  _DWORD *v49; // [sp+20h] [bp-40h]
  int *v52; // [sp+2Ch] [bp-34h]
  _DWORD *v53; // [sp+30h] [bp-30h]
  _DWORD *v54; // [sp+34h] [bp-2Ch]

  v5 = a2;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  v8 = (unsigned int *)((char *)this + 82088);
  result = *((_DWORD *)this + 20522);
  if ( result > a2 )
  {
    if ( a2 <= 0x2716 && *((_DWORD *)this + 2 * a2 + 500) == a2 )
      goto LABEL_85;
    a2 %= 0x2717u;
    if ( *((_DWORD *)this + 2 * a2 + 500) == v5 )
      goto LABEL_85;
    v9 = 1;
    do
    {
      v10 = v9;
      a2 = (int)(a2 + 79) % 10007;
      if ( *((_DWORD *)this + 2 * a2 + 500) == v5 )
        break;
      ++v9;
    }
    while ( v10 < 1000 );
    if ( v10 < 1000 )
    {
LABEL_85:
      v11 = *((_DWORD *)this + 2 * a2 + 501);
      if ( v11 >= 0 )
      {
        v12 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
        if ( *(_DWORD *)(23824 * (v11 & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this)
                                   + (((unsigned int)v11 >> 2) & 0x3FFFFFFC))
                       + 4) == 1 )
        {
          v13 = 0;
          v49 = (_DWORD *)((char *)this + 82132);
          v54 = (_DWORD *)((char *)this + 8 * (v5 % 0x2717) + 2000);
          v53 = (_DWORD *)((char *)this + 8 * v5 + 2000);
          v52 = v53 + 1;
          while ( 1 )
          {
            v14 = v13;
            if ( result <= v5 )
              rgl_error("Hash vector failed at index %d", v5);
            v15 = v12;
            if ( v5 <= 0x2716 && *v53 == v5 )
            {
              v16 = *v52;
            }
            else
            {
              v17 = 1;
              v18 = v5 % 0x2717;
              if ( *v54 == v5 )
                goto LABEL_22;
              do
              {
                v19 = v17;
                v18 = (int)(v18 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v18 + 500) == v5 )
                  break;
                ++v17;
              }
              while ( v19 < 1000 );
              v16 = -1;
              if ( v19 < 1000 )
LABEL_22:
                v16 = *((_DWORD *)this + 2 * v18 + 501);
            }
            result = *(_DWORD *)(23824 * (v16 & 0xF) + *(_DWORD *)(*v12 + 4 * (v16 >> 4)) + 580);
            if ( v14 >= (int)result )
              return result;
            if ( *v8 <= v5 )
              rgl_error("Hash vector failed at index %d", v5);
            if ( v5 <= 0x2716 && *v53 == v5 )
            {
              v20 = *v52;
            }
            else
            {
              v21 = 1;
              v22 = v5 % 0x2717;
              if ( *v54 == v5 )
                goto LABEL_33;
              do
              {
                v23 = v21;
                v22 = (int)(v22 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v22 + 500) == v5 )
                  break;
                ++v21;
              }
              while ( v23 < 1000 );
              v20 = -1;
              if ( v23 < 1000 )
LABEL_33:
                v20 = *((_DWORD *)this + 2 * v22 + 501);
            }
            v24 = *(_DWORD *)(*(_DWORD *)(23824 * (v20 & 0xF) + *(_DWORD *)(*v12 + 4 * (v20 >> 4)) + 568) + 32 * v14 + 8);
            if ( *v8 <= v5 )
              rgl_error("Hash vector failed at index %d", v5);
            v25 = v24 & 1;
            v12 = v15;
            if ( v5 <= 0x2716 && *v53 == v5 )
            {
              v26 = v14;
              v27 = *v52;
            }
            else
            {
              v28 = 1;
              v26 = v14;
              v29 = v5 % 0x2717;
              if ( *v54 == v5 )
                goto LABEL_43;
              do
              {
                v30 = v28;
                v29 = (int)(v29 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v29 + 500) == v5 )
                  break;
                ++v28;
              }
              while ( v30 < 1000 );
              v27 = -1;
              if ( v30 < 1000 )
LABEL_43:
                v27 = *((_DWORD *)this + 2 * v29 + 501);
            }
            v31 = *(_DWORD *)(23824 * (v27 & 0xF) + *(_DWORD *)(*v12 + 4 * (v27 >> 4)) + 568);
            if ( v25 )
              break;
            if ( (*(_BYTE *)(*v49 + 4040 * *(_DWORD *)(v31 + 32 * v26 + 4) + 584) & 0x10) == 0 )
            {
              if ( *v8 <= v5 )
                rgl_error("Hash vector failed at index %d", v5);
              if ( v5 <= 0x2716 && *v53 == v5 )
              {
                v32 = *v52;
              }
              else
              {
                v36 = 1;
                v37 = v5 % 0x2717;
                if ( *v54 == v5 )
                  goto LABEL_61;
                do
                {
                  v38 = v36;
                  v37 = (int)(v37 + 79) % 10007;
                  if ( *((_DWORD *)this + 2 * v37 + 500) == v5 )
                    break;
                  ++v36;
                }
                while ( v38 < 1000 );
                v32 = -1;
                if ( v38 < 1000 )
LABEL_61:
                  v32 = *((_DWORD *)this + 2 * v37 + 501);
              }
              *a3 += *(_DWORD *)(*(_DWORD *)(23824 * (v32 & 0xF) + *(_DWORD *)(*v12 + 4 * (v32 >> 4)) + 568) + 32 * v26);
              if ( *v8 <= v5 )
                rgl_error("Hash vector failed at index %d", v5);
              if ( v5 <= 0x2716 && *v53 == v5 )
              {
                v39 = *v52;
              }
              else
              {
                v45 = 1;
                v46 = v5 % 0x2717;
                if ( *v54 == v5 )
                  goto LABEL_80;
                do
                {
                  v47 = v45;
                  v46 = (int)(v46 + 79) % 10007;
                  if ( *((_DWORD *)this + 2 * v46 + 500) == v5 )
                    break;
                  ++v45;
                }
                while ( v47 < 1000 );
                v39 = -1;
                if ( v47 < 1000 )
LABEL_80:
                  v39 = *((_DWORD *)this + 2 * v46 + 501);
              }
              v48 = 23824 * (v39 & 0xF) + *(_DWORD *)(*v12 + 4 * (v39 >> 4));
              v33 = a4;
              v34 = *a4 + *(_DWORD *)(*(_DWORD *)(v48 + 568) + 32 * v26 + 16);
              goto LABEL_82;
            }
            ++*a3;
            if ( *v8 <= v5 )
              rgl_error("Hash vector failed at index %d", v5);
            if ( v5 <= 0x2716 && *v53 == v5 )
            {
              v35 = *v52;
            }
            else
            {
              v40 = 1;
              v41 = v5 % 0x2717;
              if ( *v54 == v5 )
                goto LABEL_71;
              do
              {
                v42 = v40;
                v41 = (int)(v41 + 79) % 10007;
                if ( *((_DWORD *)this + 2 * v41 + 500) == v5 )
                  break;
                ++v40;
              }
              while ( v42 < 1000 );
              v35 = -1;
              if ( v42 < 1000 )
LABEL_71:
                v35 = *((_DWORD *)this + 2 * v41 + 501);
            }
            v43 = *(_DWORD *)(*(_DWORD *)(23824 * (v35 & 0xF) + *(_DWORD *)(*v12 + 4 * (v35 >> 4)) + 568) + 32 * v26 + 4);
            v44 = &flt_451328;
            if ( *((_DWORD *)this + 439) == v43 )
              v44 = &flt_45132C;
            if ( *(float *)(*v49 + 4040 * v43 + 696) < *v44 )
              ++*a4;
LABEL_12:
            result = *v8;
            v13 = v26 + 1;
          }
          v33 = a5;
          v34 = *a5 + *(_DWORD *)(v31 + 32 * v26);
LABEL_82:
          *v33 = v34;
          goto LABEL_12;
        }
      }
    }
  }
  return result;
}
