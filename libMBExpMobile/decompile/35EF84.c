/*
 * func-name: sub_35EF84
 * func-address: 0x35ef84
 * export-type: decompile
 * callers: 0x360720, 0x360848
 * callees: 0x51c94, 0x351aa0, 0x35848c, 0x35c528, 0x35c574, 0x35d364, 0x35d3d0, 0x386a80, 0x386eb4, 0x38740c, 0x3875c8, 0x3877d0, 0x387888, 0x387fac, 0x388484, 0x39b1c8
 */

_DWORD *__fastcall sub_35EF84(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        wchar_t a4,
        _DWORD *a5,
        int a6,
        unsigned int a7,
        _DWORD *a8,
        int a9)
{
  _DWORD *v9; // r4
  void *v10; // r8
  int v11; // r0
  int v12; // r9
  int v13; // r6
  int v14; // r0
  int v15; // r7
  _DWORD *v16; // r0
  int v17; // r5
  _DWORD *v18; // r0
  int v19; // r3
  int v20; // r3
  int v21; // r2
  _DWORD *v22; // r0
  _DWORD *v23; // r3
  int v24; // r2
  int v25; // r5
  char v26; // r7
  _DWORD *v27; // r3
  unsigned int v28; // r3
  int v29; // r5
  _DWORD *v30; // r0
  int v31; // r3
  int v32; // r5
  wchar_t *v33; // r0
  _DWORD *v34; // r3
  int v35; // r2
  int v36; // r5
  _DWORD *v37; // r3
  bool v38; // zf
  _DWORD *v39; // r3
  wchar_t v40; // r1
  unsigned int v42; // r1
  _BOOL4 v43; // r3
  int v44; // r3
  int v45; // r0
  int v46; // r2
  _DWORD *v47; // r3
  int *v48; // r3
  int v49; // r1
  unsigned int v50; // r3
  int *v51; // r3
  int v52; // r0
  wchar_t *v53; // r3
  wchar_t v54; // r0
  int *v55; // r3
  int v56; // r0
  wchar_t *v57; // r3
  wchar_t v58; // r0
  int *v59; // r3
  wchar_t *v60; // r3
  wchar_t v61; // r2
  int v62; // r5
  _DWORD *v63; // r0
  int v64; // r7
  _DWORD *v65; // r0
  int v66; // r3
  int *v67; // r3
  int v68; // r0
  wchar_t *v69; // r3
  wchar_t v70; // r0
  bool v71; // zf
  unsigned int v72; // r3
  unsigned int v73; // r5
  int v74; // r7
  int v75; // r0
  int v76; // t1
  int v77; // [sp+Ch] [bp-84h]
  int v78; // [sp+18h] [bp-78h]
  int v79; // [sp+1Ch] [bp-74h]
  int v80; // [sp+28h] [bp-68h]
  unsigned int v81; // [sp+30h] [bp-60h]
  unsigned __int8 v82; // [sp+34h] [bp-5Ch]
  int v83; // [sp+38h] [bp-58h]
  _BOOL4 v85; // [sp+44h] [bp-4Ch]
  _DWORD *v86; // [sp+48h] [bp-48h] BYREF
  wchar_t c; // [sp+4Ch] [bp-44h]
  char v88[4]; // [sp+54h] [bp-3Ch] BYREF
  char v89[4]; // [sp+58h] [bp-38h] BYREF
  _DWORD *v90; // [sp+5Ch] [bp-34h] BYREF
  _DWORD *v91; // [sp+60h] [bp-30h] BYREF
  int v92; // [sp+64h] [bp-2Ch]

  v9 = (_DWORD *)(a7 + 108);
  v86 = a3;
  c = a4;
  v10 = sub_35848C(a7 + 108);
  v11 = sub_35C574((int)v88, v9);
  v12 = v11;
  v79 = v11 + 64;
  if ( *(_DWORD *)(v11 + 40) )
    v85 = *(_DWORD *)(v11 + 48) != 0;
  else
    v85 = 0;
  v38 = *(_BYTE *)(v11 + 16) == 0;
  v90 = &unk_278889C;
  if ( !v38 )
    sub_387FAC(&v90, 32);
  v91 = &unk_278889C;
  sub_387FAC(&v91, 32);
  v13 = 0;
  v78 = 0;
  v80 = 0;
  v92 = *(_DWORD *)(v12 + 60);
  v82 = 0;
  v81 = 0;
  v83 = 0;
  while ( 2 )
  {
    switch ( *((_BYTE *)&v92 + v78) )
    {
      case 0:
        goto LABEL_10;
      case 1:
        if ( sub_35D3D0((int)&v86, (int)&a5)
          || (v14 = sub_35D364((int)&v86), !(*(int (__fastcall **)(void *, int, int))(*(_DWORD *)v10 + 8))(v10, 8, v14)) )
        {
          v15 = 0;
          if ( v78 != 3 )
            goto LABEL_11;
        }
        else
        {
          sub_35C528((int)&v86);
LABEL_10:
          v15 = 1;
          if ( v78 != 3 )
          {
LABEL_11:
            v16 = v86;
            if ( v86 )
            {
LABEL_12:
              if ( c == -1 )
              {
                v53 = (wchar_t *)v16[2];
                if ( (unsigned int)v53 >= v16[3] )
                  v54 = (*(int (__fastcall **)(_DWORD *))(*v16 + 36))(v16);
                else
                  v54 = *v53;
                if ( v54 == -1 )
                  v86 = 0;
                else
                  c = v54;
                v17 = v54 == -1;
              }
              else
              {
                v17 = 0;
              }
LABEL_15:
              v18 = a5;
              if ( !a5 )
                goto LABEL_118;
            }
            else
            {
              while ( 1 )
              {
                v18 = a5;
                v17 = 1;
                if ( a5 )
                  break;
LABEL_118:
                v19 = 1;
LABEL_19:
                if ( v19 == v17 )
                  goto LABEL_20;
                if ( v86 && c == -1 )
                {
                  v60 = (wchar_t *)v86[2];
                  if ( (unsigned int)v60 >= v86[3] )
                    v61 = (*(int (**)(void))(*v86 + 36))();
                  else
                    v61 = *v60;
                  if ( v61 == -1 )
                    v86 = 0;
                  else
                    c = v61;
                }
                v17 = (*(int (__fastcall **)(void *, int))(*(_DWORD *)v10 + 8))(v10, 8);
                if ( !v17 )
                  goto LABEL_20;
                v16 = v86;
                if ( !v86 )
                  goto LABEL_15;
                v50 = v86[2];
                if ( v50 >= v86[3] )
                {
                  (*(void (**)(void))(*v86 + 40))();
                  v16 = v86;
                }
                else
                {
                  v86[2] = v50 + 4;
                }
                c = -1;
                if ( v16 )
                  goto LABEL_12;
              }
            }
            if ( a6 == -1 )
            {
              v51 = (int *)v18[2];
              if ( (unsigned int)v51 >= v18[3] )
                v52 = (*(int (__fastcall **)(_DWORD *))(*v18 + 36))(v18);
              else
                v52 = *v51;
              if ( v52 == -1 )
                a5 = 0;
              else
                a6 = v52;
              v19 = v52 == -1;
            }
            else
            {
              v19 = 0;
            }
            goto LABEL_19;
          }
        }
        if ( v81 > 1 )
          v44 = v15;
        else
          v44 = 0;
LABEL_85:
        if ( v44 )
        {
          v73 = 1;
          if ( v83 )
            v74 = *(_DWORD *)(v12 + 44);
          else
            v74 = *(_DWORD *)(v12 + 36);
          while ( !sub_35D3D0((int)&v86, (int)&a5) && v73 < v81 )
          {
            v75 = sub_35D364((int)&v86);
            v76 = *(_DWORD *)(v74 + 4);
            v74 += 4;
            if ( v76 != v75 )
              goto LABEL_64;
            sub_35C528((int)&v86);
            ++v73;
          }
          if ( v73 != v81 )
            goto LABEL_64;
        }
        else if ( !v15 )
        {
          goto LABEL_64;
        }
        if ( *(v91 - 3) > 1u )
        {
          v45 = sub_386EB4(&v91, 48, 0);
          if ( v45 )
          {
            if ( v45 == -1 )
              v47 = v91;
            else
              v46 = v45;
            if ( v45 == -1 )
              v46 = *(v47 - 3) - 1;
            sub_3877D0(&v91, 0, v46, v47);
          }
        }
        if ( v83 )
        {
          v48 = v91;
          if ( (int)*(v91 - 1) >= 0 )
          {
            sub_3875C8(&v91);
            v48 = v91;
          }
          if ( *(_BYTE *)v48 != 48 )
          {
            if ( *(v48 - 1) >= 0 )
              sub_3875C8(&v91);
            sub_387888(&v91, 0, 0, 1, 45);
            *(v91 - 1) = -1;
          }
        }
        if ( *(v90 - 3) )
        {
          v49 = v80 ? v82 : (unsigned __int8)v13;
          sub_388484(&v90, v49);
          if ( !sub_39B1C8(*(_DWORD *)(v12 + 8), *(_DWORD *)(v12 + 12), &v90) )
            *a8 |= 4u;
        }
        if ( !v80 || *(_DWORD *)(v12 + 52) == v13 )
        {
          sub_386A80(a9, &v91);
          goto LABEL_65;
        }
        goto LABEL_64;
      case 2:
        v42 = a7;
        if ( (*(_DWORD *)(a7 + 12) & 0x200) != 0 )
          goto LABEL_159;
        v42 = v81;
        v43 = v78 == 0;
        if ( v81 > 1 )
          v43 = 1;
        if ( v43 )
          goto LABEL_159;
        if ( v78 == 1 )
        {
          if ( !v85 && (unsigned __int8)v92 != 3 && BYTE2(v92) != 1 )
          {
            v20 = 2;
            goto LABEL_24;
          }
        }
        else
        {
          if ( v78 != 2 )
            goto LABEL_79;
          if ( HIBYTE(v92) != 4 )
          {
            v42 = v85;
            if ( !v85 || HIBYTE(v92) != 3 )
            {
              v20 = 3;
              goto LABEL_24;
            }
          }
        }
LABEL_159:
        v62 = 0;
        v63 = v86;
        v77 = *(_DWORD *)(v12 + 32);
        while ( 2 )
        {
          if ( !v63 )
          {
            v64 = 1;
LABEL_164:
            v65 = a5;
            if ( !a5 )
              goto LABEL_190;
            break;
          }
          if ( c != -1 )
          {
            v64 = 0;
            goto LABEL_164;
          }
          v69 = (wchar_t *)v63[2];
          if ( (unsigned int)v69 >= v63[3] )
            v70 = (*(int (__fastcall **)(_DWORD *, unsigned int))(*v63 + 36))(v63, v42);
          else
            v70 = *v69;
          v71 = v70 == -1;
          if ( v70 != -1 )
            c = v70;
          v65 = a5;
          if ( v71 )
          {
            v86 = 0;
            v64 = 1;
          }
          else
          {
            v64 = 0;
          }
          if ( !a5 )
          {
LABEL_190:
            v66 = 1;
LABEL_168:
            if ( v66 == v64 )
              goto LABEL_180;
LABEL_169:
            if ( v62 == v77 )
              goto LABEL_79;
            if ( *(_DWORD *)(*(_DWORD *)(v12 + 28) + 4 * v62) != sub_35D364((int)&v86) )
              goto LABEL_171;
            v63 = v86;
            if ( v86 )
            {
              v72 = v86[2];
              if ( v72 >= v86[3] )
              {
                (*(void (**)(void))(*v86 + 40))();
                v63 = v86;
              }
              else
              {
                v86[2] = v72 + 4;
              }
              c = -1;
            }
            ++v62;
            continue;
          }
          break;
        }
        if ( a6 != -1 )
        {
          v66 = 0;
          goto LABEL_168;
        }
        v67 = (int *)v65[2];
        if ( (unsigned int)v67 >= v65[3] )
          v68 = (*(int (__fastcall **)(_DWORD *, unsigned int))(*v65 + 36))(v65, v42);
        else
          v68 = *v67;
        if ( v68 == -1 )
          a5 = 0;
        else
          a6 = v68;
        if ( (v68 == -1) != v64 )
          goto LABEL_169;
LABEL_180:
        if ( v62 == v77 )
          goto LABEL_79;
LABEL_171:
        if ( v62 || (*(_DWORD *)(a7 + 12) & 0x200) != 0 )
          goto LABEL_64;
LABEL_79:
        v15 = 1;
LABEL_20:
        v20 = v78 + 1;
        if ( v78 + 1 <= 3 )
          v21 = v15 & 1;
        else
          v21 = 0;
        if ( !v21 )
        {
          if ( v81 > 1 )
            v44 = v15 & 1;
          else
            v44 = 0;
          goto LABEL_85;
        }
LABEL_24:
        v78 = v20;
        continue;
      case 3:
        if ( *(_DWORD *)(v12 + 40)
          && !sub_35D3D0((int)&v86, (int)&a5)
          && **(_DWORD **)(v12 + 36) == sub_35D364((int)&v86) )
        {
          v81 = *(_DWORD *)(v12 + 40);
          sub_35C528((int)&v86);
          goto LABEL_79;
        }
        if ( *(_DWORD *)(v12 + 48)
          && !sub_35D3D0((int)&v86, (int)&a5)
          && **(_DWORD **)(v12 + 44) == sub_35D364((int)&v86) )
        {
          v81 = *(_DWORD *)(v12 + 48);
          sub_35C528((int)&v86);
          v15 = 1;
          v83 = 1;
        }
        else if ( !*(_DWORD *)(v12 + 40) || *(_DWORD *)(v12 + 48) )
        {
          v15 = !v85;
        }
        else
        {
          v83 = 1;
          v15 = 1;
        }
        goto LABEL_20;
      case 4:
        v22 = v86;
        while ( 2 )
        {
          if ( !v22 )
            goto LABEL_60;
          if ( c == -1 )
          {
            v57 = (wchar_t *)v22[2];
            if ( (unsigned int)v57 >= v22[3] )
              v58 = (*(int (__fastcall **)(_DWORD *))(*v22 + 36))(v22);
            else
              v58 = *v57;
            if ( v58 == -1 )
              v86 = 0;
            else
              c = v58;
            v29 = v58 == -1;
          }
          else
          {
            v29 = 0;
          }
          v30 = a5;
          if ( a5 )
            goto LABEL_40;
LABEL_61:
          if ( v29 == 1 )
            goto LABEL_62;
LABEL_44:
          if ( v86 )
          {
            v32 = c;
            if ( c == -1 )
            {
              v59 = (int *)v86[2];
              if ( (unsigned int)v59 >= v86[3] )
                v32 = (*(int (**)(void))(*v86 + 36))();
              else
                v32 = *v59;
              if ( v32 == -1 )
                v86 = 0;
              else
                c = v32;
            }
          }
          else
          {
            v32 = -1;
          }
          v33 = wmemchr((const wchar_t *)(v12 + 68), v32, 0xAu);
          if ( v33 )
          {
            v23 = v91;
            v24 = *(v91 - 3);
            v25 = v24 + 1;
            v26 = off_3D94B0[0][((int)v33 - v79) >> 2];
            if ( (unsigned int)(v24 + 1) > *(v91 - 2) || (int)*(v91 - 1) > 0 )
            {
              sub_387FAC(&v91, v24 + 1);
              v23 = v91;
              v24 = *(v91 - 3);
            }
            *((_BYTE *)v23 + v24) = v26;
            ++v13;
            v27 = v91;
            if ( v91 - 3 != &dword_2788890 )
            {
              *(v91 - 1) = 0;
              *(v27 - 3) = v25;
              *((_BYTE *)v27 + v25) = 0;
            }
LABEL_31:
            v22 = v86;
            if ( v86 )
              goto LABEL_32;
            goto LABEL_60;
          }
          if ( *(_DWORD *)(v12 + 20) == v32 && !v80 )
          {
            if ( *(int *)(v12 + 52) <= 0 )
              goto LABEL_62;
            v82 = v13;
            v13 = 0;
            v80 = 1;
            goto LABEL_31;
          }
          if ( !*(_BYTE *)(v12 + 16) || *(_DWORD *)(v12 + 24) != v32 || v80 )
            goto LABEL_62;
          if ( v13 )
          {
            v34 = v90;
            v13 = (unsigned __int8)v13;
            v35 = *(v90 - 3);
            v36 = v35 + 1;
            if ( (unsigned int)(v35 + 1) > *(v90 - 2) || (int)*(v90 - 1) > 0 )
            {
              sub_387FAC(&v90, v35 + 1);
              v34 = v90;
              v35 = *(v90 - 3);
            }
            *((_BYTE *)v34 + v35) = v13;
            v37 = v90;
            v38 = v90 - 3 == &dword_2788890;
            if ( v90 - 3 != &dword_2788890 )
            {
              *(v90 - 1) = 0;
              *(v37 - 3) = v36;
              *((_BYTE *)v37 + v36) = 0;
              v13 = 0;
            }
            v22 = v86;
            if ( v38 )
              v13 = 0;
            if ( v86 )
            {
LABEL_32:
              v28 = v22[2];
              if ( v28 >= v22[3] )
              {
                (*(void (__fastcall **)(_DWORD *))(*v22 + 40))(v22);
                v22 = v86;
              }
              else
              {
                v22[2] = v28 + 4;
              }
              c = -1;
              continue;
            }
LABEL_60:
            v30 = a5;
            v29 = 1;
            if ( !a5 )
              goto LABEL_61;
LABEL_40:
            if ( a6 == -1 )
            {
              v55 = (int *)v30[2];
              if ( (unsigned int)v55 >= v30[3] )
                v56 = (*(int (__fastcall **)(_DWORD *))(*v30 + 36))(v30);
              else
                v56 = *v55;
              if ( v56 == -1 )
                a5 = 0;
              else
                a6 = v56;
              v31 = v56 == -1;
            }
            else
            {
              v31 = 0;
            }
            if ( v29 == v31 )
            {
LABEL_62:
              v15 = 1;
              goto LABEL_63;
            }
            goto LABEL_44;
          }
          break;
        }
        v15 = 0;
LABEL_63:
        if ( *(v91 - 3) )
          goto LABEL_20;
LABEL_64:
        *a8 |= 4u;
LABEL_65:
        if ( sub_35D3D0((int)&v86, (int)&a5) )
          *a8 |= 2u;
        v39 = v91;
        v40 = c;
        *a1 = v86;
        a1[1] = v40;
        sub_38740C(v39 - 3, v89);
        sub_38740C(v90 - 3, v89);
        return a1;
      default:
        goto LABEL_79;
    }
  }
}
