/*
 * func-name: sub_393504
 * func-address: 0x393504
 * export-type: decompile
 * callers: 0x392d88, 0x392ee0, 0x393054, 0x393504, 0x3940a0, 0x3941a8, 0x394210, 0x394a84, 0x39508c, 0x39a1a4
 * callees: 0x391f94, 0x392164, 0x3921d0, 0x39230c, 0x392470, 0x392718, 0x39279c, 0x392850, 0x392904, 0x392ee0, 0x393054, 0x393504, 0x3941a8, 0x39508c
 */

int __fastcall sub_393504(int a1)
{
  int v1; // r5
  unsigned __int8 *v2; // r2
  int v3; // r3
  bool v4; // zf
  int v6; // r0
  _DWORD *v7; // r0
  _BYTE *v8; // r3
  int *v10; // r5
  _DWORD *v11; // r0
  int v12; // r3
  int v13; // r5
  int v14; // r3
  int v15; // r3
  int v16; // r5
  int v17; // r0
  int v18; // r1
  char **v19; // r3
  int v20; // r3
  int v21; // r0
  unsigned int v22; // r3
  bool v23; // cc
  int v24; // r0
  _BYTE *v25; // r3
  int v26; // r0
  _BYTE *v27; // r3
  int v28; // r3
  int v29; // r0
  int v30; // r0
  int v31; // r0
  int v32; // r7
  int *v33; // r5
  int *v34; // r0
  int v35; // r1
  int v36; // r3
  int v37; // r0
  _BYTE *v38; // r3
  int v39; // r0
  _BYTE *v40; // r1
  int v41; // r3
  unsigned __int8 *v42; // r3
  unsigned __int8 *v43; // r2
  char v44; // r0
  int v45; // r5
  int v46; // r0
  int v47; // r0
  int v48; // r3
  int v49; // r12
  int v50; // r0
  int v51; // r2
  int v52; // r3
  char **v53; // r2
  int v54; // r5
  _BYTE *v55; // r3
  int v56; // r0
  int v57; // r3
  int v58; // r12
  int v59; // r0
  int v60; // r2
  int v61; // r3
  int v62; // r1
  int v63; // r5
  _BOOL4 v64; // r3
  _BYTE *v65; // r3
  __int16 v66; // r2
  int v67; // r3
  int v68; // r12
  int v69; // r0
  int v70; // r2
  int v71; // r3
  int v72; // r12
  int v73; // r0
  int v74; // r2
  int v75; // r3
  int v76; // r12
  int v77; // r0
  int v78; // r2
  int v79; // r3
  int v80; // r12
  int v81; // r0
  int v82; // r2
  int v83; // r0
  int v84; // r3
  int v85; // r12
  int v86; // r0
  int v87; // r2
  int v88; // r12
  int *v89; // r2
  int v90[7]; // [sp+4h] [bp-1Ch] BYREF

  v2 = *(unsigned __int8 **)(a1 + 12);
  v3 = *v2;
  v4 = v3 == 86;
  if ( v3 != 86 )
    v4 = v3 == 114;
  if ( v4 || v3 == 75 )
  {
    v10 = (int *)sub_3921D0((_DWORD *)a1, v90, 0);
    if ( v10 )
    {
      v11 = (_DWORD *)sub_393504(a1);
      *v10 = (int)v11;
      if ( v11 )
      {
        if ( (unsigned int)(*v11 - 31) <= 1 )
        {
          v14 = v11[1];
          v11[1] = v90[0];
          v90[0] = *v10;
          *v10 = v14;
        }
        if ( v90[0] )
        {
          v12 = *(_DWORD *)(a1 + 32);
          if ( v12 < *(_DWORD *)(a1 + 36) )
          {
            *(_DWORD *)(*(_DWORD *)(a1 + 28) + 4 * v12) = v90[0];
            v13 = v90[0];
            *(_DWORD *)(a1 + 32) = v12 + 1;
            return v13;
          }
        }
      }
    }
    return 0;
  }
  switch ( *v2 )
  {
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
    case 'N':
    case 'Z':
      v7 = (_DWORD *)sub_393054((_DWORD *)a1);
      v90[0] = (int)v7;
      goto LABEL_19;
    case 'A':
      v40 = v2 + 1;
      *(_DWORD *)(a1 + 12) = v2 + 1;
      v41 = v2[1];
      if ( v41 != 95 )
      {
        if ( (unsigned __int8)(v41 - 48) > 9u )
        {
          v45 = sub_39508C(a1);
          if ( !v45 )
            goto LABEL_56;
        }
        else
        {
          v42 = v2 + 1;
          do
          {
            v43 = v42 + 1;
            *(_DWORD *)(a1 + 12) = v42 + 1;
            v44 = *++v42;
          }
          while ( (unsigned __int8)(v44 - 48) <= 9u );
          v45 = sub_392164((_DWORD *)a1, (int)v40, v43 - v40);
          if ( !v45 )
            goto LABEL_56;
        }
        v40 = *(_BYTE **)(a1 + 12);
        if ( *v40 == 95 )
          goto LABEL_66;
LABEL_56:
        v7 = 0;
        goto LABEL_51;
      }
      v45 = 0;
LABEL_66:
      *(_DWORD *)(a1 + 12) = v40 + 1;
      v46 = sub_393504(a1);
      v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 42, v45, v46);
LABEL_51:
      v90[0] = (int)v7;
LABEL_19:
      if ( v7 )
      {
LABEL_20:
        v15 = *(_DWORD *)(a1 + 32);
        if ( v15 < *(_DWORD *)(a1 + 36) )
        {
          *(_DWORD *)(*(_DWORD *)(a1 + 28) + 4 * v15) = v7;
          v16 = v90[0];
          *(_DWORD *)(a1 + 32) = v15 + 1;
          return v16;
        }
      }
      return 0;
    case 'C':
      *(_DWORD *)(a1 + 12) = v2 + 1;
      v39 = sub_393504(a1);
      v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 37, v39, 0);
      v90[0] = (int)v7;
      goto LABEL_19;
    case 'D':
      *(_DWORD *)(a1 + 12) = v2 + 1;
      if ( !v2[1] )
        return 0;
      *(_DWORD *)(a1 + 12) = v2 + 2;
      switch ( v2[1] )
      {
        case 'F':
          v61 = *(_DWORD *)(a1 + 20);
          if ( v61 >= *(_DWORD *)(a1 + 24) )
          {
            v63 = 0;
          }
          else
          {
            v62 = *(_DWORD *)(a1 + 16);
            *(_DWORD *)(a1 + 20) = v61 + 1;
            v63 = v62 + 12 * v61;
          }
          v90[0] = v63;
          *(_DWORD *)v63 = 44;
          v64 = (unsigned __int8)(v2[2] - 48) <= 9u;
          *(_WORD *)(v63 + 8) = v64;
          if ( v64 )
          {
            sub_392718((unsigned __int8 **)(a1 + 12));
            v63 = v90[0];
          }
          *(_DWORD *)(v63 + 4) = sub_393504(a1);
          if ( !*(_DWORD *)(v90[0] + 4) )
            return 0;
          sub_392718((unsigned __int8 **)(a1 + 12));
          v65 = *(_BYTE **)(a1 + 12);
          v66 = (unsigned __int8)*v65;
          if ( *v65 )
          {
            *(_DWORD *)(a1 + 12) = v65 + 1;
            v66 = *v65 == 115;
          }
          v1 = v90[0];
          *(_WORD *)(v90[0] + 10) = v66;
          return v1;
        case 'T':
        case 't':
          v6 = sub_39508C(a1);
          v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 65, v6, 0);
          v90[0] = (int)v7;
          if ( !v7 )
            return 0;
          v8 = *(_BYTE **)(a1 + 12);
          if ( !*v8 )
            return 0;
          *(_DWORD *)(a1 + 12) = v8 + 1;
          if ( *v8 != 69 )
            return 0;
          goto LABEL_20;
        case 'a':
          return sub_392164((_DWORD *)a1, (int)"auto", 4);
        case 'd':
          v48 = *(_DWORD *)(a1 + 20);
          if ( v48 >= *(_DWORD *)(a1 + 24) )
            goto LABEL_112;
          v49 = *(_DWORD *)(a1 + 16);
          v50 = 12 * v48;
          v51 = v48 + 1;
          v52 = v49 + 12 * v48;
          *(_DWORD *)(a1 + 20) = v51;
          if ( !v52 )
            goto LABEL_120;
          v53 = &off_3D134C;
          v1 = v52;
          *(_DWORD *)(v49 + v50) = 39;
          *(_DWORD *)(v52 + 4) = &off_3D134C;
          goto LABEL_71;
        case 'e':
          v79 = *(_DWORD *)(a1 + 20);
          if ( v79 >= *(_DWORD *)(a1 + 24) )
            goto LABEL_112;
          v80 = *(_DWORD *)(a1 + 16);
          v81 = 12 * v79;
          v82 = v79 + 1;
          v52 = v80 + 12 * v79;
          *(_DWORD *)(a1 + 20) = v82;
          if ( !v52 )
            goto LABEL_120;
          *(_DWORD *)(v80 + v81) = 39;
          v53 = &off_3D1360;
          v1 = v52;
          *(_DWORD *)(v52 + 4) = &off_3D1360;
          goto LABEL_71;
        case 'f':
          v75 = *(_DWORD *)(a1 + 20);
          if ( v75 >= *(_DWORD *)(a1 + 24) )
            goto LABEL_112;
          v76 = *(_DWORD *)(a1 + 16);
          v77 = 12 * v75;
          v78 = v75 + 1;
          v52 = v76 + 12 * v75;
          *(_DWORD *)(a1 + 20) = v78;
          if ( !v52 )
            goto LABEL_120;
          *(_DWORD *)(v76 + v77) = 39;
          v53 = &off_3D1338;
          v1 = v52;
          *(_DWORD *)(v52 + 4) = &off_3D1338;
          goto LABEL_71;
        case 'h':
          v71 = *(_DWORD *)(a1 + 20);
          if ( v71 >= *(_DWORD *)(a1 + 24) )
            goto LABEL_112;
          v72 = *(_DWORD *)(a1 + 16);
          v73 = 12 * v71;
          v74 = v71 + 1;
          v52 = v72 + 12 * v71;
          *(_DWORD *)(a1 + 20) = v74;
          if ( !v52 )
            goto LABEL_120;
          *(_DWORD *)(v72 + v73) = 39;
          v53 = &off_3D1374;
          v1 = v52;
          *(_DWORD *)(v52 + 4) = &off_3D1374;
          goto LABEL_71;
        case 'i':
          v67 = *(_DWORD *)(a1 + 20);
          if ( v67 >= *(_DWORD *)(a1 + 24) )
            goto LABEL_112;
          v68 = *(_DWORD *)(a1 + 16);
          v69 = 12 * v67;
          v70 = v67 + 1;
          v52 = v68 + 12 * v67;
          *(_DWORD *)(a1 + 20) = v70;
          if ( !v52 )
            goto LABEL_120;
          *(_DWORD *)(v68 + v69) = 39;
          v53 = &off_3D139C;
          v1 = v52;
          *(_DWORD *)(v52 + 4) = &off_3D139C;
          goto LABEL_71;
        case 'n':
          v84 = *(_DWORD *)(a1 + 20);
          if ( v84 >= *(_DWORD *)(a1 + 24) )
            goto LABEL_112;
          v85 = *(_DWORD *)(a1 + 16);
          v86 = 12 * v84;
          v87 = v84 + 1;
          v52 = v85 + 12 * v84;
          *(_DWORD *)(a1 + 20) = v87;
          if ( !v52 )
            goto LABEL_120;
          *(_DWORD *)(v85 + v86) = 39;
          v53 = &off_3D13B0;
          v1 = v52;
          *(_DWORD *)(v52 + 4) = &off_3D13B0;
          goto LABEL_71;
        case 'p':
          v83 = sub_393504(a1);
          v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 73, v83, 0);
          goto LABEL_51;
        case 's':
          v57 = *(_DWORD *)(a1 + 20);
          if ( v57 >= *(_DWORD *)(a1 + 24) )
          {
LABEL_112:
            v1 = 0;
            v53 = (char **)(&stru_100F8 + 9);
          }
          else
          {
            v58 = *(_DWORD *)(a1 + 16);
            v59 = 12 * v57;
            v60 = v57 + 1;
            v52 = v58 + 12 * v57;
            *(_DWORD *)(a1 + 20) = v60;
            if ( v52 )
            {
              *(_DWORD *)(v58 + v59) = 39;
              v53 = &off_3D1388;
              v1 = v52;
              *(_DWORD *)(v52 + 4) = &off_3D1388;
            }
            else
            {
LABEL_120:
              v53 = *(char ***)(v52 + 4);
              v1 = v52;
            }
          }
