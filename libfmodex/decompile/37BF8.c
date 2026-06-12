/*
 * func-name: sub_37BF8
 * func-address: 0x37bf8
 * export-type: decompile
 * callers: 0x33188
 * callees: 0x36d38, 0x37644, 0x3bb74, 0xa4820, 0xa87e0, 0xadb74, 0xadb98, 0xade1c
 */

int __fastcall sub_37BF8(_DWORD *a1, int a2)
{
  int v2; // r3
  int result; // r0
  _DWORD *v6; // r2
  int v7; // r2
  int v8; // r3
  bool v9; // zf
  int v10; // r3
  bool v11; // zf
  int v12; // r1
  int v13; // r1
  _DWORD *v14; // r2
  int v15; // lr
  int v16; // r0
  int v17; // r7
  int v18; // lr
  _DWORD *v19; // r2
  int v20; // r1
  int v21; // r0
  int **v22; // r3
  int *i; // r1
  int v24; // r1
  int v25; // r11
  int v26; // r9
  int v27; // r2
  _DWORD *v28; // r3
  int v29; // r1
  int v30; // r3
  int v31; // r3
  _DWORD *v32; // r8
  _DWORD *v33; // r3
  int v34; // r2
  int v35; // r1
  int v36; // r2
  int v37; // r0
  _DWORD *v38; // r3
  int v39; // r2
  int v40; // r1
  int v41; // r1
  void (__fastcall ***v42)(_DWORD); // r3
  int v43; // r2
  int v44; // r3
  int v45; // r1
  int v46; // r1
  int *v47; // r0
  int v48; // r12
  int v49; // r3
  int v50; // r1
  int v51; // r7
  int v52; // r8
  _DWORD *v53; // r3
  int v54; // r5
  int v55; // r2
  int v56; // r1
  _DWORD *v57; // r3
  int v58; // lr
  int v59; // r2
  int v60; // r0
  int v61; // r2
  int v62; // [sp+0h] [bp-30h]

  v2 = a1[15];
  if ( (v2 & 0x20) != 0 )
    return 36;
  if ( (v2 & 0x100) != 0 )
    return 68;
  if ( (v2 & 0x200) != 0 )
    return 69;
  v6 = (_DWORD *)a1[34];
  if ( v6 )
  {
    if ( a1 == v6 )
    {
      v61 = a1[37];
      if ( v61 )
      {
        if ( (*(_DWORD *)(v61 + 60) & 0x20) == 0 )
          return 73;
      }
    }
  }
  v7 = a1[16];
  a1[15] = v2 | 0x20;
  if ( v7 && *(_DWORD *)(v7 + 272) )
    sub_A4820();
  v8 = a1[69];
  v9 = v8 == 2;
  if ( v8 != 2 )
    v9 = v8 == 0;
  if ( v9 )
    goto LABEL_29;
  do
  {
    do
    {
      sub_ADE1C(2);
      v10 = a1[69];
      v11 = v10 == 2;
      if ( v10 != 2 )
        v11 = v10 == 0;
    }
    while ( !v11 );
LABEL_29:
    ;
  }
  while ( (a1[15] & 1) != 0 );
  v21 = a1[62];
  if ( !v21 || (result = sub_3BB74(v21, a1)) == 0 )
  {
    v22 = (int **)a1[65];
    if ( v22 )
    {
      for ( i = *v22; (int *)a1[66] != *v22; i = *v22 )
      {
        sub_36D38((int)a1, i, 1);
        v22 = (int **)a1[65];
      }
      sub_A87E0(_data_start[1], v22, "../src/fmod_soundi.cpp", 726);
      a1[66] = 0;
      a1[65] = 0;
    }
    v24 = a1[67];
    if ( v24 )
    {
      sub_A87E0(_data_start[1], v24, "../src/fmod_soundi.cpp", 733);
      a1[67] = 0;
    }
    v25 = a1[16];
    v26 = a1[68];
    if ( (*(int (__fastcall **)(_DWORD *))(*a1 + 8))(a1)
      && (v27 = a1[16]) != 0
      && ((v28 = (_DWORD *)a1[37]) == 0 || a1 == v28 || v27 != v28[16]) )
    {
      v29 = a1[85];
      if ( v29 )
      {
        v30 = a1[15];
        *(_BYTE *)(v29 + 96) = 1;
        if ( (v30 & 4) == 0 )
          a1[15] = v30 | 0x40;
      }
      v31 = a1[62];
      if ( (*(_DWORD *)(v31 + 24) & 1) != 0 )
      {
        v32 = a1 + 82;
      }
      else
      {
        v32 = a1 + 82;
        if ( (a1 + 82 != (_DWORD *)a1[82] || v32 != (_DWORD *)a1[83]) && (a1[15] & 0x40) == 0 )
        {
          do
            sub_ADE1C(2);
          while ( (a1[15] & 0x40) == 0 );
          v31 = a1[62];
        }
      }
      sub_ADB98(*(_DWORD *)(v31 + 23556));
      v33 = (_DWORD *)a1[83];
      v34 = a1[82];
      v35 = a1[62];
      a1[84] = 0;
      *v33 = v34;
      v36 = a1[82];
      v37 = *(_DWORD *)(v35 + 23556);
      a1[82] = v32;
      *(_DWORD *)(v36 + 4) = v33;
      a1[83] = v32;
      sub_ADB74(v37);
      v38 = (_DWORD *)a1[86];
      v62 = a1[85];
      if ( v38 )
      {
        v38[16] = 0;
        (*(void (__fastcall **)(_DWORD *, int))(*v38 + 20))(v38, 1);
        a1[86] = 0;
      }
    }
    else
    {
      v62 = 0;
    }
    v39 = a1[35];
    if ( v39 )
    {
      v40 = a1[33];
      if ( v40 )
      {
        if ( a1[36] && v39 > 0 )
        {
          v51 = 0;
          v52 = 1;
          do
          {
            v53 = *(_DWORD **)(v40 + v51);
            if ( v53 )
            {
              v55 = v53[68];
              if ( v53[16] == v25 )
                v53[16] = 0;
              if ( v55 == v26 )
              {
                v53[68] = 0;
                v53 = *(_DWORD **)(v40 + v51);
              }
              if ( (*(int (__fastcall **)(_DWORD *))(*v53 + 8))(v53) )
              {
                v56 = a1[33];
                v57 = *(_DWORD **)(v56 + v51);
                if ( v57[85] == v62 )
                  v57[85] = 0;
              }
              else
              {
                v56 = a1[33];
                v57 = *(_DWORD **)(v56 + v51);
              }
              if ( v57[34] )
              {
                v58 = a1[35];
                v54 = v52;
                if ( v58 > v52 )
                {
                  v59 = 4 * v52;
                  v60 = v52;
                  while ( 1 )
                  {
                    ++v60;
                    if ( *(_DWORD **)(v56 + v59) == v57 )
                      *(_DWORD *)(v56 + v59) = 0;
                    v59 += 4;
                    if ( v58 <= v60 )
                      break;
                    v57 = *(_DWORD **)(v56 + v51);
                  }
                  v57 = *(_DWORD **)(v56 + v51);
                }
              }
              else
              {
                v54 = v52;
              }
              (*(void (__fastcall **)(_DWORD *, int))(*v57 + 20))(v57, 1);
              v40 = a1[33];
              v39 = a1[35];
              *(_DWORD *)(v40 + v51) = 0;
            }
            else
            {
              v54 = v52;
            }
            v51 += 4;
            ++v52;
          }
          while ( v39 > v54 );
        }
        sub_A87E0(_data_start[1], v40, "../src/fmod_soundi.cpp", 856);
        v41 = a1[34];
        a1[33] = 0;
        if ( v41 )
        {
          sub_A87E0(_data_start[1], v41, "../src/fmod_soundi.cpp", 861);
          a1[34] = 0;
        }
      }
    }
    v42 = (void (__fastcall ***)(_DWORD))a1[16];
    if ( v42 )
    {
      v43 = a1[37];
      if ( !v43 || a1 == (_DWORD *)v43 || v42 != *(void (__fastcall ****)(_DWORD))(v43 + 64) )
      {
        (**v42)(a1[16]);
        a1[16] = 0;
      }
    }
    if ( !(*(int (__fastcall **)(_DWORD *))(*a1 + 8))(a1) )
      goto LABEL_72;
    v44 = a1[37];
    if ( v44 )
    {
      v45 = a1[85];
      if ( *(_DWORD *)(v44 + 340) == v45 )
        goto LABEL_71;
    }
    else
    {
      v45 = a1[85];
    }
    if ( !v45 )
    {
LABEL_72:
      v46 = a1[68];
      if ( v46 )
      {
        v47 = (int *)a1[37];
        if ( !v47 || v46 != v47[68] )
        {
          sub_A87E0(_data_start[1], v46, "../src/fmod_soundi.cpp", 903);
          v47 = (int *)a1[37];
        }
        a1[68] = 0;
      }
      else
      {
        v47 = (int *)a1[37];
      }
      if ( v47 )
      {
        v48 = v47[35];
        if ( v48 > 0 )
        {
          v49 = v47[33];
          v50 = 0;
          while ( !v49 || *(_DWORD **)(v49 + 4 * v50) != a1 )
          {
            if ( ++v50 == v48 )
              goto LABEL_21;
          }
          sub_37644(v47, v50, 0, 1);
        }
      }
LABEL_21:
      v12 = a1[39];
      if ( v12 )
      {
        sub_A87E0(_data_start[1], v12, "../src/fmod_soundi.cpp", 928);
        a1[39] = 0;
      }
      v13 = a1[8];
      if ( v13 )
      {
        sub_A87E0(_data_start[1], v13, "../src/fmod_soundi.cpp", 935);
        a1[8] = 0;
      }
      sub_ADB98(dword_1051B4);
      v14 = (_DWORD *)a1[2];
      v15 = a1[1];
      v16 = dword_1051B4;
      a1[73] = 0;
      *v14 = v15;
      v17 = a1[1];
      v18 = a1[71];
      a1[1] = a1 + 1;
      *(_DWORD *)(v17 + 4) = v14;
      v19 = (_DWORD *)a1[72];
      a1[3] = 0;
      a1[2] = a1 + 1;
      *v19 = v18;
      v20 = a1[71];
      a1[71] = a1 + 71;
      *(_DWORD *)(v20 + 4) = v19;
      a1[72] = a1 + 71;
      sub_ADB74(v16);
      if ( !a2 || a1[34] )
        return 0;
      sub_A87E0(_data_start[1], a1, "../src/fmod_soundi.cpp", 950);
      return 0;
    }
    sub_A87E0(_data_start[1], v45, "../src/fmod_soundi.cpp", 893);
LABEL_71:
    a1[85] = 0;
    goto LABEL_72;
  }
  return result;
}
