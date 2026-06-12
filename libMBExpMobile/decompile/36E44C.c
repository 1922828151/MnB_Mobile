/*
 * func-name: sub_36E44C
 * func-address: 0x36e44c
 * export-type: decompile
 * callers: 0x36e44c, 0x36f1d0, 0x36f310
 * callees: 0x51c7c, 0x3664b4, 0x366770, 0x36869c, 0x368954, 0x36a2dc, 0x36cae0, 0x36d7a4, 0x36d818, 0x36d918, 0x36e44c
 */

_DWORD *__fastcall sub_36E44C(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        _DWORD *a8,
        int *a9,
        const char *a10)
{
  int v10; // r4
  const char *v11; // r11
  _DWORD *v12; // r6
  void *v13; // r0
  size_t v14; // r4
  int v15; // r5
  size_t v16; // r9
  _BOOL4 v17; // r2
  int v18; // r8
  int v19; // r2
  size_t v20; // r7
  int v21; // r8
  int v22; // r2
  bool v23; // zf
  int v24; // r7
  int v25; // r1
  int v27; // r7
  int v28; // r3
  unsigned __int8 *v29; // r3
  int v30; // r0
  unsigned __int8 *v31; // r3
  int v32; // r0
  int v33; // r0
  unsigned __int8 *v34; // r3
  int v35; // r0
  int v36; // r0
  int v37; // r0
  int v38; // r7
  int v39; // r2
  int v40; // r7
  int v41; // r2
  int v42; // r0
  _DWORD *v43; // r3
  int *v44; // r12
  int v45; // r3
  _DWORD *v46; // r3
  _DWORD *v47; // r0
  int v48; // r1
  int *v49; // r12
  int v50; // lr
  int v51; // r3
  int v52; // r0
  int v53; // r3
  int v54; // r0
  const char *v55; // r1
  _BYTE *v56; // r0
  void *v57; // r2
  int v58; // r3
  _DWORD *v59; // r3
  _DWORD *v60; // r3
  int v61; // r0
  int v62; // r0
  int v63; // r3
  int v64; // r7
  int v65; // [sp+20h] [bp-A0h]
  int v66; // [sp+20h] [bp-A0h]
  _DWORD *v69; // [sp+50h] [bp-70h] BYREF
  int v70; // [sp+54h] [bp-6Ch]
  _DWORD *v71; // [sp+58h] [bp-68h] BYREF
  int v72; // [sp+5Ch] [bp-64h]
  int v73; // [sp+60h] [bp-60h] BYREF
  int v74; // [sp+64h] [bp-5Ch] BYREF
  int dest; // [sp+68h] [bp-58h] BYREF
  int v76; // [sp+6Ch] [bp-54h]
  int v77; // [sp+70h] [bp-50h]
  int v78; // [sp+74h] [bp-4Ch]
  int v79; // [sp+78h] [bp-48h]
  int v80; // [sp+7Ch] [bp-44h]
  int v81; // [sp+80h] [bp-40h]
  int v82; // [sp+84h] [bp-3Ch]
  int v83; // [sp+88h] [bp-38h]
  int v84; // [sp+8Ch] [bp-34h]
  int v85; // [sp+90h] [bp-30h]
  int v86; // [sp+94h] [bp-2Ch]

  v10 = a7 + 108;
  v71 = a3;
  v72 = a4;
  v11 = a10;
  v12 = sub_36A2DC(a7 + 108);
  v13 = sub_36869C(v10);
  v14 = 0;
  v15 = (int)v13;
  v73 = 0;
  v16 = strlen(v11);
  while ( 1 )
  {
    if ( !v71 )
    {
      v64 = 1;
      goto LABEL_7;
    }
    if ( v72 != -1 )
    {
      v64 = 0;
      goto LABEL_7;
    }
    v29 = (unsigned __int8 *)v71[2];
    if ( (unsigned int)v29 < v71[3] )
    {
      v30 = *v29;
LABEL_38:
      v72 = v30;
      v64 = 0;
      goto LABEL_7;
    }
    v30 = (*(int (**)(void))(*v71 + 36))();
    if ( v30 != -1 )
      goto LABEL_38;
    v64 = 1;
    v71 = 0;
LABEL_7:
    if ( a5 )
    {
      if ( a6 == -1 )
      {
        v31 = (unsigned __int8 *)a5[2];
        if ( (unsigned int)v31 >= a5[3] )
        {
          v32 = (*(int (**)(void))(*a5 + 36))();
          if ( v32 == -1 )
          {
            a5 = 0;
            v63 = 1;
            goto LABEL_12;
          }
        }
        else
        {
          v32 = *v31;
        }
        a6 = v32;
        v63 = 0;
      }
      else
      {
        v63 = 0;
      }
    }
    else
    {
      v63 = 1;
    }
LABEL_12:
    if ( v64 == v63 )
      break;
    v17 = v14 < v16;
    if ( v73 )
      v17 = 0;
    if ( !v17 )
      break;
    v18 = v15 + (unsigned __int8)v11[v14];
    v19 = *(unsigned __int8 *)(v18 + 285);
    if ( *(_BYTE *)(v18 + 285) )
      goto LABEL_17;
    v33 = (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 32))(v15);
    if ( !v33 )
    {
LABEL_29:
      v27 = (unsigned __int8)v11[v14];
      if ( v71 )
      {
        if ( v72 == -1 )
        {
          v34 = (unsigned __int8 *)v71[2];
          if ( (unsigned int)v34 >= v71[3] )
          {
            v35 = (*(int (**)(void))(*v71 + 36))();
            if ( v35 == -1 )
            {
              v71 = 0;
              v28 = 255;
              goto LABEL_33;
            }
          }
          else
          {
            v35 = *v34;
          }
          v72 = v35;
          if ( v27 != (unsigned __int8)v35 )
          {
LABEL_34:
            v73 |= 4u;
            goto LABEL_35;
          }
        }
        else
        {
          v28 = (unsigned __int8)v72;
LABEL_33:
          if ( v27 != v28 )
            goto LABEL_34;
        }
LABEL_47:
        sub_36CAE0((int)&v71);
        goto LABEL_35;
      }
      v28 = 255;
      goto LABEL_33;
    }
    v19 = v33;
    *(_BYTE *)(v18 + 285) = v33;
LABEL_17:
    if ( v19 != 37 )
      goto LABEL_29;
    v20 = v14 + 1;
    v21 = v15 + (unsigned __int8)v11[v14 + 1];
    v22 = *(unsigned __int8 *)(v21 + 285);
    if ( *(_BYTE *)(v21 + 285) )
      goto LABEL_19;
    v36 = (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 32))(v15);
    v22 = v36;
    if ( v36 )
    {
      *(_BYTE *)(v21 + 285) = v36;
LABEL_19:
      v23 = v22 == 69;
      if ( v22 != 69 )
        v23 = v22 == 79;
      v74 = 0;
      if ( !v23 )
      {
        ++v14;
LABEL_24:
        switch ( v22 )
        {
          case 'A':
            v60 = (_DWORD *)v12[2];
            v47 = a5;
            v48 = a6;
            v49 = a9 + 6;
            dest = v60[11];
            v76 = v60[12];
            v77 = v60[13];
            v78 = *(_DWORD *)(v12[2] + 56);
            v79 = *(_DWORD *)(v12[2] + 60);
            v80 = *(_DWORD *)(v12[2] + 64);
            v50 = *(_DWORD *)(v12[2] + 68);
            goto LABEL_72;
          case 'B':
            v59 = (_DWORD *)v12[2];
            v44 = a9 + 4;
            dest = v59[25];
            v76 = v59[26];
            v77 = v59[27];
            v78 = *(_DWORD *)(v12[2] + 112);
            v79 = *(_DWORD *)(v12[2] + 116);
            v80 = *(_DWORD *)(v12[2] + 120);
            v81 = *(_DWORD *)(v12[2] + 124);
            v82 = *(_DWORD *)(v12[2] + 128);
            v83 = *(_DWORD *)(v12[2] + 132);
            v84 = *(_DWORD *)(v12[2] + 136);
            v85 = *(_DWORD *)(v12[2] + 140);
            v45 = *(_DWORD *)(v12[2] + 144);
            goto LABEL_70;
          case 'C':
          case 'Y':
          case 'y':
            sub_368954(&v69, a2, v71, v72, a5, a6, &v74, 0, 9999, &byte_4, a7, (int)&v73);
            v71 = v69;
            v72 = v70;
            if ( !v73 )
            {
              if ( v74 < 0 )
                v58 = v74 + 100;
              else
                v58 = v74 - 1888;
              if ( v74 >= 0 )
                v58 -= 12;
              a9[5] = v58;
            }
            goto LABEL_35;
          case 'D':
            v56 = (_BYTE *)v15;
            v55 = "%m/%d/%y";
            v57 = &unk_3B7BB9;
            goto LABEL_86;
          case 'H':
            sub_368954(&v69, a2, v71, v72, a5, a6, a9 + 2, 0, 23, (_BYTE *)&dword_0 + 2, a7, (int)&v73);
            goto LABEL_67;
          case 'I':
            sub_368954(
              &v69,
              a2,
              v71,
              v72,
              a5,
              a6,
              a9 + 2,
              (int *)((char *)&dword_0 + 1),
              12,
              (_BYTE *)&dword_0 + 2,
              a7,
              (int)&v73);
            goto LABEL_67;
          case 'M':
            sub_368954(&v69, a2, v71, v72, a5, a6, a9 + 1, 0, 59, (_BYTE *)&dword_0 + 2, a7, (int)&v73);
            goto LABEL_67;
          case 'R':
            v56 = (_BYTE *)v15;
            v55 = "%H:%M";
            v57 = &unk_3B7BC2;
            goto LABEL_86;
          case 'S':
            sub_368954(&v69, a2, v71, v72, a5, a6, a9, 0, 61, (_BYTE *)&dword_0 + 2, a7, (int)&v73);
            v71 = v69;
            v72 = v70;
            goto LABEL_35;
          case 'T':
            v55 = "%H:%M:%S";
            v56 = (_BYTE *)v15;
            v57 = &unk_3B7BCD;
LABEL_86:
            sub_366770(v56, v55, (int)v57, &dest);
            sub_36E44C(&v69, a2, v71, v72, a5, a6, a7, &v73, a9, &dest);
            v71 = v69;
            v72 = v70;
            goto LABEL_35;
          case 'X':
            sub_36E44C(&v69, a2, v71, v72, a5, a6, a7, &v73, a9, *(_DWORD *)(v12[2] + 16));
            v71 = v69;
            v72 = v70;
            goto LABEL_35;
          case 'Z':
            if ( (*(_BYTE *)(*(_DWORD *)(v15 + 24) + (unsigned __int8)sub_36D7A4((int)&v71)) & 1) == 0 )
              goto LABEL_34;
            sub_36D918(&v69, a2, v71, v72, (int)a5, a6, &dest, (int)&off_3D94B4, 14, a7, &v73);
            v71 = v69;
            v72 = v70;
            if ( !sub_36D818((int)&v71, &a5) && !v73 && !dest )
            {
              v51 = (unsigned __int8)sub_36D7A4((int)&v71);
              if ( *(_BYTE *)(v15 + 28) )
              {
                v52 = *(unsigned __int8 *)(v15 + 74);
              }
              else
              {
                v65 = v51;
                v52 = sub_3664B4(v15, 45);
                v51 = v65;
              }
              if ( v51 == v52
                || ((v53 = (unsigned __int8)sub_36D7A4((int)&v71), !*(_BYTE *)(v15 + 28))
                  ? (v66 = v53, v54 = sub_3664B4(v15, 43), v53 = v66)
                  : (v54 = *(unsigned __int8 *)(v15 + 72)),
                    v53 == v54) )
              {
                sub_368954(&v69, a2, v71, v72, a5, a6, &dest, 0, 23, (_BYTE *)&dword_0 + 2, a7, (int)&v73);
                v71 = v69;
                v72 = v70;
                sub_368954(&v69, a2, v69, v70, a5, a6, &dest, 0, 59, (_BYTE *)&dword_0 + 2, a7, (int)&v73);
                v71 = v69;
                v72 = v70;
              }
            }
            goto LABEL_35;
          case 'a':
            v46 = (_DWORD *)v12[2];
            v47 = a5;
            v48 = a6;
            v49 = a9 + 6;
            dest = v46[18];
            v76 = v46[19];
            v77 = v46[20];
            v78 = *(_DWORD *)(v12[2] + 84);
            v79 = *(_DWORD *)(v12[2] + 88);
            v80 = *(_DWORD *)(v12[2] + 92);
            v50 = *(_DWORD *)(v12[2] + 96);
LABEL_72:
            v81 = v50;
            sub_36D918(&v69, a2, v71, v72, (int)v47, v48, v49, (int)&dest, 7, a7, &v73);
            v71 = v69;
            v72 = v70;
            goto LABEL_35;
          case 'b':
          case 'h':
            v43 = (_DWORD *)v12[2];
            v44 = a9 + 4;
            dest = v43[37];
            v76 = v43[38];
            v77 = v43[39];
            v78 = *(_DWORD *)(v12[2] + 160);
            v79 = *(_DWORD *)(v12[2] + 164);
            v80 = *(_DWORD *)(v12[2] + 168);
            v81 = *(_DWORD *)(v12[2] + 172);
            v82 = *(_DWORD *)(v12[2] + 176);
            v83 = *(_DWORD *)(v12[2] + 180);
            v84 = *(_DWORD *)(v12[2] + 184);
            v85 = *(_DWORD *)(v12[2] + 188);
            v45 = *(_DWORD *)(v12[2] + 192);
LABEL_70:
            v86 = v45;
            sub_36D918(&v69, a2, v71, v72, (int)a5, a6, v44, (int)&dest, 12, a7, &v73);
            v71 = v69;
            v72 = v70;
            goto LABEL_35;
          case 'c':
            sub_36E44C(&v69, a2, v71, v72, a5, a6, a7, &v73, a9, *(_DWORD *)(v12[2] + 24));
            v71 = v69;
            v72 = v70;
            goto LABEL_35;
          case 'd':
            sub_368954(
              &v69,
              a2,
              v71,
              v72,
              a5,
              a6,
              a9 + 3,
              (int *)((char *)&dword_0 + 1),
              31,
              (_BYTE *)&dword_0 + 2,
              a7,
              (int)&v73);
            goto LABEL_67;
          case 'e':
            if ( (*(_BYTE *)(*(_DWORD *)(v15 + 24) + (unsigned __int8)sub_36D7A4((int)&v71)) & 8) != 0 )
            {
              v42 = sub_36CAE0((int)&v71);
              sub_368954(
                &v69,
                a2,
                *(_DWORD **)v42,
                *(_DWORD *)(v42 + 4),
                a5,
                a6,
                a9 + 3,
                (int *)((char *)&dword_0 + 1),
                9,
                (_BYTE *)&dword_0 + 1,
                a7,
                (int)&v73);
              v71 = v69;
              v72 = v70;
            }
            else
            {
              sub_368954(
                &v69,
                a2,
                v71,
                v72,
                a5,
                a6,
                a9 + 3,
                (int *)&byte_9[1],
                31,
                (_BYTE *)&dword_0 + 2,
                a7,
                (int)&v73);
LABEL_67:
              v71 = v69;
              v72 = v70;
            }
            goto LABEL_35;
          case 'm':
            sub_368954(
              &v69,
              a2,
              v71,
              v72,
              a5,
              a6,
              &v74,
              (int *)((char *)&dword_0 + 1),
              12,
              (_BYTE *)&dword_0 + 2,
              a7,
              (int)&v73);
            v71 = v69;
            v72 = v70;
            if ( !v73 )
              a9[4] = v74 - 1;
            goto LABEL_35;
          case 'n':
            v40 = v15 + (unsigned __int8)sub_36D7A4((int)&v71);
            v41 = *(unsigned __int8 *)(v40 + 285);
            if ( *(_BYTE *)(v40 + 285) )
              goto LABEL_59;
            v61 = (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 32))(v15);
            if ( v61 )
            {
              v41 = v61;
              *(_BYTE *)(v40 + 285) = v61;
LABEL_59:
              if ( v41 == 10 )
                goto LABEL_47;
            }
            goto LABEL_34;
          case 't':
            v38 = v15 + (unsigned __int8)sub_36D7A4((int)&v71);
            v39 = *(unsigned __int8 *)(v38 + 285);
            if ( *(_BYTE *)(v38 + 285) )
              goto LABEL_56;
            v62 = (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 32))(v15);
            if ( v62 )
            {
              v39 = v62;
              *(_BYTE *)(v38 + 285) = v62;
LABEL_56:
              if ( v39 == 9 )
                goto LABEL_47;
            }
            goto LABEL_34;
          case 'x':
            sub_36E44C(&v69, a2, v71, v72, a5, a6, a7, &v73, a9, *(_DWORD *)(v12[2] + 8));
            v71 = v69;
            v72 = v70;
            goto LABEL_35;
          default:
            goto LABEL_52;
        }
      }
      v14 += 2;
      v24 = v15 + (unsigned __int8)v11[v14];
      v22 = *(unsigned __int8 *)(v24 + 285);
      if ( *(_BYTE *)(v24 + 285) )
        goto LABEL_24;
      v37 = (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 32))(v15);
      v22 = v37;
      if ( v37 )
      {
        *(_BYTE *)(v24 + 285) = v37;
        goto LABEL_24;
      }
LABEL_52:
      v20 = v14;
    }
    v14 = v20;
    v73 |= 4u;
LABEL_35:
    ++v14;
  }
  if ( v73 || v14 != v16 )
    *a8 |= 4u;
  v25 = v72;
  *a1 = v71;
  a1[1] = v25;
  return a1;
}
