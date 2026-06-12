/*
 * func-name: _ZN4Game24remove_troops_from_partyEiiibb
 * func-address: 0x1a188c
 * export-type: decompile
 * callers: 0x1555e0, 0x1ca804
 * callees: 0x1a205c, 0x1b1bec, 0x2131cc
 */

int __fastcall Game::remove_troops_from_party(Game *this, unsigned int a2, int a3, int a4, int a5, int a6)
{
  int v8; // r5
  int v9; // r10
  unsigned int v10; // r4
  char *v11; // r0
  char *v12; // r11
  int v13; // r2
  int v14; // r2
  int v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r2
  int v19; // r0
  int v20; // r1
  unsigned int v21; // r0
  int v22; // r2
  int v23; // r2
  int v24; // r2
  int v25; // r0
  int v26; // r1
  int v27; // r2
  int v28; // r0
  int v29; // r1
  int result; // r0
  int v31; // r1
  int v32; // r0
  int v33; // r3
  int v34; // r2
  int v35; // r2
  int v36; // r8
  int v37; // r0
  int v38; // r2
  int v39; // r1
  __int16 v40; // r9
  int v41; // r11
  int v42; // r1
  int v43; // r4
  _DWORD *v44; // r7
  int v45; // r2
  int v46; // r5
  int *v47; // r7
  int v48; // t1
  int v49; // r6
  int *v50; // r1
  int v51; // r2
  int v52; // t1
  _DWORD *v53; // r3
  int v54; // r0
  int *v55; // r3
  int v56; // r7
  int v57; // t1
  int v58; // r7
  int v59; // r7
  int *v60; // r7
  int v61; // t1
  int v62; // r2
  int *v63; // r2
  int v64; // t1
  int v65; // r2
  _BYTE *v66; // r0
  int *v67; // r1
  int *v68; // r6
  int *v69; // r0
  int v70; // r7
  int v71; // r3
  __int64 *v72; // r2
  __int64 v73; // d16
  __int64 v74; // d17
  __int64 v75; // d18
  __int64 v76; // d19
  __int64 *v77; // r7
  _DWORD *v78; // r1
  int v79; // t1
  int v80; // r7
  unsigned int v81; // r4
  unsigned int v82; // r3
  int v83; // r0
  unsigned int *v86; // [sp+8h] [bp-58h]
  int *v87; // [sp+Ch] [bp-54h]
  char *v88; // [sp+10h] [bp-50h]
  _DWORD *v89; // [sp+14h] [bp-4Ch]
  char v90[72]; // [sp+18h] [bp-48h] BYREF

  v8 = 0;
  v9 = -1;
  v10 = a2 % 0x2717;
  v89 = (_DWORD *)((char *)this + 82076);
  v86 = (unsigned int *)((char *)this + 82088);
  v11 = (char *)this + 2000;
  v12 = &v11[8 * a2];
  v88 = &v11[8 * (a2 % 0x2717)];
  v87 = (int *)(v12 + 4);
  while ( 1 )
  {
    if ( *v86 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *(_DWORD *)v12 == a2 )
    {
      v13 = *v87;
    }
    else
    {
      v14 = 1;
      v15 = v10;
      if ( *(_DWORD *)v88 == a2 )
        goto LABEL_12;
      do
      {
        v16 = v14;
        v15 = (v15 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v15 + 500) == a2 )
          break;
        ++v14;
      }
      while ( v16 < 1000 );
      v13 = -1;
      if ( v16 < 1000 )
LABEL_12:
        v13 = *((_DWORD *)this + 2 * v15 + 501);
    }
    if ( v8 >= *(_DWORD *)(23824 * (v13 & 0xF) + *(_DWORD *)(*v89 + 4 * (v13 >> 4)) + 580) )
      break;
    if ( *v86 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *(_DWORD *)v12 == a2 )
    {
      v17 = *v87;
    }
    else
    {
      v18 = 1;
      v19 = v10;
      if ( *(_DWORD *)v88 == a2 )
        goto LABEL_23;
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
LABEL_23:
        v17 = *((_DWORD *)this + 2 * v19 + 501);
    }
    if ( *(_DWORD *)(*(_DWORD *)(23824 * (v17 & 0xF) + *(_DWORD *)(*v89 + 4 * (v17 >> 4)) + 568) + 32 * v8 + 4) == a3 )
    {
      v21 = *v86;
      if ( a5 == 1 )
      {
        if ( v21 <= a2 )
          rgl_error("Hash vector failed at index %d", a2);
        if ( a2 <= 0x2716 && *(_DWORD *)v12 == a2 )
        {
          v22 = *v87;
        }
        else
        {
          v24 = 1;
          v25 = v10;
          if ( *(_DWORD *)v88 == a2 )
            goto LABEL_40;
          do
          {
            v26 = v24;
            v25 = (v25 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v25 + 500) == a2 )
              break;
            ++v24;
          }
          while ( v26 < 1000 );
          v22 = -1;
          if ( v26 < 1000 )
LABEL_40:
            v22 = *((_DWORD *)this + 2 * v25 + 501);
        }
        if ( (*(_BYTE *)(*(_DWORD *)(23824 * (v22 & 0xF) + *(_DWORD *)(*v89 + 4 * (v22 >> 4)) + 568) + 32 * v8 + 8) & 1) != 0 )
          v9 = v8;
      }
      else
      {
        if ( v21 <= a2 )
          rgl_error("Hash vector failed at index %d", a2);
        if ( a2 <= 0x2716 && *(_DWORD *)v12 == a2 )
        {
          v23 = *v87;
        }
        else
        {
          v27 = 1;
          v28 = v10;
          if ( *(_DWORD *)v88 == a2 )
            goto LABEL_48;
          do
          {
            v29 = v27;
            v28 = (v28 + 79) % 10007;
            if ( *((_DWORD *)this + 2 * v28 + 500) == a2 )
              break;
            ++v27;
          }
          while ( v29 < 1000 );
          v23 = -1;
          if ( v29 < 1000 )
LABEL_48:
            v23 = *((_DWORD *)this + 2 * v28 + 501);
        }
        if ( (*(_BYTE *)(*(_DWORD *)(23824 * (v23 & 0xF) + *(_DWORD *)(*v89 + 4 * (v23 >> 4)) + 568) + 32 * v8 + 8) & 1) == 0 )
          v9 = v8;
      }
    }
    ++v8;
  }
  result = 0;
  if ( v9 >= 0 )
  {
    if ( *v86 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *(_DWORD *)v12 == a2 )
    {
      v31 = *v87;
    }
    else
    {
      v32 = v10;
      if ( *(_DWORD *)v88 == a2 )
        goto LABEL_62;
      v33 = 1;
      v32 = v10;
      do
      {
        v34 = v33;
        v32 = (v32 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v32 + 500) == a2 )
          break;
        ++v33;
      }
      while ( v34 < 1000 );
      v31 = -1;
      if ( v34 < 1000 )
LABEL_62:
        v31 = *((_DWORD *)this + 2 * v32 + 501);
    }
    v35 = a4;
    if ( *(_DWORD *)(*(_DWORD *)(23824 * (v31 & 0xF) + *(_DWORD *)(*v89 + 4 * (v31 >> 4)) + 568) + 32 * v9) < a4 )
      v35 = *(_DWORD *)(*(_DWORD *)(23824 * (v31 & 0xF) + *(_DWORD *)(*v89 + 4 * (v31 >> 4)) + 568) + 32 * v9);
    v36 = v35;
    if ( *v86 <= a2 )
      rgl_error("Hash vector failed at index %d", a2);
    if ( a2 <= 0x2716 && *(_DWORD *)v12 == a2 )
    {
      v37 = *v87;
    }
    else
    {
      if ( *(_DWORD *)v88 == a2 )
        goto LABEL_75;
      v38 = 1;
      do
      {
        v39 = v38;
        v10 = (int)(v10 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v10 + 500) == a2 )
          break;
        ++v38;
      }
      while ( v39 < 1000 );
      v37 = -1;
      if ( v39 < 1000 )
