/*
 * func-name: sub_364160
 * func-address: 0x364160
 * export-type: decompile
 * callers: 0x364ac8
 * callees: 0x50d70, 0x51c94, 0x351aa0, 0x35c528, 0x35c674, 0x35d364, 0x35d3d0, 0x3873cc, 0x38740c, 0x387fac, 0x388484, 0x39b1c8
 */

_DWORD *__fastcall sub_364160(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _DWORD *a8,
        unsigned __int64 *a9)
{
  int v9; // r7
  __int64 v10; // r10
  int v11; // r4
  int v12; // r0
  int v13; // r5
  int v14; // r6
  int v15; // r0
  int v16; // r3
  int v17; // r0
  int v18; // r4
  unsigned __int64 v19; // r8
  int v20; // r5
  __int64 v21; // r0
  _DWORD *v22; // r12
  int v23; // r3
  unsigned int v24; // r3
  _DWORD *v25; // r3
  bool v26; // zf
  int v27; // r3
  int v28; // r7
  int v29; // r12
  int v30; // r3
  void *v31; // r3
  int v32; // r1
  unsigned __int64 v34; // r2
  int *v35; // r3
  int v36; // r0
  bool v37; // zf
  int v38; // r0
  int v39; // r11
  __int64 v40; // r0
  unsigned int v41; // r3
  _DWORD *v42; // r3
  bool v43; // zf
  int v44; // r3
  int *v45; // r3
  unsigned int v46; // r2
  int v47; // r0
  int v48; // r2
  int v49; // r6
  int v50; // r9
  int v51; // r7
  int v52; // r5
  unsigned int v53; // r3
  int v54; // r3
  unsigned __int64 v55; // r2
  int v56; // r5
  int v57; // r12
  int v58; // r2
  int v59; // r0
  int v60; // r2
  int v61; // r2
  int v62; // r3
  unsigned int *v63; // r12
  int v64; // r2
  size_t n; // [sp+2Eh] [bp-34h]
  int v66; // [sp+32h] [bp-30h]
  int v67; // [sp+36h] [bp-2Ch]
  unsigned __int64 v68; // [sp+3Ah] [bp-28h]
  unsigned __int64 v69; // [sp+42h] [bp-20h]
  char v71; // [sp+56h] [bp-Ch]
  _BOOL4 v72; // [sp+5Ah] [bp-8h]
  _DWORD *v73; // [sp+62h] [bp+0h] BYREF
  int v74; // [sp+66h] [bp+4h]
  char v75[4]; // [sp+6Eh] [bp+Ch] BYREF
  _DWORD v76[2]; // [sp+76h] [bp+14h] BYREF

  v11 = a7;
  v73 = a3;
  v74 = a4;
  v12 = sub_35C674((int)v75, (_DWORD *)(a7 + 108));
  v13 = *(_DWORD *)(v11 + 12) & 0x4A;
  if ( v13 == 64 )
    v9 = 8;
  v14 = v12;
  if ( v13 != 64 )
  {
    if ( v13 == 8 )
      v9 = 16;
    else
      v9 = 10;
  }
  if ( sub_35D3D0((int)&v73, (int)&a5) )
  {
    HIDWORD(v10) = 0;
    v72 = 0;
  }
  else
  {
    v15 = sub_35D364((int)&v73);
    HIDWORD(v10) = v15;
    v72 = *(_DWORD *)(v14 + 188) == v15;
    if ( *(_DWORD *)(v14 + 188) != v15 && *(_DWORD *)(v14 + 192) != v15 )
    {
      v16 = *(unsigned __int8 *)(v14 + 16);
      goto LABEL_138;
    }
    v16 = *(unsigned __int8 *)(v14 + 16);
    if ( *(_BYTE *)(v14 + 16) && *(_DWORD *)(v14 + 40) == v15 )
    {
      v16 = 1;
      goto LABEL_138;
    }
    if ( *(_DWORD *)(v14 + 36) == v15 )
    {
LABEL_138:
      v48 = v14;
      v49 = v9;
      LODWORD(v10) = -1;
      v50 = v13;
      v51 = v48;
      v52 = 0;
      v66 = 0;
      while ( 1 )
      {
        if ( v16 && *(_DWORD *)(v51 + 40) == HIDWORD(v10) || *(_DWORD *)(v51 + 36) == HIDWORD(v10) )
        {
LABEL_176:
          v60 = v51;
          v71 = v52;
          v9 = v49;
          v18 = 0;
          v14 = v60;
          goto LABEL_13;
        }
        if ( *(_DWORD *)(v51 + 204) == HIDWORD(v10) )
        {
          v56 = v52 ^ 1;
          if ( v49 == 10 )
            v56 |= 1u;
          if ( v56 )
          {
            if ( v50 )
            {
              v52 = 1;
              if ( v49 == 8 )
                v57 = 0;
              else
                v57 = v66 + 1;
              v66 = v57;
            }
            else
            {
              v66 = 0;
              v52 = 1;
              v49 = 8;
            }
            goto LABEL_149;
          }
        }
        else if ( !v52 )
        {
          goto LABEL_176;
        }
        if ( *(_DWORD *)(v51 + 196) != HIDWORD(v10) && *(_DWORD *)(v51 + 200) != HIDWORD(v10) )
        {
          v58 = v51;
          v9 = v49;
          v18 = 0;
          v14 = v58;
          v71 = 1;
          goto LABEL_13;
        }
        if ( v50 )
        {
          if ( v49 != 16 )
          {
            v61 = v51;
            v18 = 0;
            v9 = v49;
            v14 = v61;
            v71 = 1;
            goto LABEL_14;
          }
          v66 = 0;
          v52 = 0;
        }
        else
        {
          v66 = 0;
          v52 = 0;
          v49 = 16;
        }
LABEL_149:
        if ( v73 )
        {
          v53 = v73[2];
          if ( v53 >= v73[3] )
            (*(void (**)(void))(*v73 + 40))();
          else
            v73[2] = v53 + 4;
          v74 = -1;
        }
        if ( sub_35D3D0((int)&v73, (int)&a5) )
        {
          v54 = v51;
          v9 = v49;
          v26 = v49 == 16;
          v14 = v54;
          v71 = v52;
          v18 = 1;
          v16 = *(unsigned __int8 *)(v54 + 16);
          if ( v26 )
            goto LABEL_156;
          goto LABEL_14;
        }
        HIDWORD(v10) = sub_35D364((int)&v73);
        if ( !v52 )
        {
          v62 = v51;
          v71 = 0;
          v9 = v49;
          v18 = 0;
          v14 = v62;
          v16 = *(unsigned __int8 *)(v62 + 16);
          goto LABEL_13;
        }
        v16 = *(unsigned __int8 *)(v51 + 16);
      }
    }
    v17 = sub_35C528((int)&v73);
    if ( !sub_35D3D0(v17, (int)&a5) )
    {
      v59 = sub_35D364((int)&v73);
      v16 = *(unsigned __int8 *)(v14 + 16);
      HIDWORD(v10) = v59;
      goto LABEL_138;
    }
  }
  v16 = *(unsigned __int8 *)(v14 + 16);
  v18 = 1;
  v66 = 0;
  v71 = 0;
LABEL_13:
  if ( v9 == 16 )
LABEL_156:
    n = 22;
  else
LABEL_14:
    n = v9;
  v76[0] = &unk_278889C;
  if ( v16 )
    sub_387FAC(v76, 32);
  if ( v72 )
    v69 = 0x8000000000000000LL;
  else
    v69 = 0x7FFFFFFFFFFFFFFFLL;
  v67 = *(unsigned __int8 *)(v14 + 292);
  v68 = v69 / v9;
  if ( !*(_BYTE *)(v14 + 292) )
  {
    if ( v18 )
    {
      v20 = *(unsigned __int8 *)(v14 + 292);
      v19 = 0;
      v28 = v20;
      goto LABEL_51;
    }
    v19 = 0;
    v20 = 0;
    if ( n > 0xA )
      goto LABEL_118;
LABEL_92:
    if ( HIDWORD(v10) <= 0x2F || HIDWORD(v10) >= n + 48 )
    {
LABEL_86:
      v29 = v76[0];
      v28 = 0;
      if ( !*(_DWORD *)(v76[0] - 12) )
        goto LABEL_52;
      goto LABEL_87;
    }
    v39 = HIDWORD(v10) - 48;
    while ( 1 )
    {
      HIDWORD(v40) = (v69 / v9) >> 32;
      if ( v68 >= v19 )
      {
        v10 = v39;
        ++v66;
        v40 = v69 - v10;
        if ( v69 - v10 < v19 * v9 )
          LOBYTE(v20) = v20 | 1;
        v19 = v10 + v19 * v9;
        v20 = (unsigned __int8)v20;
      }
      else
      {
        v20 = 1;
      }
      LODWORD(v40) = v73;
      if ( !v73 )
        break;
      v41 = v73[2];
      if ( v41 >= v73[3] )
      {
        (*(void (**)(void))(*v73 + 40))();
        LODWORD(v40) = v73;
        v74 = -1;
        if ( !v73 )
          break;
      }
      else
      {
        v74 = -1;
        v73[2] = v41 + 4;
      }
      v42 = *(_DWORD **)(v40 + 8);
      if ( (unsigned int)v42 >= *(_DWORD *)(v40 + 12) )
        LODWORD(v40) = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v40 + 36))(v40);
      else
        LODWORD(v40) = *v42;
      v43 = (_DWORD)v40 == -1;
      if ( (_DWORD)v40 != -1 )
        v74 = v40;
      LODWORD(v40) = a5;
      if ( v43 )
        HIDWORD(v40) = 0;
      else
        LODWORD(v10) = 0;
      if ( v43 )
      {
        LODWORD(v10) = 1;
        v73 = (_DWORD *)HIDWORD(v40);
      }
      if ( !a5 )
      {
LABEL_126:
        v44 = 1;
        goto LABEL_116;
      }
LABEL_113:
      if ( a6 == -1 )
      {
        v45 = *(int **)(v40 + 8);
        v46 = *(_DWORD *)(v40 + 12);
        if ( (unsigned int)v45 >= v46 )
          v47 = (*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v40 + 36))(v40, HIDWORD(v40));
        else
          v47 = *v45;
        if ( v47 == -1 )
          v46 = 0;
        else
          a6 = v47;
        if ( v47 == -1 )
        {
          a5 = v46;
          v44 = 1;
        }
        else
        {
          v44 = 0;
        }
      }
      else
      {
        v44 = 0;
      }
