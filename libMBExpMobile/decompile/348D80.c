/*
 * func-name: sub_348D80
 * func-address: 0x348d80
 * export-type: decompile
 * callers: 0x349b80, 0x349b98, 0x349bc0, 0x349be4, 0x349c58, 0x349c90, 0x349cb4, 0x349ce8, 0x349d14
 * callees: none
 */

int __fastcall sub_348D80(char *a1, char *a2, char *a3, const char *a4)
{
  char *v4; // r10
  unsigned __int8 *v5; // r0
  char *v6; // r4
  char *v7; // r7
  int v8; // r3
  int v9; // r0
  char *v10; // r5
  char *v11; // r3
  int result; // r0
  char *v13; // r11
  int v14; // r0
  char **v15; // r8
  unsigned int v16; // r5
  int v17; // r9
  char *v18; // r0
  char v19; // r3
  int v20; // r2
  int v21; // r2
  char v22; // kr0C_1
  int v23; // r3
  int v24; // r0
  char *v25; // r0
  int v26; // r0
  int v27; // r3
  char *v28; // r6
  char *v29; // r8
  int v30; // r1
  int v31; // r11
  int v32; // r3
  int v33; // r9
  size_t v34; // r0
  char *v35; // r8
  int v36; // r0
  int v37; // r3
  char v38; // r2
  _BYTE *v39; // r3
  char *v40; // r6
  char *v41; // r8
  int v42; // r6
  char *v43; // r9
  char *v44; // r6
  char *v45; // r8
  char *v46; // r11
  unsigned __int64 v47; // r4
  int v48; // r0
  int v49; // r3
  char *v50; // r2
  int v51; // r2
  char **v52; // r3
  char *v53; // r6
  size_t v54; // r0
  int v55; // r3
  int v56; // r2
  char *v57; // r8
  char *v58; // r3
  char *v59; // r6
  int v60; // r3
  char *v61; // r0
  char *v62; // r4
  char *v63; // r6
  char *v64; // r3
  char *v65; // r4
  char *v66; // r6
  int v67; // r3
  char *v68; // r3
  char *v69; // r8
  char *v70; // r8
  char *v71; // r6
  char *v72; // r3
  char *v73; // r4
  char *v74; // r3
  char *v75; // r2
  char *v76; // r8
  char *v77; // r2
  char *v78; // r8
  int v79; // r0
  char *v80; // r6
  const char *v81; // [sp+4h] [bp-F9Ch]
  int v82; // [sp+8h] [bp-F98h]
  int v83; // [sp+8h] [bp-F98h]
  char *v84; // [sp+8h] [bp-F98h]
  int v85; // [sp+8h] [bp-F98h]
  int v86; // [sp+Ch] [bp-F94h]
  int v87; // [sp+Ch] [bp-F94h]
  char **v88; // [sp+10h] [bp-F90h]
  char **v89; // [sp+18h] [bp-F88h]
  __int64 v92; // [sp+28h] [bp-F78h]
  const char *v93; // [sp+30h] [bp-F70h]
  _BOOL4 v94; // [sp+34h] [bp-F6Ch]
  int v95; // [sp+38h] [bp-F68h]
  _BOOL4 v96; // [sp+3Ch] [bp-F64h]
  char *v97; // [sp+40h] [bp-F60h]
  char *v98; // [sp+44h] [bp-F5Ch]
  _DWORD v99[769]; // [sp+48h] [bp-F58h] BYREF
  _BYTE v100[512]; // [sp+C4Ch] [bp-354h] BYREF
  char *v101; // [sp+E4Ch] [bp-154h] BYREF
  char *v102; // [sp+E50h] [bp-150h] BYREF
  char v103[255]; // [sp+E54h] [bp-14Ch] BYREF
  char v104; // [sp+F53h] [bp-4Dh] BYREF
  _DWORD v105[19]; // [sp+F54h] [bp-4Ch] BYREF

  v4 = a2;
  v86 = (int)a3;
  v101 = a3;
  v5 = (unsigned __int8 *)a3;
  v6 = 0;
  v89 = (char **)v100;
  v88 = (char **)v100;
  v7 = (char *)&unk_3B5D74;
LABEL_2:
  v8 = *v5;
  if ( !*v5 )
  {
LABEL_7:
    v102 = a3;
    v9 = (unsigned __int8)*a3;
    v93 = "(nil)";
    v7 = a1;
    a4 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    v10 = a2;
    v6 = 0;
    v88 = &v102;
    v81 = "0123456789abcdefghijklmnopqrstuvwxyz";
    v4 = 0;
    v11 = a3;
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_8:
        if ( !v9 )
          return sub_348EA0();
        if ( v9 == 37 )
          break;
        if ( ((int (__fastcall *)(int, char *, char *, char *))v10)(v9, v7, a3, v11) == -1 )
          return sub_348EA0();
        while ( 1 )
        {
          a3 = v102;
          ++v6;
          v11 = ++v102;
          v9 = (unsigned __int8)*v102;
          if ( !*v102 || v9 == 37 )
            break;
          if ( ((int (__fastcall *)(int, char *))v10)(v9, v7) == -1 )
            return sub_348EA0();
        }
      }
      v102 = v11 + 1;
      if ( v11[1] != 37 )
        break;
      v102 = v11 + 2;
      if ( ((int (__fastcall *)(int, char *))v10)(37, v7) == -1 )
        return sub_348EA0();
      a3 = (char *)&v102;
      v11 = v102;
      ++v6;
      v9 = (unsigned __int8)*v102;
    }
    v26 = sub_348C8C((unsigned __int8 *)v11 + 1, v88);
    v27 = v26 - 1;
    if ( !v26 )
      v27 = (int)v4;
    ++v4;
    v28 = (char *)&v99[6 * v27];
    v29 = (char *)*((_DWORD *)v28 + 1);
    if ( ((unsigned __int16)v29 & 0x4000) != 0 )
      v86 = v99[6 * *((_DWORD *)v28 + 2) + 4];
    else
      v86 = *((_DWORD *)v28 + 2);
    if ( ((unsigned int)v29 & 0x10000) != 0 )
    {
      ++v4;
      v83 = v99[6 * *((_DWORD *)v28 + 3) + 4];
    }
    else if ( ((unsigned __int16)v29 & 0x8000) != 0 )
    {
      v83 = *((_DWORD *)v28 + 3);
    }
    else
    {
      v83 = -1;
    }
    v31 = (unsigned __int8)v29 & 8;
    switch ( *(_DWORD *)v28 )
    {
      case 1:
        v43 = (char *)*((_DWORD *)v28 + 4);
        if ( v43 )
        {
          v54 = strlen(*((const char **)v28 + 4));
          goto LABEL_147;
        }
        if ( v83 > 4 || v83 == -1 )
          goto LABEL_277;
        v83 = 0;
        v43 = "";
        goto LABEL_149;
      case 2:
        if ( *((_DWORD *)v28 + 4) )
        {
          v81 = a4;
          if ( ((unsigned __int16)v29 & 0x1000) == 0 )
            v81 = "0123456789abcdefghijklmnopqrstuvwxyz";
          v92 = *((unsigned int *)v28 + 4);
          v94 = 1;
          v96 = 0;
          v43 = (char *)&word_10;
          v95 = 0;
LABEL_122:
          if ( v83 == -1 )
LABEL_217:
            v83 = 1;
          if ( v92 )
          {
            v97 = v28;
            a1 = &v104;
            v44 = &v104;
            v98 = v4;
            v45 = v10;
            v46 = v6;
            v47 = v92;
            do
            {
              *v44-- = v81[v47 % (int)v43];
              v47 /= (unsigned __int64)(int)v43;
            }
            while ( v47 );
            v92 = 0;
            v10 = v45;
            v76 = v44;
            v28 = v97;
            v6 = v46;
            v4 = v98;
          }
          else
          {
            a1 = &v104;
            v76 = &v104;
          }
          v48 = v83 + v76 - &v104;
          v13 = (char *)(v86 + v76 - &v104);
          if ( v96 )
          {
            if ( v48 <= 0 )
            {
              *v76-- = 48;
              --v13;
              goto LABEL_134;
            }
LABEL_131:
            v13 -= v48;
            v49 = v48 - 1;
            do
            {
              v50 = &v104 + v49-- - v83;
              v50[1] = 48;
            }
            while ( v49 + 1 > 0 );
            v76 = (char *)v105 + v49 - v83;
          }
          else if ( v48 > 0 )
          {
            goto LABEL_131;
          }
LABEL_134:
          if ( v94 )
            v13 -= 2;
          if ( v95 )
          {
            v51 = *((_DWORD *)v28 + 1);
LABEL_138:
            --v13;
            goto LABEL_139;
          }
          goto LABEL_196;
        }
        v74 = v6;
        v43 = (char *)(v86 - 5);
        v75 = (char *)((_DWORD)v29 << 29);
        if ( ((unsigned __int8)v29 & 4) == 0 )
          goto LABEL_273;
        if ( (int)v43 <= 0 )
        {
          v43 = (char *)(v86 - 6);
          v74 = v6;
          goto LABEL_273;
        }
        v13 = v6;
        v76 = v28;
        v28 = &v6[v86 - 5];
        while ( ((int (__fastcall *)(int, char *, char *))v10)(32, v7, v75) != -1 )
        {
          if ( ++v6 == v28 )
          {
            v77 = v76;
            v74 = v6;
            v78 = v28;
            v28 = v77;
            v75 = &v13[v86 - 6];
            v43 = (char *)(v75 - v78);
LABEL_273:
            v29 = v28;
            v6 = v74;
            v79 = 40;
            v28 = (char *)(v93 - v74);
            do
            {
              if ( ((int (__fastcall *)(int, char *, char *))v10)(v79, v7, v75) == -1 )
              {
                sub_348EA0();
LABEL_277:
                v29 = (char *)((unsigned int)v29 & 0xFFFFFFF7);
                *((_DWORD *)v28 + 1) = v29;
                v31 = (unsigned __int8)v29 & 8;
                v54 = 5;
                v43 = "(nil)";
LABEL_147:
                if ( v83 >= v54 || v83 == -1 )
                  v83 = v54;
LABEL_149:
                if ( v31 )
                {
                  if ( ((int (__fastcall *)(int, char *))v10)(34, v7) == -1 )
                    sub_348EA0();
                  ++v6;
                  v29 = (char *)*((_DWORD *)v28 + 1);
                }
                v55 = v86 - v83;
                v13 = (char *)(v86 - v83);
                v56 = (_DWORD)v29 << 29;
                if ( ((unsigned __int8)v29 & 4) == 0 )
                {
                  v86 = v55 - 1;
                  v13 = (char *)(v55 - 1);
                  if ( v55 > 0 )
                  {
                    v57 = &v6[v55];
                    v58 = v28;
                    v13 = v6;
                    v59 = v57;
                    v76 = v58;
                    do
                    {
                      if ( ((int (__fastcall *)(int, char *, int))v10)(32, v7, v56) == -1 )
                        return sub_348EA0();
                      ++v6;
                    }
                    while ( v6 != v59 );
                    goto LABEL_190;
                  }
                }
                goto LABEL_191;
              }
              v79 = (unsigned __int8)(++v6)[(_DWORD)v28];
            }
            while ( v6[(_DWORD)v28] );
            v80 = &v43[(_DWORD)v6];
            if ( (*((_DWORD *)v29 + 1) & 4) == 0 )
            {
              while ( v80 - v6 > 0 )
              {
                if ( ((int (__fastcall *)(int, char *))v10)(32, v7) == -1 )
                  sub_348EA0();
                ++v6;
              }
            }
            goto LABEL_66;
          }
        }
        sub_348EA0();
LABEL_264:
        if ( ((int (__fastcall *)(int, char *))v10)(32, v7) == -1 )
          sub_348EA0();
        ++v6;
        break;
      case 3:
        v92 = *((_QWORD *)v28 + 2);
        if ( ((unsigned int)v29 & 0x20000) == 0 )
        {
          v30 = (unsigned __int8)v29 & 8;
          if ( ((unsigned __int16)v29 & 0x200) != 0 )
            goto LABEL_160;
          if ( ((unsigned __int16)v29 & 0x400) != 0 )
          {
            v96 = v30 != 0;
            v94 = 0;
            v43 = byte_8;
            v95 = 0;
          }
          else if ( ((unsigned __int16)v29 & 0x800) != 0 )
          {
            v94 = v30 != 0;
            if ( ((unsigned __int16)v29 & 0x1000) != 0 )
            {
              v96 = 0;
              v43 = (char *)&word_10;
              v95 = 0;
              v81 = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
            }
            else
            {
              v43 = (char *)&word_10;
              v96 = 0;
              v95 = 0;
              v81 = "0123456789abcdefghijklmnopqrstuvwxyz";
            }
          }
          else
          {
            if ( v92 >= 0 )
            {
LABEL_160:
              v94 = 0;
              v96 = 0;
              v43 = byte_9 + 1;
              v95 = 0;
              goto LABEL_122;
            }
            v92 = -v92;
            v94 = 0;
            v96 = 0;
            v43 = byte_9 + 1;
            v95 = 1;
          }
          goto LABEL_122;
        }
        if ( ((unsigned __int8)v29 & 4) == 0 )
        {
          if ( v86 - 1 > 0 )
          {
            v41 = (char *)&v99[6 * v27];
            v42 = (int)&v6[v86 - 1];
            do
            {
              if ( ((int (__fastcall *)(int, char *))v10)(32, v7) == -1 )
                return sub_348EA0();
              ++v6;
            }
            while ( v6 != (char *)v42 );
            v28 = v41;
            v86 = 0;
          }
          else
          {
            --v86;
          }
        }
        if ( ((int (__fastcall *)(_DWORD, char *))v10)((unsigned __int8)v92, v7) == -1 )
          sub_348EA0();
        v70 = v6 + 1;
        if ( (*((_DWORD *)v28 + 1) & 4) != 0 && v86 > 1 )
        {
          v71 = &v6[v86];
          ++v6;
          while ( ((int (__fastcall *)(int, char *))v10)(32, v7) != -1 )
          {
            if ( ++v6 == v71 )
              goto LABEL_66;
          }
          sub_348EA0();
        }
        v6 = v70;
        goto LABEL_66;
      case 4:
        if ( ((unsigned __int8)v29 & 0x40) != 0 )
        {
          *(_QWORD *)*((_DWORD *)v28 + 4) = (int)v6;
          v11 = *v89;
          a3 = (char *)++v89;
          v102 = v11;
          v9 = (unsigned __int8)*v11;
          goto LABEL_8;
        }
        if ( ((unsigned __int8)v29 & 0x20) != 0 || ((unsigned __int8)v29 & 0x10) == 0 )
          **((_DWORD **)v28 + 4) = v6;
        else
          **((_WORD **)v28 + 4) = (_WORD)v6;
        goto LABEL_66;
      case 7:
        v105[0] = 37;
        memset(&v105[1], 0, 28);
        v87 = 32 - strlen((const char *)v105);
        v32 = *((_DWORD *)v28 + 1);
        if ( (v32 & 0x2000) != 0 )
        {
          v85 = *((_DWORD *)v28 + 2);
          if ( (v32 & 0x8000) != 0 )
            goto LABEL_79;
        }
        else
        {
          if ( (v32 & 0x4000) != 0 )
            v85 = v99[6 * *((_DWORD *)v28 + 2) + 4];
          else
            v85 = -1;
          if ( (v32 & 0x8000) != 0 )
          {
LABEL_79:
            v33 = *((_DWORD *)v28 + 3);
            goto LABEL_80;
          }
        }
        if ( (v32 & 0x10000) != 0 )
          v33 = v99[6 * *((_DWORD *)v28 + 3) + 4];
        else
          v33 = -1;
LABEL_80:
        if ( (v32 & 4) != 0 )
        {
          strcat((char *)v105, "-");
          v32 = *((_DWORD *)v28 + 1);
        }
        if ( (v32 & 2) != 0 )
        {
          strcat((char *)v105, "+");
          v32 = *((_DWORD *)v28 + 1);
        }
        if ( (v32 & 1) != 0 )
        {
          strcat((char *)v105, " ");
          v32 = *((_DWORD *)v28 + 1);
        }
        if ( (v32 & 8) != 0 )
          strcat((char *)v105, "#");
        v34 = strlen((const char *)v105);
        v35 = (char *)v105 + v34;
        if ( v85 >= 0 )
        {
          v36 = curl_msnprintf((int)v105 + v34, v87, "%ld", v85);
          v35 += v36;
          v87 -= v36;
        }
        if ( v33 >= 0 )
          v35 += curl_msnprintf((int)v35, v87, ".%ld", v33);
        v37 = *((_DWORD *)v28 + 1);
        if ( (v37 & 0x20) != 0 )
        {
          *v35++ = 108;
          v37 = *((_DWORD *)v28 + 1);
        }
        if ( (v37 & 0x40000) != 0 )
        {
          v38 = 69;
          if ( (v37 & 0x1000) == 0 )
            v38 = 101;
LABEL_97:
          *v35 = v38;
          v39 = v35 + 1;
          goto LABEL_98;
        }
        if ( (v37 & 0x80000) != 0 )
        {
          v38 = 71;
          if ( (v37 & 0x1000) == 0 )
            v38 = 103;
          goto LABEL_97;
        }
        *v35 = 102;
        v39 = v35 + 1;
LABEL_98:
        *v39 = 0;
        sprintf(v103, (const char *)v105, *((_DWORD *)v28 + 4), *((_DWORD *)v28 + 5));
        if ( v103[0] )
        {
          v40 = (char *)(v103 - v6);
          do
          {
            if ( ((int (*)(void))v10)() == -1 )
              return sub_348EA0();
            ++v6;
          }
          while ( v6[(_DWORD)v40] );
        }
        goto LABEL_66;
      default:
        goto LABEL_66;
    }
    while ( 1 )
    {
      if ( v94 )
        goto LABEL_233;
      while ( 1 )
      {
        v83 = (int)v43;
        if ( (*((_DWORD *)v28 + 1) & 0x104) != 0x100 )
          break;
        v13 = v43 - 1;
        v83 = (int)(v43 - 1);
        if ( (int)v43 <= 0 )
          break;
        v72 = v28;
        v84 = v6;
        v28 = &v6[(_DWORD)v43];
        v43 = v76;
        v76 = v72;
        while ( ((int (__fastcall *)(int, char *))v10)(48, v7) != -1 )
        {
          if ( ++v6 == v28 )
          {
            v28 = v76;
            v76 = v43;
            v83 = &v13[(_DWORD)v84] - v6;
            goto LABEL_185;
          }
        }
        sub_348EA0();
LABEL_233:
        if ( ((int (__fastcall *)(int, char *))v10)(48, v7) == -1 )
          sub_348EA0();
        v73 = v6 + 1;
        if ( (*((_DWORD *)v28 + 1) & 0x1000) != 0 )
        {
          if ( ((int (__fastcall *)(int, char *))v10)(88, v7) == -1 )
            sub_348EA0();
          v6 = v73 + 1;
        }
        else
        {
          if ( ((int (__fastcall *)(int, char *))v10)(120, v7) == -1 )
            sub_348EA0();
          v6 = v73 + 1;
        }
      }
LABEL_185:
      if ( a1 < v76 + 1 )
      {
LABEL_203:
        if ( (*((_DWORD *)v28 + 1) & 4) != 0 && v83 > 0 )
        {
          v66 = &v6[v83];
          while ( ((int (__fastcall *)(int, char *))v10)(32, v7) != -1 )
          {
            if ( ++v6 == v66 )
              goto LABEL_66;
          }
          sub_348EA0();
LABEL_209:
          v28 = v76;
LABEL_210:
          v67 = *((_DWORD *)v28 + 1);
          if ( (v67 & 4) != 0 && (int)v13 > 0 )
          {
            v68 = v28;
            v28 = &v13[(_DWORD)v6];
            v69 = v68;
            while ( ((int (__fastcall *)(int, char *))v10)(32, v7) != -1 )
            {
              if ( ++v6 == v28 )
              {
                v67 = *((_DWORD *)v69 + 1);
                goto LABEL_63;
              }
            }
            sub_348EA0();
            goto LABEL_217;
          }
LABEL_63:
          if ( (v67 & 8) != 0 )
          {
            if ( ((int (__fastcall *)(int, char *))v10)(34, v7) == -1 )
              return sub_348EA0();
            ++v6;
          }
        }
LABEL_66:
        v11 = *v89;
        a3 = (char *)++v89;
        v102 = v11;
        v9 = (unsigned __int8)*v11;
        goto LABEL_8;
      }
      v43 = v6 + 1;
      v61 = v76;
      v76 = v28;
      v13 = &v6[(char *)v105 - v61];
      v62 = (char *)(v61 - v6);
      v63 = v43;
      while ( ((int (__fastcall *)(_DWORD, char *))v10)((unsigned __int8)v63[(_DWORD)v62], v7) != -1 )
      {
        if ( ++v63 == v13 )
        {
          v43 = v63;
          v65 = v63;
          v28 = v76;
          v6 = v65 - 1;
          goto LABEL_203;
        }
      }
      v6 = v63 - 1;
      sub_348EA0();
LABEL_190:
      v28 = v76;
      v13 = (char *)(&v13[v86] - v6);
LABEL_191:
      if ( !v83 )
        goto LABEL_210;
      v64 = (char *)(v43 - v6);
      v76 = v28;
      v43 = &v6[v83];
      v28 = v64;
      while ( ((int (__fastcall *)(_DWORD, char *))v10)((unsigned __int8)v6[(_DWORD)v28], v7) != -1 )
      {
        if ( ++v6 == v43 )
          goto LABEL_209;
      }
      sub_348EA0();
LABEL_196:
      v51 = *((_DWORD *)v28 + 1);
      if ( v51 << 30 )
        goto LABEL_138;
LABEL_139:
      v43 = v13;
      if ( (v51 & 0x104) == 0 )
      {
        v43 = v13 - 1;
        if ( (int)v13 > 0 )
        {
          v52 = (char **)v28;
          v82 = (int)v6;
          v53 = &v13[(_DWORD)v6];
          v17 = (int)v76;
          v15 = v52;
          do
          {
            if ( ((int (__fastcall *)(int, char *))v10)(32, v7) == -1 )
              return sub_348EA0();
            ++v6;
          }
          while ( v6 != v53 );
LABEL_179:
          v28 = (char *)v15;
          v76 = (char *)v17;
          v43 = (char *)(&v13[v82 - 1] - v6);
        }
      }
      if ( v95 )
      {
        if ( ((int (__fastcall *)(int, char *))v10)(45, v7) == -1 )
          sub_348EA0();
        ++v6;
      }
      else
      {
        v60 = *((_DWORD *)v28 + 1);
        if ( (v60 & 2) != 0 )
        {
          if ( ((int (__fastcall *)(int, char *))v10)(43, v7) == -1 )
            sub_348EA0();
          ++v6;
        }
        else if ( (v60 & 1) != 0 )
        {
          goto LABEL_264;
        }
      }
    }
  }
  while ( 1 )
  {
    v101 = (char *)++v5;
    if ( v8 != 37 )
      goto LABEL_2;
    if ( *v5 != 37 )
      break;
    v101 = (char *)++v5;
    v8 = *v5;
    if ( !*v5 )
      goto LABEL_7;
  }
  v13 = (_BYTE *)(&dword_0 + 1);
  v14 = sub_348C8C(v5, &v101);
  v15 = &v101;
  v82 = v14;
  if ( !v14 )
    v82 = 1;
  if ( v82 > 0 )
    v6 = (char *)v82;
  v16 = 0;
  v81 = 0;
  v17 = 0;
  while ( 1 )
  {
    v18 = v101;
LABEL_22:
    v19 = *v18;
    v20 = (unsigned __int8)(*v18 - 32);
    if ( !*(_DWORD *)((char *)&unk_3B5D74 + v20) )
      break;
    v22 = *v18;
    v101 = v18 + 1;
    switch ( v20 )
    {
      case 0:
        v16 |= 1u;
        continue;
      case 1:
      case 2:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 12:
      case 15:
      case 26:
      case 27:
      case 28:
      case 29:
      case 30:
      case 31:
      case 32:
      case 33:
      case 34:
      case 35:
      case 36:
      case 37:
      case 38:
      case 39:
      case 40:
      case 41:
      case 42:
      case 43:
      case 45:
      case 46:
      case 48:
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
      case 55:
      case 56:
      case 57:
      case 58:
      case 59:
      case 60:
      case 61:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
      case 68:
      case 69:
      case 70:
      case 71:
      case 73:
      case 74:
      case 75:
      case 77:
      case 78:
      case 79:
      case 80:
      case 82:
      case 83:
      case 84:
      case 85:
      case 86:
      case 87:
      case 88:
      case 89:
        ++v18;
        goto LABEL_22;
      case 3:
        v16 |= 8u;
        continue;
      case 10:
        v16 |= 0x4000u;
        ++v13;
        v24 = sub_348C8C((unsigned __int8 *)v18 + 1, &v101);
        if ( !v24 )
          v24 = (int)v13;
        v17 = v24;
        if ( v24 > (int)v6 )
          goto LABEL_30;
        v25 = v6;
        goto LABEL_43;
      case 11:
        v16 |= 2u;
        continue;
      case 13:
        v16 = v16 & 0xFFFFFEFB | 4;
        continue;
      case 14:
        v16 |= 0x8000u;
        if ( v18[1] != 42 )
        {
          v81 = (const char *)strtol(v18 + 1, &v101, 10);
          continue;
        }
        v16 |= 0x10000u;
        v101 = v18 + 2;
        ++v13;
        v24 = sub_348C8C((unsigned __int8 *)v18 + 2, &v101);
        if ( !v24 )
          v24 = (int)v13;
        v81 = (const char *)v24;
        if ( v24 > (int)v6 )
          goto LABEL_30;
        v25 = v6;
LABEL_43:
        v6 = v25;
        break;
      case 16:
        if ( (v16 & 4) == 0 )
          v16 |= 0x100u;
        goto LABEL_33;
      case 17:
      case 18:
      case 19:
      case 20:
      case 21:
      case 22:
      case 23:
      case 24:
      case 25:
LABEL_33:
        v16 |= 0x2000u;
        v17 = strtol(v18, &v101, 10);
        continue;
      case 44:
        v16 |= 0x80u;
        continue;
      case 47:
      case 81:
        v23 = 64;
        goto LABEL_29;
      case 72:
        v16 |= 0x10u;
        continue;
      case 76:
        v23 = 32;
        if ( (v16 & 0x20) != 0 )
        {
          v16 |= 0x40u;
        }
        else
        {
LABEL_29:
          v16 |= v23;
          v24 = (int)v6;
LABEL_30:
          v6 = (char *)v24;
        }
        break;
      case 90:
        v16 |= 0x20u;
        continue;
      default:
        v19 = v22;
        goto LABEL_23;
    }
  }
