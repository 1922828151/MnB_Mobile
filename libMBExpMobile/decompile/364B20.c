/*
 * func-name: sub_364B20
 * func-address: 0x364b20
 * export-type: decompile
 * callers: 0x3653b4
 * callees: 0x50d70, 0x51c94, 0x35c528, 0x35c674, 0x35d364, 0x35d3d0, 0x38740c, 0x387fac, 0x388484, 0x39b1c8
 */

int **__fastcall sub_364B20(int **a1, int a2, int *a3, int a4, _DWORD *a5, int a6, int a7, _DWORD *a8, __int64 *a9)
{
  int v9; // r6
  int v10; // r4
  int v11; // r0
  unsigned __int64 v12; // r4
  int v13; // r7
  int v14; // r0
  unsigned int v15; // r5
  int v16; // r3
  int v17; // r0
  int v18; // r9
  unsigned __int64 v19; // r10
  int v20; // r6
  signed int v21; // r5
  int v22; // r1
  __int64 v23; // r4
  int *v24; // r0
  unsigned int v25; // r3
  int *v26; // r3
  int v27; // r0
  bool v28; // zf
  _DWORD *v29; // r0
  int v30; // r4
  int v31; // r3
  int v32; // r4
  int v33; // r12
  int v34; // r3
  __int64 v35; // r2
  _DWORD *v36; // r0
  int v37; // r1
  int *v39; // r3
  int v40; // r0
  int v41; // r0
  wchar_t *v42; // r0
  _DWORD *v43; // r12
  int v44; // r0
  int *v45; // r0
  unsigned int v46; // r3
  int *v47; // r3
  int v48; // r0
  bool v49; // zf
  _DWORD *v50; // r0
  int v51; // r3
  int *v52; // r3
  int v53; // r0
  int v54; // r10
  unsigned int v55; // r3
  unsigned __int64 v56; // r2
  int v57; // lr
  int v58; // r0
  __int64 v59; // [sp+0h] [bp-70h]
  size_t n; // [sp+8h] [bp-68h]
  int v61; // [sp+Ch] [bp-64h]
  unsigned __int64 v62; // [sp+10h] [bp-60h]
  int v63; // [sp+18h] [bp-58h]
  char v65; // [sp+28h] [bp-48h]
  _BOOL4 v66; // [sp+2Ch] [bp-44h]
  int *v67; // [sp+30h] [bp-40h] BYREF
  int v68; // [sp+34h] [bp-3Ch]
  char v69[4]; // [sp+3Ch] [bp-34h] BYREF
  char v70[4]; // [sp+40h] [bp-30h] BYREF
  _DWORD v71[11]; // [sp+44h] [bp-2Ch] BYREF

  v10 = a7;
  v67 = a3;
  v68 = a4;
  v11 = sub_35C674((int)v69, (_DWORD *)(a7 + 108));
  LODWORD(v12) = *(_DWORD *)(v10 + 12) & 0x4A;
  if ( (_DWORD)v12 == 64 )
    v9 = 8;
  v13 = v11;
  if ( (_DWORD)v12 != 64 )
  {
    if ( (_DWORD)v12 == 8 )
      v9 = 16;
    else
      v9 = 10;
  }
  if ( sub_35D3D0((int)&v67, (int)&a5) )
  {
    v15 = 0;
    v66 = 0;
  }
  else
  {
    v14 = sub_35D364((int)&v67);
    v15 = v14;
    v66 = *(_DWORD *)(v13 + 188) == v14;
    if ( *(_DWORD *)(v13 + 188) != v14 && *(_DWORD *)(v13 + 192) != v14 )
    {
      v16 = *(unsigned __int8 *)(v13 + 16);
      goto LABEL_127;
    }
    v16 = *(unsigned __int8 *)(v13 + 16);
    if ( *(_BYTE *)(v13 + 16) && *(_DWORD *)(v13 + 40) == v14 )
    {
      v16 = 1;
      goto LABEL_127;
    }
    if ( *(_DWORD *)(v13 + 36) == v14 )
    {
LABEL_127:
      v54 = v12;
      LODWORD(v12) = 0;
      v61 = 0;
      while ( 1 )
      {
        if ( v16 && *(_DWORD *)(v13 + 40) == v15 || *(_DWORD *)(v13 + 36) == v15 )
        {
LABEL_164:
          v65 = v12;
          v18 = 0;
          goto LABEL_13;
        }
        if ( *(_DWORD *)(v13 + 204) == v15 )
        {
          LODWORD(v12) = v12 ^ 1;
          if ( v9 == 10 )
            LODWORD(v12) = v12 | 1;
          if ( (_DWORD)v12 )
          {
            if ( v54 )
            {
              LODWORD(v12) = 1;
              if ( v9 == 8 )
                v57 = 0;
              else
                v57 = v61 + 1;
              v61 = v57;
            }
            else
            {
              v61 = 0;
              LODWORD(v12) = 1;
              v9 = 8;
            }
            goto LABEL_138;
          }
        }
        else if ( !(_DWORD)v12 )
        {
          goto LABEL_164;
        }
        if ( *(_DWORD *)(v13 + 196) != v15 && *(_DWORD *)(v13 + 200) != v15 )
        {
          v18 = 0;
          v65 = 1;
          goto LABEL_13;
        }
        if ( v54 )
        {
          if ( v9 != 16 )
          {
            v18 = 0;
            v65 = 1;
            goto LABEL_14;
          }
          v61 = 0;
          LODWORD(v12) = 0;
        }
        else
        {
          v61 = 0;
          LODWORD(v12) = 0;
          v9 = 16;
        }
LABEL_138:
        if ( v67 )
        {
          v55 = v67[2];
          if ( v55 >= v67[3] )
            (*(void (**)(void))(*v67 + 40))();
          else
            v67[2] = v55 + 4;
          v68 = -1;
        }
        if ( sub_35D3D0((int)&v67, (int)&a5) )
        {
          v65 = v12;
          v16 = *(unsigned __int8 *)(v13 + 16);
          v18 = 1;
          if ( v9 != 16 )
            goto LABEL_14;
          goto LABEL_144;
        }
        v15 = sub_35D364((int)&v67);
        if ( !(_DWORD)v12 )
        {
          v65 = 0;
          v18 = 0;
          v16 = *(unsigned __int8 *)(v13 + 16);
          goto LABEL_13;
        }
        v16 = *(unsigned __int8 *)(v13 + 16);
      }
    }
    v17 = sub_35C528((int)&v67);
    if ( !sub_35D3D0(v17, (int)&a5) )
    {
      v58 = sub_35D364((int)&v67);
      v16 = *(unsigned __int8 *)(v13 + 16);
      v15 = v58;
      goto LABEL_127;
    }
  }
  v16 = *(unsigned __int8 *)(v13 + 16);
  v18 = 1;
  v61 = 0;
  v65 = 0;
LABEL_13:
  if ( v9 == 16 )
LABEL_144:
    n = 22;
  else
LABEL_14:
    n = v9;
  v71[0] = &unk_278889C;
  if ( v16 )
    sub_387FAC(v71, 32);
  v59 = v9;
  v62 = 0xFFFFFFFFFFFFFFFFLL / v9;
  v63 = *(unsigned __int8 *)(v13 + 292);
  if ( !*(_BYTE *)(v13 + 292) )
  {
    if ( v18 )
    {
      v20 = *(unsigned __int8 *)(v13 + 292);
      v19 = 0;
      v32 = v20;
      goto LABEL_45;
    }
    v19 = 0;
    v20 = 0;
    if ( n > 0xA )
      goto LABEL_63;
LABEL_20:
    if ( v15 > 0x2F && n + 48 > v15 )
    {
      v21 = v15 - 48;
      while ( 1 )
      {
        v22 = HIDWORD(v62);
        if ( v62 >= v19 )
        {
          v23 = v21;
          v22 = ~HIDWORD(v23);
          ++v61;
          if ( ~v23 < v19 * v59 )
            LOBYTE(v20) = v20 | 1;
          v19 = v23 + v19 * v59;
          v20 = (unsigned __int8)v20;
        }
        else
        {
          v20 = 1;
        }
        v24 = v67;
        if ( !v67 )
          break;
        v25 = v67[2];
        if ( v25 >= v67[3] )
        {
          (*(void (**)(void))(*v67 + 40))();
          v24 = v67;
          v68 = -1;
          if ( !v67 )
            break;
        }
        else
        {
          v68 = -1;
          v67[2] = v25 + 4;
        }
        v26 = (int *)v24[2];
        if ( (unsigned int)v26 >= v24[3] )
          v27 = (*(int (__fastcall **)(int *))(*v24 + 36))(v24);
        else
          v27 = *v26;
        v28 = v27 == -1;
        if ( v27 == -1 )
          v67 = 0;
        else
          v68 = v27;
        v29 = a5;
        v30 = v28;
        if ( !a5 )
        {
LABEL_61:
          if ( v30 == 1 )
            goto LABEL_44;
          goto LABEL_62;
        }
LABEL_40:
        if ( a6 == -1 )
        {
          v39 = (int *)v29[2];
          if ( (unsigned int)v39 >= v29[3] )
            v40 = (*(int (__fastcall **)(_DWORD *))(*v29 + 36))(v29);
          else
            v40 = *v39;
          if ( v40 == -1 )
            v22 = 0;
          else
            a6 = v40;
          if ( v40 == -1 )
          {
            a5 = (_DWORD *)v22;
            v31 = 1;
          }
          else
          {
            v31 = 0;
          }
        }
        else
        {
          v31 = 0;
        }
        if ( v31 == v30 )
          goto LABEL_44;
LABEL_62:
        v15 = sub_35D364((int)&v67);
        if ( n <= 0xA )
          goto LABEL_20;
LABEL_63:
        if ( v15 - 48 > 9 )
        {
          if ( v15 - 97 > 5 )
          {
            if ( v15 - 65 > 5 )
              goto LABEL_77;
            v21 = v15 - 55;
          }
          else
          {
            v21 = v15 - 87;
          }
        }
        else
        {
          v21 = v15 - 48;
        }
      }
      v29 = a5;
      v30 = 1;
      if ( !a5 )
        goto LABEL_61;
      goto LABEL_40;
    }
LABEL_77:
    v33 = v71[0];
    v32 = 0;
    if ( !*(_DWORD *)(v71[0] - 12) )
      goto LABEL_46;
LABEL_78:
    sub_388484(v71, (unsigned __int8)v61);
    v41 = sub_39B1C8(*(_DWORD *)(v13 + 8), *(_DWORD *)(v13 + 12), v71);
    v33 = v71[0];
    if ( !v41 )
      *a8 = 4;
    goto LABEL_46;
  }
  if ( v18 )
  {
    v20 = 0;
    v19 = 0;
    v32 = 0;
    goto LABEL_45;
  }
  v19 = 0;
  v20 = 0;
  while ( !*(_BYTE *)(v13 + 16) || v15 != *(_DWORD *)(v13 + 40) )
  {
    if ( v15 == *(_DWORD *)(v13 + 36) )
      goto LABEL_77;
    v42 = wmemchr((const wchar_t *)(v13 + 204), v15, n);
    if ( !v42 )
      goto LABEL_77;
    v44 = ((int)v42 - v13 - 204) >> 2;
    if ( v44 > 15 )
      v44 -= 6;
    if ( v62 >= v19 )
    {
      v12 = ~(__int64)v44;
      v43 = (_DWORD *)(v19 * HIDWORD(v59) + v59 * HIDWORD(v19));
      ++v61;
      if ( v12 < v19 * v59 )
        LOBYTE(v20) = v20 | 1;
      v19 = v44 + v19 * v59;
      v20 = (unsigned __int8)v20;
    }
    else
    {
      v20 = 1;
    }
LABEL_94:
    v45 = v67;
    if ( !v67 )
      goto LABEL_113;
    v46 = v67[2];
    if ( v46 >= v67[3] )
    {
      (*(void (**)(void))(*v67 + 40))();
      v45 = v67;
      v68 = -1;
      if ( !v67 )
      {
LABEL_113:
        v50 = a5;
        LODWORD(v12) = v63;
        if ( !a5 )
          goto LABEL_114;
        goto LABEL_107;
      }
    }
    else
    {
      v67[2] = v46 + 4;
      v68 = -1;
    }
    v47 = (int *)v45[2];
    if ( (unsigned int)v47 >= v45[3] )
      v48 = (*(int (__fastcall **)(int *))(*v45 + 36))(v45);
    else
      v48 = *v47;
    v49 = v48 == -1;
    if ( v48 != -1 )
      v68 = v48;
    v50 = a5;
    if ( v49 )
      v47 = 0;
    else
      LODWORD(v12) = 0;
    if ( v49 )
    {
      LODWORD(v12) = v63;
      v67 = v47;
    }
    if ( !a5 )
    {
LABEL_114:
      v51 = v63;
      goto LABEL_110;
    }
LABEL_107:
    if ( a6 == -1 )
    {
      v52 = (int *)v50[2];
      if ( (unsigned int)v52 >= v50[3] )
        v53 = (*(int (__fastcall **)(_DWORD *))(*v50 + 36))(v50);
      else
        v53 = *v52;
      if ( v53 == -1 )
        v43 = 0;
      else
        a6 = v53;
      if ( v53 == -1 )
      {
        a5 = v43;
        v51 = v63;
      }
      else
      {
        v51 = 0;
      }
    }
    else
    {
      v51 = 0;
    }
LABEL_110:
    if ( (_DWORD)v12 == v51 )
    {
LABEL_44:
      v32 = 0;
      v18 = 1;
      goto LABEL_45;
    }
    v15 = sub_35D364((int)&v67);
  }
  if ( v61 )
  {
    sub_388484(v71, (unsigned __int8)v61);
    v61 = 0;
    goto LABEL_94;
  }
  v32 = 1;
LABEL_45:
  v33 = v71[0];
  if ( *(_DWORD *)(v71[0] - 12) )
    goto LABEL_78;
LABEL_46:
  if ( v61 )
    v34 = 0;
  else
    v34 = ((unsigned __int8)v65 ^ 1) & 1;
  if ( v34 && !*(_DWORD *)(v33 - 12) || v32 )
  {
    v35 = 0;
    goto LABEL_52;
  }
  if ( v20 )
  {
    v35 = -1;
LABEL_52:
    v36 = a8;
    *a9 = v35;
    *v36 = 4;
  }
  else
  {
    v56 = -(__int64)v19;
    if ( !v66 )
      v56 = v19;
    *a9 = v56;
  }
  if ( v18 )
    *a8 |= 2u;
  v37 = v68;
  *a1 = v67;
  a1[1] = (int *)v37;
  sub_38740C(v33 - 12, v70);
  return a1;
}