LABEL_71:
          *(_DWORD *)(a1 + 48) += v53[1];
          return v1;
        case 'v':
          if ( v2[2] == 95 )
          {
            *(_DWORD *)(a1 + 12) = v2 + 3;
            v54 = sub_39508C(a1);
          }
          else
          {
            v54 = sub_39279C(a1);
          }
          if ( v54 )
          {
            v55 = *(_BYTE **)(a1 + 12);
            if ( *v55 != 95 )
              goto LABEL_56;
            *(_DWORD *)(a1 + 12) = v55 + 1;
            v56 = sub_393504(a1);
            v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 45, v54, v56);
          }
          else
          {
            v7 = 0;
          }
          break;
        default:
          return 0;
      }
      goto LABEL_51;
    case 'F':
      *(_DWORD *)(a1 + 12) = v2 + 1;
      if ( v2[1] == 89 )
        *(_DWORD *)(a1 + 12) = v2 + 2;
      v37 = sub_3941A8();
      v7 = (_DWORD *)sub_39230C((_DWORD *)a1, v37);
      v38 = *(_BYTE **)(a1 + 12);
      if ( *v38 != 69 )
        goto LABEL_56;
      *(_DWORD *)(a1 + 12) = v38 + 1;
      goto LABEL_51;
    case 'G':
      *(_DWORD *)(a1 + 12) = v2 + 1;
      v47 = sub_393504(a1);
      v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 38, v47, 0);
      v90[0] = (int)v7;
      goto LABEL_19;
    case 'M':
      *(_DWORD *)(a1 + 12) = v2 + 1;
      v32 = sub_393504(a1);
      v33 = (int *)sub_3921D0((_DWORD *)a1, v90, 1);
      if ( !v33 )
        goto LABEL_56;
      v34 = (int *)sub_393504(a1);
      *v33 = (int)v34;
      if ( !v34 )
        goto LABEL_56;
      if ( v33 == v90 )
        goto LABEL_50;
      v35 = *v34;
      if ( (unsigned int)(*v34 - 31) <= 1 )
      {
        v89 = (int *)v34[1];
        v34[1] = v90[0];
        v90[0] = *v33;
        v35 = *v89;
        *v33 = (int)v89;
      }
      if ( v35 == 41 )
        goto LABEL_50;
      if ( !v90[0] )
        goto LABEL_56;
      v36 = *(_DWORD *)(a1 + 32);
      if ( v36 >= *(_DWORD *)(a1 + 36) )
        goto LABEL_56;
      *(_DWORD *)(*(_DWORD *)(a1 + 28) + 4 * v36) = v90[0];
      *(_DWORD *)(a1 + 32) = v36 + 1;