LABEL_23:
  v21 = v82 - 1;
  switch ( v19 )
  {
    case 'E':
      v99[6 * v21] = 7;
      goto LABEL_25;
    case 'G':
      v99[6 * v21] = 7;
      goto LABEL_25;
    case 'S':
    case 's':
      v99[6 * v21] = 1;
      goto LABEL_25;
    case 'X':
      v99[6 * v21] = 3;
      goto LABEL_25;
    case 'c':
      v99[6 * v21] = 3;
      goto LABEL_25;
    case 'd':
    case 'i':
      v99[6 * v21] = 3;
      goto LABEL_25;
    case 'e':
      v99[6 * v21] = 7;
      goto LABEL_25;
    case 'f':
      v99[6 * v21] = 7;
      goto LABEL_25;
    case 'g':
      v99[6 * v21] = 7;
      goto LABEL_25;
    case 'n':
      v99[6 * v21] = 4;
      goto LABEL_25;
    case 'o':
      v99[6 * v21] = 3;
      sub_348F28();
      goto LABEL_178;
    case 'p':
LABEL_178:
      v10 = (_BYTE *)(&dword_0 + 2);
      v99[6 * v21] = 2;
      sub_348F28();
      goto LABEL_179;
    case 'u':
      v99[6 * v21] = 3;
      goto LABEL_25;
    case 'x':
      v99[6 * v21] = 3;
      goto LABEL_25;
    default:
      v99[6 * v21] = 0;
LABEL_25:
      result = sub_348F28();
      break;
  }
  return result;
}