LABEL_75:
        v37 = *((_DWORD *)this + 2 * v10 + 501);
    }
    v40 = v37 & 0xF;
    v41 = *(_DWORD *)(*v89 + 4 * (v37 >> 4));
    v42 = 23824 * (v37 & 0xF) + v41;
    if ( *((_DWORD *)this + 434) == a2 )
    {
      v43 = *(_DWORD *)(v42 + 568);
      v44 = (_DWORD *)(v43 + 32 * v9);
      v45 = *v44 - v36;
      *v44 = v45;
      v48 = v44[4];
      v47 = v44 + 4;
      v46 = v48;
      if ( a6 == 1 )
      {
        v49 = v46 - v36;
        if ( v46 - v36 <= 0 )
          v49 = 0;
        *v47 = v49;
      }
      else if ( v46 > v45 )
      {
        *v47 = v45;
      }
      v59 = v43 + 32 * v9;
      v61 = *(_DWORD *)(v59 + 20);
      v60 = (int *)(v59 + 20);
      if ( v61 > v45 )
        *v60 = v45;
      if ( *(int *)(*(_DWORD *)(v42 + 568) + 32 * v9) <= 0 )
        Party::remove_stack((Party *)v90, v42, (int (*)[32][32])v9);
      *(_BYTE *)(23824 * v40 + v41 + 596) = 1;
      return v36;
    }
    else
    {
      v52 = *(_DWORD *)(v42 + 568);
      v50 = (int *)(v42 + 568);
      v51 = v52;
      v53 = (_DWORD *)(v52 + 32 * v9);
      v54 = *v53 - v36;
      *v53 = v54;
      v57 = v53[4];
      v55 = v53 + 4;
      v56 = v57;
      if ( a6 == 1 )
      {
        v58 = v56 - v36;
        if ( v58 <= 0 )
          v58 = 0;
        *v55 = v58;
      }
      else if ( v56 > v54 )
      {
        *v55 = v54;
      }
      v62 = v51 + 32 * v9;
      v64 = *(_DWORD *)(v62 + 20);
      v63 = (int *)(v62 + 20);
      if ( v64 > v54 )
        *v63 = v54;
      v65 = *v50;
      if ( *(int *)(*v50 + 32 * v9) < 1 )
      {
        v67 = (int *)(23824 * v40 + v41);
        v68 = v67 + 145;
        v69 = v67 + 142;
        v70 = v67[145] - 1;
        if ( v70 > v9 )
        {
          v71 = 32 * v9 + 32;
          do
          {
            v72 = (__int64 *)(v65 + v71);
            v71 += 32;
            v73 = *v72;
            v74 = v72[1];
            ++v9;
            v75 = v72[2];
            v76 = v72[3];
            v77 = v72 - 4;
            v72 -= 2;
            *v77 = v73;
            v77[1] = v74;
            *v72 = v75;
            v72[1] = v76;
            v65 = *v69;
            v70 = *v68 - 1;
          }
          while ( v9 < v70 );
        }
        *(_DWORD *)(v65 + 32 * v70 + 4) = -1;
        *(_DWORD *)(*v69 + 32 * *v68 - 32) = 0;
        v79 = v67[143];
        v78 = v67 + 143;
        v80 = *v68 - 1;
        v81 = (v79 - *v69) >> 5;
        v82 = v80;
        if ( v80 <= 32 )
          v82 = 32;
        if ( v81 >= v82 )
        {
          if ( v81 > v82 )
            *v78 = *v69 + 32 * v82;
        }
        else
        {
          std::vector<Party_stack>::_M_default_append(v69, v82 - v81);
        }
        v83 = 23824 * v40 + v41;
        *v68 = v80;
        *(_BYTE *)(v83 + 596) = 1;
        v66 = (_BYTE *)(v83 + 596);
      }
      else
      {
        v66 = (_BYTE *)(23824 * v40 + v41 + 596);
      }
      *v66 = 1;
      return v36;
    }
  }
  return result;
}