LABEL_116:
      if ( (_DWORD)v10 == v44 )
      {
LABEL_50:
        v28 = 0;
        v18 = 1;
        goto LABEL_51;
      }
      HIDWORD(v10) = sub_35D364((int)&v73);
      if ( n <= 0xA )
        goto LABEL_92;
LABEL_118:
      LODWORD(v10) = HIDWORD(v10) - 48;
      if ( (unsigned int)(HIDWORD(v10) - 48) > 9 )
      {
        if ( (unsigned int)(HIDWORD(v10) - 97) > 5 )
        {
          if ( (unsigned int)(HIDWORD(v10) - 65) > 5 )
            goto LABEL_86;
          v39 = HIDWORD(v10) - 55;
        }
        else
        {
          v39 = HIDWORD(v10) - 87;
        }
      }
      else
      {
        v39 = HIDWORD(v10) - 48;
      }
    }
    LODWORD(v40) = a5;
    LODWORD(v10) = 1;
    if ( !a5 )
      goto LABEL_126;
    goto LABEL_113;
  }
  if ( v18 )
  {
    v20 = 0;
    v19 = 0;
    v28 = 0;
    goto LABEL_51;
  }
  v19 = 0;
  v20 = 0;
  while ( !*(_BYTE *)(v14 + 16) || HIDWORD(v10) != *(_DWORD *)(v14 + 40) )
  {
    if ( HIDWORD(v10) == *(_DWORD *)(v14 + 36) )
      goto LABEL_86;
    LODWORD(v21) = wmemchr((const wchar_t *)(v14 + 204), SHIDWORD(v10), n);
    if ( !(_DWORD)v21 )
      goto LABEL_86;
    HIDWORD(v21) = (v69 / v9) >> 32;
    v23 = ((int)v21 - (v14 + 204)) >> 2;
    if ( v23 > 15 )
      v23 -= 6;
    if ( v68 >= v19 )
    {
      v21 = v23;
      ++v66;
      v22 = (_DWORD *)(v19 * (v9 >> 31) + v9 * HIDWORD(v19));
      HIDWORD(v10) = v9;
      if ( v69 - v23 < v19 * v9 )
        LOBYTE(v20) = v20 | 1;
      v19 = v23 + v19 * v9;
      v20 = (unsigned __int8)v20;
    }
    else
    {
      v20 = 1;
    }
LABEL_33:
    LODWORD(v21) = v73;
    if ( !v73 )
      goto LABEL_73;
    v24 = v73[2];
    if ( v24 >= v73[3] )
    {
      (*(void (**)(void))(*v73 + 40))();
      LODWORD(v21) = v73;
      v74 = -1;
      if ( !v73 )
      {
LABEL_73:
        LODWORD(v21) = a5;
        HIDWORD(v10) = v67;
        if ( !a5 )
          goto LABEL_74;
        goto LABEL_46;
      }
    }
    else
    {
      v74 = -1;
      v73[2] = v24 + 4;
    }
    v25 = *(_DWORD **)(v21 + 8);
    if ( (unsigned int)v25 >= *(_DWORD *)(v21 + 12) )
      LODWORD(v21) = (*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v21 + 36))(v21, HIDWORD(v21));
    else
      LODWORD(v21) = *v25;
    v26 = (_DWORD)v21 == -1;
    if ( (_DWORD)v21 != -1 )
      v74 = v21;
    LODWORD(v21) = a5;
    if ( v26 )
      v22 = 0;
    else
      HIDWORD(v10) = 0;
    if ( v26 )
    {
      HIDWORD(v10) = v67;
      v73 = v22;
    }
    if ( !a5 )
    {
LABEL_74:
      if ( HIDWORD(v10) == v67 )
        goto LABEL_50;
      goto LABEL_75;
    }
