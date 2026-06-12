/*
 * func-name: sub_35FB38
 * func-address: 0x35fb38
 * export-type: decompile
 * callers: 0x360720, 0x360848
 * callees: 0x51c94, 0x351aa0, 0x35848c, 0x35c428, 0x35c528, 0x35d364, 0x35d3d0, 0x386a80, 0x386eb4, 0x3873cc, 0x38740c, 0x3875c8, 0x3877d0, 0x387888, 0x387fac, 0x388484, 0x39b1c8
 */

_DWORD *__fastcall sub_35FB38(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        wchar_t a4,
        _DWORD *a5,
        int a6,
        int a7,
        _DWORD *a8,
        int a9)
{
  _DWORD *v9; // r4
  void *v10; // r8
  int v11; // r9
  int v12; // r6
  unsigned int v13; // r1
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
  _BOOL4 v39; // r0
  _DWORD *v40; // r12
  bool v41; // zf
  _DWORD *v42; // r0
  wchar_t v43; // r1
  _DWORD *v44; // r3
  char *v45; // r2
  _BOOL4 v47; // r3
  int v48; // r3
  int v49; // r0
  int v50; // r2
  _DWORD *v51; // r3
  int *v52; // r3
  int v53; // r1
  unsigned int v54; // r3
  int *v55; // r3
  int v56; // r0
  wchar_t *v57; // r3
  wchar_t v58; // r0
  int *v59; // r3
  int v60; // r0
  wchar_t *v61; // r3
  wchar_t v62; // r0
  int *v63; // r3
  wchar_t *v64; // r3
  wchar_t v65; // r2
  int v66; // r5
  _DWORD *v67; // r0
  int v68; // r7
  _DWORD *v69; // r0
  int v70; // r3
  int *v71; // r3
  int v72; // r0
  wchar_t *v73; // r3
  wchar_t v74; // r0
  bool v75; // zf
  unsigned int v76; // r3
  unsigned int v77; // r5
  int v78; // r7
  int v79; // r0
  int v80; // t1
  unsigned int *v81; // r3
  int v82; // r1
  int v83; // [sp+Ch] [bp-84h]
  int v84; // [sp+18h] [bp-78h]
  int v85; // [sp+28h] [bp-68h]
  unsigned int v86; // [sp+30h] [bp-60h]
  unsigned __int8 v87; // [sp+34h] [bp-5Ch]
  int v88; // [sp+38h] [bp-58h]
  _BOOL4 v90; // [sp+44h] [bp-4Ch]
  _DWORD *v91; // [sp+48h] [bp-48h] BYREF
  wchar_t c; // [sp+4Ch] [bp-44h]
  _BYTE v93[4]; // [sp+54h] [bp-3Ch] BYREF
  _BYTE v94[4]; // [sp+58h] [bp-38h] BYREF
  _DWORD *v95; // [sp+5Ch] [bp-34h] BYREF
  _DWORD *v96; // [sp+60h] [bp-30h] BYREF
  int v97; // [sp+64h] [bp-2Ch]

  v9 = (_DWORD *)(a7 + 108);
  v91 = a3;
  c = a4;
  v10 = sub_35848C(a7 + 108);
  v11 = sub_35C428((int)v93, v9);
  if ( *(_DWORD *)(v11 + 40) )
    v90 = *(_DWORD *)(v11 + 48) != 0;
  else
    v90 = 0;
  v38 = *(_BYTE *)(v11 + 16) == 0;
  v95 = &unk_278889C;
  if ( !v38 )
    sub_387FAC(&v95, 32);
  v96 = &unk_278889C;
  sub_387FAC(&v96, 32);
  v12 = 0;
  v97 = *(_DWORD *)(v11 + 60);
  v84 = 0;
  v85 = 0;
  v87 = 0;
  v86 = 0;
  v88 = 0;
  while ( 2 )
  {
    v13 = v84;
    switch ( *((_BYTE *)&v97 + v84) )
    {
      case 0:
        goto LABEL_10;
      case 1:
        if ( sub_35D3D0((int)&v91, (int)&a5)
          || (v14 = sub_35D364((int)&v91), !(*(int (__fastcall **)(void *, int, int))(*(_DWORD *)v10 + 8))(v10, 8, v14)) )
        {
          v15 = 0;
          if ( v84 != 3 )
            goto LABEL_11;
        }
        else
        {
          sub_35C528((int)&v91);
LABEL_10:
          v15 = 1;
          if ( v84 != 3 )
          {
LABEL_11:
            v16 = v91;
            if ( v91 )
            {
LABEL_12:
              if ( c == -1 )
              {
                v57 = (wchar_t *)v16[2];
                if ( (unsigned int)v57 >= v16[3] )
                  v58 = (*(int (__fastcall **)(_DWORD *))(*v16 + 36))(v16);
                else
                  v58 = *v57;
                if ( v58 == -1 )
                  v91 = 0;
                else
                  c = v58;
                v17 = v58 == -1;
              }
              else
              {
                v17 = 0;
              }
LABEL_15:
              v18 = a5;
              if ( !a5 )
                goto LABEL_122;
            }
            else
            {
              while ( 1 )
              {
                v18 = a5;
                v17 = 1;
                if ( a5 )
                  break;
LABEL_122:
                v19 = 1;
LABEL_19:
                if ( v19 == v17 )
                  goto LABEL_20;
                if ( v91 && c == -1 )
                {
                  v64 = (wchar_t *)v91[2];
                  if ( (unsigned int)v64 >= v91[3] )
                    v65 = (*(int (**)(void))(*v91 + 36))();
                  else
                    v65 = *v64;
                  if ( v65 == -1 )
                    v91 = 0;
                  else
                    c = v65;
                }
                v17 = (*(int (__fastcall **)(void *, int))(*(_DWORD *)v10 + 8))(v10, 8);
                if ( !v17 )
                  goto LABEL_20;
                v16 = v91;
                if ( !v91 )
                  goto LABEL_15;
                v54 = v91[2];
                if ( v54 >= v91[3] )
                {
                  (*(void (**)(void))(*v91 + 40))();
                  v16 = v91;
                }
                else
                {
                  v91[2] = v54 + 4;
                }
                c = -1;
                if ( v16 )
                  goto LABEL_12;
              }
            }
            if ( a6 == -1 )
            {
              v55 = (int *)v18[2];
              if ( (unsigned int)v55 >= v18[3] )
                v56 = (*(int (__fastcall **)(_DWORD *))(*v18 + 36))(v18);
              else
                v56 = *v55;
              if ( v56 == -1 )
                a5 = 0;
              else
                a6 = v56;
              v19 = v56 == -1;
            }
            else
            {
              v19 = 0;
            }
            goto LABEL_19;
          }
        }
        if ( v86 > 1 )
          v48 = v15;
        else
          v48 = 0;
LABEL_89:
        if ( v48 )
        {
          v77 = 1;
          if ( v88 )
            v78 = *(_DWORD *)(v11 + 44);
          else
            v78 = *(_DWORD *)(v11 + 36);
          while ( !sub_35D3D0((int)&v91, (int)&a5) && v77 < v86 )
          {
            v79 = sub_35D364((int)&v91);
            v80 = *(_DWORD *)(v78 + 4);
            v78 += 4;
            if ( v80 != v79 )
              goto LABEL_64;
            sub_35C528((int)&v91);
            ++v77;
          }
          if ( v77 != v86 )
            goto LABEL_64;
        }
        else if ( !v15 )
        {
          goto LABEL_64;
        }
        if ( *(v96 - 3) > 1u )
        {
          v49 = sub_386EB4(&v96, 48, 0);
          if ( v49 )
          {
            if ( v49 == -1 )
              v51 = v96;
            else
              v50 = v49;
            if ( v49 == -1 )
              v50 = *(v51 - 3) - 1;
            sub_3877D0(&v96, 0, v50, v51);
          }
        }
        if ( v88 )
        {
          v52 = v96;
          if ( (int)*(v96 - 1) >= 0 )
          {
            sub_3875C8(&v96);
            v52 = v96;
          }
          if ( *(_BYTE *)v52 != 48 )
          {
            if ( *(v52 - 1) >= 0 )
              sub_3875C8(&v96);
            sub_387888(&v96, 0, 0, 1, 45);
            *(v96 - 1) = -1;
          }
        }
        if ( *(v95 - 3) )
        {
          v53 = v85 ? v87 : (unsigned __int8)v12;
          sub_388484(&v95, v53);
          if ( !sub_39B1C8(*(_DWORD *)(v11 + 8), *(_DWORD *)(v11 + 12), &v95) )
            *a8 |= 4u;
        }
        if ( !v85 || *(_DWORD *)(v11 + 52) == v12 )
        {
          sub_386A80(a9, &v96);
          goto LABEL_65;
        }
        goto LABEL_64;
      case 2:
        if ( (*(_DWORD *)(a7 + 12) & 0x200) != 0 )
          goto LABEL_163;
        v13 = v86;
        v47 = v84 == 0;
        if ( v86 > 1 )
          v47 = 1;
        if ( v47 )
          goto LABEL_163;
        if ( v84 == 1 )
        {
          if ( !v90 && (unsigned __int8)v97 != 3 && BYTE2(v97) != 1 )
          {
            v20 = 2;
            goto LABEL_24;
          }
        }
        else
        {
          if ( v84 != 2 )
            goto LABEL_83;
          if ( HIBYTE(v97) != 4 && (!v90 || HIBYTE(v97) != 3) )
          {
            v20 = 3;
            goto LABEL_24;
          }
        }
LABEL_163:
        v66 = 0;
        v83 = *(_DWORD *)(v11 + 32);
        v67 = v91;
        while ( 2 )
        {
          if ( !v67 )
          {
            v68 = 1;
LABEL_168:
            v69 = a5;
            if ( !a5 )
              goto LABEL_194;
            break;
          }
          if ( c != -1 )
          {
            v68 = 0;
            goto LABEL_168;
          }
          v73 = (wchar_t *)v67[2];
          if ( (unsigned int)v73 >= v67[3] )
            v74 = (*(int (__fastcall **)(_DWORD *, unsigned int))(*v67 + 36))(v67, v13);
          else
            v74 = *v73;
          v75 = v74 == -1;
          if ( v74 != -1 )
            c = v74;
          v69 = a5;
          if ( v75 )
          {
            v91 = 0;
            v68 = 1;
          }
          else
          {
            v68 = 0;
          }
          if ( !a5 )
          {
LABEL_194:
            v70 = 1;
LABEL_172:
            if ( v68 == v70 )
              goto LABEL_184;
LABEL_173:
            if ( v66 == v83 )
              goto LABEL_83;
            if ( *(_DWORD *)(*(_DWORD *)(v11 + 28) + 4 * v66) != sub_35D364((int)&v91) )
              goto LABEL_175;
            v67 = v91;
            if ( v91 )
            {
              v76 = v91[2];
              if ( v76 >= v91[3] )
              {
                (*(void (**)(void))(*v91 + 40))();
                v67 = v91;
              }
              else
              {
                v91[2] = v76 + 4;
              }
              c = -1;
            }
            ++v66;
            continue;
          }
          break;
        }
        if ( a6 != -1 )
        {
          v70 = 0;
          goto LABEL_172;
        }
        v71 = (int *)v69[2];
        if ( (unsigned int)v71 >= v69[3] )
          v72 = (*(int (__fastcall **)(_DWORD *, unsigned int))(*v69 + 36))(v69, v13);
        else
          v72 = *v71;
        if ( v72 == -1 )
          a5 = 0;
        else
          a6 = v72;
        if ( v68 != (v72 == -1) )
          goto LABEL_173;
LABEL_184:
        if ( v66 == v83 )
          goto LABEL_83;
LABEL_175:
        if ( v66 || (*(_DWORD *)(a7 + 12) & 0x200) != 0 )
          goto LABEL_64;
LABEL_83:
        v15 = 1;
LABEL_20:
        v20 = v84 + 1;
        if ( v84 + 1 <= 3 )
          v21 = v15 & 1;
        else
          v21 = 0;
        if ( !v21 )
        {
          if ( v86 > 1 )
            v48 = v15 & 1;
          else
            v48 = 0;
          goto LABEL_89;
        }
LABEL_24:
        v84 = v20;
        continue;
      case 3:
        if ( *(_DWORD *)(v11 + 40)
          && !sub_35D3D0((int)&v91, (int)&a5)
          && **(_DWORD **)(v11 + 36) == sub_35D364((int)&v91) )
        {
          v86 = *(_DWORD *)(v11 + 40);
          sub_35C528((int)&v91);
          goto LABEL_83;
        }
        if ( *(_DWORD *)(v11 + 48)
          && !sub_35D3D0((int)&v91, (int)&a5)
          && **(_DWORD **)(v11 + 44) == sub_35D364((int)&v91) )
        {
          v86 = *(_DWORD *)(v11 + 48);
          sub_35C528((int)&v91);
          v15 = 1;
          v88 = 1;
        }
        else if ( !*(_DWORD *)(v11 + 40) || *(_DWORD *)(v11 + 48) )
        {
          v15 = !v90;
        }
        else
        {
          v88 = 1;
          v15 = 1;
        }
        goto LABEL_20;
      case 4:
        v22 = v91;
        while ( 2 )
        {
          if ( !v22 )
            goto LABEL_60;
          if ( c == -1 )
          {
            v61 = (wchar_t *)v22[2];
            if ( (unsigned int)v61 >= v22[3] )
              v62 = (*(int (__fastcall **)(_DWORD *))(*v22 + 36))(v22);
            else
              v62 = *v61;
            if ( v62 == -1 )
              v91 = 0;
            else
              c = v62;
            v29 = v62 == -1;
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
          if ( v91 )
          {
            v32 = c;
            if ( c == -1 )
            {
              v63 = (int *)v91[2];
              if ( (unsigned int)v63 >= v91[3] )
                v32 = (*(int (**)(void))(*v91 + 36))();
              else
                v32 = *v63;
              if ( v32 == -1 )
                v91 = 0;
              else
                c = v32;
            }
          }
          else
          {
            v32 = -1;
          }
          v33 = wmemchr((const wchar_t *)(v11 + 68), v32, 0xAu);
          if ( v33 )
          {
            v23 = v96;
            v24 = *(v96 - 3);
            v25 = v24 + 1;
            v26 = off_3D94B0[0][((int)v33 - v11 - 64) >> 2];
            if ( (unsigned int)(v24 + 1) > *(v96 - 2) || (int)*(v96 - 1) > 0 )
            {
              sub_387FAC(&v96, v24 + 1);
              v23 = v96;
              v24 = *(v96 - 3);
            }
            *((_BYTE *)v23 + v24) = v26;
            ++v12;
            v27 = v96;
            if ( v96 - 3 != &dword_2788890 )
            {
              *(v96 - 1) = 0;
              *(v27 - 3) = v25;
              *((_BYTE *)v27 + v25) = 0;
            }
LABEL_31:
            v22 = v91;
            if ( v91 )
              goto LABEL_32;
            goto LABEL_60;
          }
          if ( *(_DWORD *)(v11 + 20) == v32 && !v85 )
          {
            if ( *(int *)(v11 + 52) <= 0 )
              goto LABEL_62;
            v87 = v12;
            v12 = 0;
            v85 = 1;
            goto LABEL_31;
          }
          if ( !*(_BYTE *)(v11 + 16) || *(_DWORD *)(v11 + 24) != v32 || v85 )
            goto LABEL_62;
          if ( v12 )
          {
            v34 = v95;
            v12 = (unsigned __int8)v12;
            v35 = *(v95 - 3);
            v36 = v35 + 1;
            if ( (unsigned int)(v35 + 1) > *(v95 - 2) || (int)*(v95 - 1) > 0 )
            {
              sub_387FAC(&v95, v35 + 1);
              v34 = v95;
              v35 = *(v95 - 3);
            }
            *((_BYTE *)v34 + v35) = v12;
            v37 = v95;
            v38 = v95 - 3 == &dword_2788890;
            if ( v95 - 3 != &dword_2788890 )
            {
              *(v95 - 1) = 0;
              *(v37 - 3) = v36;
              *((_BYTE *)v37 + v36) = 0;
              v12 = 0;
            }
            v22 = v91;
            if ( v38 )
              v12 = 0;
            if ( v91 )
            {
LABEL_32:
              v28 = v22[2];
              if ( v28 >= v22[3] )
              {
                (*(void (__fastcall **)(_DWORD *))(*v22 + 40))(v22);
                v22 = v91;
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
              v59 = (int *)v30[2];
              if ( (unsigned int)v59 >= v30[3] )
                v60 = (*(int (__fastcall **)(_DWORD *))(*v30 + 36))(v30);
              else
                v60 = *v59;
              if ( v60 == -1 )
                a5 = 0;
              else
                a6 = v60;
              v31 = v60 == -1;
            }
            else
            {
              v31 = 0;
            }
            if ( v31 == v29 )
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
        if ( *(v96 - 3) )
          goto LABEL_20;
LABEL_64:
        *a8 |= 4u;
LABEL_65:
        v39 = sub_35D3D0((int)&v91, (int)&a5);
        v41 = !v39;
        if ( v39 )
          v40 = a8;
        v42 = v91;
        v43 = c;
        if ( !v41 )
          *v40 |= 2u;
        v44 = v96;
        v45 = (char *)(v96 - 3);
        v38 = v96 - 3 == &dword_2788890;
        *a1 = v42;
        a1[1] = v43;
        if ( !v38 )
        {
          v81 = v44 - 1;
          __dmb(0xFu);
          do
            v82 = __ldrex(v81);
          while ( __strex(v82 - 1, v81) );
          __dmb(0xFu);
          if ( v82 <= 0 )
            operator delete(v45);
        }
        sub_38740C(v95 - 3, v94);
        return a1;
      default:
        goto LABEL_83;
    }
  }
}