LABEL_50:
      v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 43, v32, v90[0]);
      goto LABEL_51;
    case 'O':
      *(_DWORD *)(a1 + 12) = v2 + 1;
      v31 = sub_393504(a1);
      v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 36, v31, 0);
      v90[0] = (int)v7;
      goto LABEL_19;
    case 'P':
      *(_DWORD *)(a1 + 12) = v2 + 1;
      v30 = sub_393504(a1);
      v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 34, v30, 0);
      v90[0] = (int)v7;
      goto LABEL_19;
    case 'R':
      *(_DWORD *)(a1 + 12) = v2 + 1;
      v29 = sub_393504(a1);
      v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 35, v29, 0);
      v90[0] = (int)v7;
      goto LABEL_19;
    case 'S':
      v22 = v2[1];
      v23 = v22 > 0x5F;
      if ( v22 != 95 )
        v23 = (unsigned __int8)(v22 - 48) > 9u;
      if ( !v23 || (unsigned __int8)(v22 - 65) <= 0x19u )
      {
        v24 = sub_392470((_DWORD *)a1, 0);
        v25 = *(_BYTE **)(a1 + 12);
        v90[0] = v24;
        v1 = v24;
        if ( *v25 != 73 )
          return v1;
LABEL_33:
        v26 = sub_392EE0((_DWORD *)a1);
        v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 4, v1, v26);
        v90[0] = (int)v7;
        goto LABEL_19;
      }
      v7 = (_DWORD *)sub_393054((_DWORD *)a1);
      v1 = (int)v7;
      v90[0] = (int)v7;
      if ( !v7 )
        return 0;
      if ( *v7 == 24 )
        return v1;
      goto LABEL_20;
    case 'T':
      v7 = (_DWORD *)sub_392850((_DWORD *)a1);
      v27 = *(_BYTE **)(a1 + 12);
      v90[0] = (int)v7;
      if ( *v27 != 73 )
        goto LABEL_19;
      if ( !v7 )
        return 0;
      v28 = *(_DWORD *)(a1 + 32);
      if ( v28 >= *(_DWORD *)(a1 + 36) )
        return 0;
      *(_DWORD *)(*(_DWORD *)(a1 + 28) + 4 * v28) = v7;
      v1 = v90[0];
      *(_DWORD *)(a1 + 32) = v28 + 1;
      goto LABEL_33;
    case 'U':
      *(_DWORD *)(a1 + 12) = v2 + 1;
      v90[0] = sub_392904(a1);
      v21 = sub_393504(a1);
      v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 33, v21, v90[0]);
      v90[0] = (int)v7;
      goto LABEL_19;
    case 'a':
    case 'b':
    case 'c':
    case 'd':
    case 'e':
    case 'f':
    case 'g':
    case 'h':
    case 'i':
    case 'j':
    case 'l':
    case 'm':
    case 'n':
    case 'o':
    case 's':
    case 't':
    case 'v':
    case 'w':
    case 'x':
    case 'y':
    case 'z':
      v18 = *(_DWORD *)(a1 + 20);
      v19 = &(&off_3D1130)[5 * v3 - 485];
      if ( v18 < *(_DWORD *)(a1 + 24) )
      {
        v88 = *(_DWORD *)(a1 + 16);
        *(_DWORD *)(a1 + 20) = v18 + 1;
        if ( v88 + 12 * v18 )
        {
          *(_DWORD *)(v88 + 12 * v18) = 39;
        }
        else
        {
          v19 = (char **)(&stru_100F8 + 9);
          v1 = 0;
        }
        if ( v88 + 12 * v18 )
        {
          v1 = v88 + 12 * v18;
          *(_DWORD *)(v1 + 4) = v19;
        }
      }
      else
      {
        v1 = 0;
        v19 = (char **)(&stru_100F8 + 9);
      }
      v20 = (int)&v19[1][*(_DWORD *)(a1 + 48)];
      *(_DWORD *)(a1 + 12) = v2 + 1;
      *(_DWORD *)(a1 + 48) = v20;
      return v1;
    case 'u':
      *(_DWORD *)(a1 + 12) = v2 + 1;
      v17 = sub_392904(a1);
      v7 = (_DWORD *)sub_391F94((_DWORD *)a1, 40, v17, 0);
      v90[0] = (int)v7;
      goto LABEL_19;
    default:
      return 0;
  }
}