LABEL_46:
    if ( a6 == -1 )
    {
      v35 = *(int **)(v21 + 8);
      if ( (unsigned int)v35 >= *(_DWORD *)(v21 + 12) )
        v36 = (*(int (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v21 + 36))(v21, HIDWORD(v21));
      else
        v36 = *v35;
      v37 = v36 == -1;
      if ( v36 == -1 )
        v36 = 0;
      else
        a6 = v36;
      if ( v37 )
      {
        a5 = v36;
        v27 = v67;
      }
      else
      {
        v27 = 0;
      }
    }
    else
    {
      v27 = 0;
    }
    if ( HIDWORD(v10) == v27 )
      goto LABEL_50;
LABEL_75:
    HIDWORD(v10) = sub_35D364((int)&v73);
  }
  if ( v66 )
  {
    sub_388484(v76, (unsigned __int8)v66);
    HIDWORD(v10) = 0;
    v66 = 0;
    goto LABEL_33;
  }
  v28 = 1;
LABEL_51:
  v29 = v76[0];
  if ( *(_DWORD *)(v76[0] - 12) )
  {
LABEL_87:
    sub_388484(v76, (unsigned __int8)v66);
    v38 = sub_39B1C8(*(_DWORD *)(v14 + 8), *(_DWORD *)(v14 + 12), v76);
    v29 = v76[0];
    if ( !v38 )
      *a8 = 4;
  }
