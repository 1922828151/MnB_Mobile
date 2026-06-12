/*
 * func-name: sub_36FFE8
 * func-address: 0x36ffe8
 * export-type: decompile
 * callers: 0x370b80, 0x370ca8
 * callees: 0x518bc, 0x351aa0, 0x36869c, 0x36cae0, 0x36cb2c, 0x36d7a4, 0x36d818, 0x386a80, 0x386eb4, 0x38740c, 0x3875c8, 0x3877d0, 0x387888, 0x387fac, 0x388484, 0x39b1c8
 */

_DWORD *__fastcall sub_36FFE8(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        unsigned int a7,
        _DWORD *a8,
        int a9)
{
  _DWORD *v9; // r4
  _DWORD *v10; // r11
  int v11; // r0
  int v12; // r9
  bool v13; // zf
  int v14; // r6
  int v15; // r7
  _DWORD *v16; // r0
  int v17; // r5
  _DWORD *v18; // r0
  int v19; // r3
  int v20; // r3
  int v21; // r2
  _DWORD *v22; // r0
  _DWORD *v23; // r0
  int v24; // r3
  int v25; // r5
  int v26; // r1
  void *v27; // r0
  _DWORD *v28; // r3
  int v29; // r2
  int v30; // r5
  char v31; // r7
  _DWORD *v32; // r3
  unsigned int v33; // r3
  int v34; // r5
  unsigned __int8 *v35; // r3
  int v36; // r0
  _DWORD *v37; // r3
  int v38; // r1
  unsigned int v40; // r1
  _BOOL4 v41; // r3
  int v42; // r3
  unsigned int v43; // r5
  int v44; // r7
  int v45; // r0
  int v46; // r2
  _DWORD *v47; // r3
  int *v48; // r3
  int v49; // r1
  unsigned __int8 *v50; // r3
  int v51; // r0
  int v52; // r3
  unsigned int v53; // r3
  unsigned __int8 *v54; // r3
  int v55; // r0
  unsigned __int8 *v56; // r3
  int v57; // r0
  unsigned __int8 *v58; // r3
  int v59; // r0
  unsigned __int8 *v60; // r3
  int v61; // r0
  _DWORD *v62; // r0
  int v63; // r5
  int v64; // r7
  _DWORD *v65; // r0
  int v66; // r3
  unsigned __int8 *v67; // r3
  int v68; // r0
  unsigned __int8 *v69; // r3
  int v70; // r0
  unsigned int v71; // r3
  unsigned __int8 v72; // r0
  int v73; // t1
  int v74; // [sp+Ch] [bp-84h]
  int v75; // [sp+14h] [bp-7Ch]
  int v76; // [sp+1Ch] [bp-74h]
  int v77; // [sp+28h] [bp-68h]
  unsigned int v78; // [sp+30h] [bp-60h]
  unsigned __int8 v79; // [sp+34h] [bp-5Ch]
  int v80; // [sp+38h] [bp-58h]
  _BOOL4 v82; // [sp+44h] [bp-4Ch]
  _DWORD *v83; // [sp+48h] [bp-48h] BYREF
  int v84; // [sp+4Ch] [bp-44h]
  char v85[4]; // [sp+54h] [bp-3Ch] BYREF
  char v86[4]; // [sp+58h] [bp-38h] BYREF
  _DWORD *v87; // [sp+5Ch] [bp-34h] BYREF
  _DWORD *v88; // [sp+60h] [bp-30h] BYREF
  int v89; // [sp+64h] [bp-2Ch]

  v9 = (_DWORD *)(a7 + 108);
  v83 = a3;
  v84 = a4;
  v10 = sub_36869C(a7 + 108);
  v11 = sub_36CB2C((int)v85, v9);
  v12 = v11;
  v76 = v11 + 56;
  if ( *(_DWORD *)(v11 + 32) )
    v82 = *(_DWORD *)(v11 + 40) != 0;
  else
    v82 = 0;
  v13 = *(_BYTE *)(v11 + 16) == 0;
  v87 = &unk_278889C;
  if ( !v13 )
    sub_387FAC(&v87, 32);
  v88 = &unk_278889C;
  sub_387FAC(&v88, 32);
  v14 = 0;
  v75 = 0;
  v77 = 0;
  v89 = *(_DWORD *)(v12 + 52);
  v79 = 0;
  v78 = 0;
  v80 = 0;
  while ( 2 )
  {
    switch ( *((_BYTE *)&v89 + v75) )
    {
      case 0:
        goto LABEL_10;
      case 1:
        if ( sub_36D818((int)&v83, &a5) || (*(_BYTE *)(v10[6] + (unsigned __int8)sub_36D7A4((int)&v83)) & 8) == 0 )
        {
          v15 = 0;
          if ( v75 == 3 )
            goto LABEL_73;
LABEL_11:
          v16 = v83;
LABEL_12:
          if ( v16 )
          {
            if ( v84 != -1 )
            {
              v17 = 0;
              goto LABEL_16;
            }
            v50 = (unsigned __int8 *)v16[2];
            if ( (unsigned int)v50 >= v16[3] )
            {
              v51 = (*(int (__fastcall **)(_DWORD *))(*v16 + 36))(v16);
              if ( v51 == -1 )
              {
                v83 = 0;
                v17 = 1;
                goto LABEL_16;
              }
            }
            else
            {
              v51 = *v50;
            }
            v84 = v51;
            v17 = 0;
            v18 = a5;
            if ( a5 )
              goto LABEL_17;
LABEL_109:
            if ( v17 == 1 )
              goto LABEL_21;
            goto LABEL_110;
          }
          while ( 1 )
          {
            v17 = 1;
LABEL_16:
            v18 = a5;
            if ( !a5 )
              goto LABEL_109;
LABEL_17:
            if ( a6 != -1 )
            {
              v19 = 0;
              goto LABEL_20;
            }
            v54 = (unsigned __int8 *)v18[2];
            if ( (unsigned int)v54 < v18[3] )
              break;
            v55 = (*(int (__fastcall **)(_DWORD *))(*v18 + 36))(v18);
            if ( v55 != -1 )
              goto LABEL_121;
            a5 = 0;
            v19 = 1;
LABEL_20:
            if ( v19 == v17 )
              goto LABEL_21;
LABEL_110:
            if ( v83 )
            {
              if ( v84 == -1 )
              {
                v60 = (unsigned __int8 *)v83[2];
                if ( (unsigned int)v60 >= v83[3] )
                {
                  v61 = (*(int (**)(void))(*v83 + 36))();
                  if ( v61 == -1 )
                  {
                    v83 = 0;
                    v52 = 255;
                    goto LABEL_114;
                  }
                }
                else
                {
                  v61 = *v60;
                }
                v84 = v61;
                v52 = (unsigned __int8)v61;
              }
              else
              {
                v52 = (unsigned __int8)v84;
              }
            }
            else
            {
              v52 = 255;
            }
LABEL_114:
            if ( (*(_BYTE *)(v10[6] + v52) & 8) == 0 )
              goto LABEL_21;
            v16 = v83;
            if ( v83 )
            {
              v53 = v83[2];
              if ( v53 >= v83[3] )
              {
                (*(void (**)(void))(*v83 + 40))();
                v16 = v83;
              }
              else
              {
                v83[2] = v53 + 1;
              }
              v84 = -1;
              goto LABEL_12;
            }
          }
          v55 = *v54;
LABEL_121:
          a6 = v55;
          v19 = 0;
          goto LABEL_20;
        }
        sub_36CAE0((int)&v83);
LABEL_10:
        v15 = 1;
        if ( v75 != 3 )
          goto LABEL_11;
LABEL_73:
        if ( v78 > 1 )
          v42 = v15;
        else
          v42 = 0;
LABEL_76:
        if ( v42 )
        {
          v43 = 1;
          if ( v80 )
            v44 = *(_DWORD *)(v12 + 36);
          else
            v44 = *(_DWORD *)(v12 + 28);
          while ( !sub_36D818((int)&v83, &a5) && v43 < v78 )
          {
            v72 = sub_36D7A4((int)&v83);
            v73 = *(unsigned __int8 *)++v44;
            if ( v73 != v72 )
              goto LABEL_55;
            sub_36CAE0((int)&v83);
            ++v43;
          }
          if ( v43 != v78 )
            goto LABEL_55;
        }
        else if ( !v15 )
        {
LABEL_55:
          *a8 |= 4u;
          goto LABEL_56;
        }
        if ( *(v88 - 3) > 1u )
        {
          v45 = sub_386EB4(&v88, 48, 0);
          if ( v45 )
          {
            if ( v45 == -1 )
              v47 = v88;
            else
              v46 = v45;
            if ( v45 == -1 )
              v46 = *(v47 - 3) - 1;
            sub_3877D0(&v88, 0, v46, v47);
          }
        }
        if ( v80 )
        {
          v48 = v88;
          if ( (int)*(v88 - 1) >= 0 )
          {
            sub_3875C8(&v88);
            v48 = v88;
          }
          if ( *(_BYTE *)v48 != 48 )
          {
            if ( *(v48 - 1) >= 0 )
              sub_3875C8(&v88);
            sub_387888(&v88, 0, 0, 1, 45);
            *(v88 - 1) = -1;
          }
        }
        if ( *(v87 - 3) )
        {
          v49 = v77 ? v79 : (unsigned __int8)v14;
          sub_388484(&v87, v49);
          if ( !sub_39B1C8(*(_DWORD *)(v12 + 8), *(_DWORD *)(v12 + 12), &v87) )
            *a8 |= 4u;
        }
        if ( v77 && *(_DWORD *)(v12 + 44) != v14 )
          goto LABEL_55;
        sub_386A80(a9, &v88);
LABEL_56:
        if ( sub_36D818((int)&v83, &a5) )
          *a8 |= 2u;
        v37 = v88;
        v38 = v84;
        *a1 = v83;
        a1[1] = v38;
        sub_38740C(v37 - 3, v86);
        sub_38740C(v87 - 3, v86);
        return a1;
      case 2:
        v40 = a7;
        if ( (*(_DWORD *)(a7 + 12) & 0x200) != 0 )
          goto LABEL_143;
        v40 = v78;
        v41 = v75 == 0;
        if ( v78 > 1 )
          v41 = 1;
        if ( v41 )
          goto LABEL_143;
        if ( v75 == 1 )
        {
          if ( v82 || (unsigned __int8)v89 == 3 || BYTE2(v89) == 1 )
            goto LABEL_143;
          v20 = 2;
        }
        else
        {
          if ( v75 != 2 )
            goto LABEL_70;
          if ( HIBYTE(v89) == 4 || (v40 = v82) != 0 && HIBYTE(v89) == 3 )
          {
LABEL_143:
            v62 = v83;
            v63 = 0;
            v74 = *(_DWORD *)(v12 + 24);
            if ( v83 )
              goto LABEL_144;
LABEL_171:
            v64 = 1;
LABEL_147:
            v65 = a5;
            if ( a5 )
              goto LABEL_148;
LABEL_165:
            v66 = 1;
LABEL_151:
            if ( v66 == v64 )
            {
LABEL_160:
              if ( v63 != v74 )
              {
LABEL_154:
                if ( v63 || (*(_DWORD *)(a7 + 12) & 0x200) != 0 )
                  goto LABEL_55;
              }
            }
            else
            {
              while ( v63 != v74 )
              {
                if ( *(unsigned __int8 *)(*(_DWORD *)(v12 + 20) + v63) != (unsigned __int8)sub_36D7A4((int)&v83) )
                  goto LABEL_154;
                v62 = v83;
                if ( v83 )
                {
                  v71 = v83[2];
                  if ( v71 >= v83[3] )
                  {
                    (*(void (**)(void))(*v83 + 40))();
                    v62 = v83;
                  }
                  else
                  {
                    v83[2] = v71 + 1;
                  }
                  v84 = -1;
                }
                ++v63;
                if ( !v62 )
                  goto LABEL_171;
LABEL_144:
                if ( v84 != -1 )
                {
                  v64 = 0;
                  goto LABEL_147;
                }
                v69 = (unsigned __int8 *)v62[2];
                if ( (unsigned int)v69 >= v62[3] )
                {
                  v70 = (*(int (__fastcall **)(_DWORD *, unsigned int))(*v62 + 36))(v62, v40);
                  if ( v70 == -1 )
                  {
                    v83 = 0;
                    v64 = 1;
                    goto LABEL_147;
                  }
                }
                else
                {
                  v70 = *v69;
                }
                v84 = v70;
                v64 = 0;
                v65 = a5;
                if ( !a5 )
                  goto LABEL_165;
LABEL_148:
                if ( a6 != -1 )
                {
                  v66 = 0;
                  goto LABEL_151;
                }
                v67 = (unsigned __int8 *)v65[2];
                if ( (unsigned int)v67 >= v65[3] )
                {
                  v68 = (*(int (__fastcall **)(_DWORD *, unsigned int))(*v65 + 36))(v65, v40);
                  if ( v68 == -1 )
                  {
                    a5 = 0;
                    v66 = 1;
                    goto LABEL_151;
                  }
                }
                else
                {
                  v68 = *v67;
                }
                a6 = v68;
                if ( !v64 )
                  goto LABEL_160;
              }
            }
LABEL_70:
            v15 = 1;
            goto LABEL_21;
          }
          v20 = 3;
        }
        goto LABEL_25;
      case 3:
        if ( *(_DWORD *)(v12 + 32)
          && !sub_36D818((int)&v83, &a5)
          && **(unsigned __int8 **)(v12 + 28) == (unsigned __int8)sub_36D7A4((int)&v83) )
        {
          v78 = *(_DWORD *)(v12 + 32);
          sub_36CAE0((int)&v83);
          goto LABEL_70;
        }
        if ( *(_DWORD *)(v12 + 40)
          && !sub_36D818((int)&v83, &a5)
          && **(unsigned __int8 **)(v12 + 36) == (unsigned __int8)sub_36D7A4((int)&v83) )
        {
          v78 = *(_DWORD *)(v12 + 40);
          sub_36CAE0((int)&v83);
          v15 = 1;
          v80 = 1;
        }
        else if ( !*(_DWORD *)(v12 + 32) || *(_DWORD *)(v12 + 40) )
        {
          v15 = !v82;
        }
        else
        {
          v80 = 1;
          v15 = 1;
        }
        goto LABEL_21;
      case 4:
        v22 = v83;
        while ( 2 )
        {
          if ( !v22 )
            goto LABEL_134;
          if ( v84 != -1 )
          {
            v34 = 0;
            goto LABEL_27;
          }
          v35 = (unsigned __int8 *)v22[2];
          if ( (unsigned int)v35 >= v22[3] )
          {
            v36 = (*(int (__fastcall **)(_DWORD *))(*v22 + 36))(v22);
            if ( v36 == -1 )
            {
              v83 = 0;
              v34 = 1;
              goto LABEL_27;
            }
          }
          else
          {
            v36 = *v35;
          }
          v84 = v36;
          v34 = 0;
          v23 = a5;
          if ( a5 )
          {
LABEL_28:
            if ( a6 != -1 )
            {
              v24 = 0;
              goto LABEL_31;
            }
            v56 = (unsigned __int8 *)v23[2];
            if ( (unsigned int)v56 < v23[3] )
            {
              v57 = *v56;
              goto LABEL_124;
            }
            v57 = (*(int (__fastcall **)(_DWORD *))(*v23 + 36))(v23);
            if ( v57 == -1 )
            {
              a5 = 0;
              v24 = 1;
            }
            else
            {
LABEL_124:
              a6 = v57;
              v24 = 0;
            }
LABEL_31:
            if ( v24 == v34 )
              goto LABEL_53;
            goto LABEL_32;
          }
          while ( 2 )
          {
            if ( v34 == 1 )
              goto LABEL_53;
LABEL_32:
            if ( v83 )
            {
              if ( v84 != -1 )
              {
                v25 = (unsigned __int8)v84;
                v26 = (unsigned __int8)v84;
                goto LABEL_36;
              }
              v58 = (unsigned __int8 *)v83[2];
              if ( (unsigned int)v58 < v83[3] )
              {
                v59 = *v58;
LABEL_127:
                v25 = (unsigned __int8)v59;
                v84 = v59;
                v26 = (unsigned __int8)v59;
                goto LABEL_36;
              }
              v59 = (*(int (**)(void))(*v83 + 36))();
              if ( v59 != -1 )
                goto LABEL_127;
              v83 = 0;
              v26 = 255;
              v25 = 255;
            }
            else
            {
              v26 = 255;
              v25 = 255;
            }
LABEL_36:
            v27 = memchr((const void *)(v12 + 57), v26, 0xAu);
            if ( v27 )
            {
              v28 = v88;
              v29 = *(v88 - 3);
              v30 = v29 + 1;
              v31 = off_3D94B0[0][(unsigned int)v27 - v76];
              if ( (unsigned int)(v29 + 1) > *(v88 - 2) || (int)*(v88 - 1) > 0 )
              {
                sub_387FAC(&v88, v29 + 1);
                v28 = v88;
                v29 = *(v88 - 3);
              }
              *((_BYTE *)v28 + v29) = v31;
              ++v14;
              v32 = v88;
              if ( v88 - 3 != &dword_2788890 )
              {
                *(v88 - 1) = 0;
                *(v32 - 3) = v30;
                *((_BYTE *)v32 + v30) = 0;
              }
              goto LABEL_42;
            }
            if ( *(unsigned __int8 *)(v12 + 17) == v25 && !v77 )
            {
              if ( *(int *)(v12 + 44) <= 0 )
                goto LABEL_53;
              v79 = v14;
              v14 = 0;
              v77 = 1;
LABEL_42:
              v22 = v83;
              if ( v83 )
                goto LABEL_43;
LABEL_134:
              v34 = 1;
LABEL_27:
              v23 = a5;
              if ( a5 )
                goto LABEL_28;
              continue;
            }
            break;
          }
          if ( !*(_BYTE *)(v12 + 16) || *(unsigned __int8 *)(v12 + 18) != v25 || v77 )
          {
LABEL_53:
            v15 = 1;
            goto LABEL_54;
          }
          if ( v14 )
          {
            sub_388484(&v87, (unsigned __int8)v14);
            v22 = v83;
            v14 = 0;
            if ( v83 )
            {
LABEL_43:
              v33 = v22[2];
              if ( v33 >= v22[3] )
              {
                (*(void (__fastcall **)(_DWORD *))(*v22 + 40))(v22);
                v22 = v83;
              }
              else
              {
                v22[2] = v33 + 1;
              }
              v84 = -1;
              continue;
            }
            goto LABEL_134;
          }
          break;
        }
        v15 = 0;
LABEL_54:
        if ( !*(v88 - 3) )
          goto LABEL_55;
LABEL_21:
        v20 = v75 + 1;
        if ( v75 + 1 <= 3 )
          v21 = v15 & 1;
        else
          v21 = 0;
        if ( !v21 )
        {
          if ( v78 > 1 )
            v42 = v15 & 1;
          else
            v42 = 0;
          goto LABEL_76;
        }
LABEL_25:
        v75 = v20;
        continue;
      default:
        goto LABEL_70;
    }
  }
}