LABEL_52:
  if ( v66 )
    v30 = 0;
  else
    v30 = ((unsigned __int8)v71 ^ 1) & 1;
  if ( v30 && !*(_DWORD *)(v29 - 12) || v28 )
  {
    *a9 = 0;
    *a8 = 4;
  }
  else if ( v20 )
  {
    if ( v72 )
      HIDWORD(v34) = 0x80000000;
    else
      HIDWORD(v34) = 0x7FFFFFFF;
    if ( v72 )
      LODWORD(v34) = 0;
    else
      LODWORD(v34) = -1;
    *a9 = v34;
    *a8 = 4;
  }
  else
  {
    v55 = -(__int64)v19;
    if ( !v72 )
      v55 = v19;
    *a9 = v55;
  }
  if ( v18 )
    *a8 |= 2u;
  v31 = (void *)(v29 - 12);
  v32 = v74;
  *a1 = v73;
  a1[1] = v32;
  if ( (int *)(v29 - 12) != &dword_2788890 )
  {
    v63 = (unsigned int *)(v29 - 4);
    __dmb(0xFu);
    do
      v64 = __ldrex(v63);
    while ( __strex(v64 - 1, v63) );
    __dmb(0xFu);
    if ( v64 <= 0 )
      operator delete(v31);
  }
  return a1;
}
