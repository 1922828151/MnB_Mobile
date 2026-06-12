/*
 * func-name: _Z20android_handle_inputP11android_appP11AInputEvent
 * func-address: 0x2549d0
 * export-type: decompile
 * callers: 0x256f38
 * callees: 0x50dac, 0x50e54, 0x5131c, 0x51328, 0x513c4, 0x51580, 0x51904, 0x51994, 0x51ab4, 0x51acc, 0x51df0, 0x1dd0ac, 0x352b90, 0x352e0c, 0x3890b0
 */

bool android_handle_input()
{
  int Type; // r6
  char *Source; // r5
  unsigned int Action; // r4
  unsigned int KeyCode; // r5
  int v4; // r0
  int v5; // r1
  char *v6; // r1
  int v7; // r1
  int PointerId; // r11
  int *v9; // r8
  char *v10; // r0
  int *v11; // r8
  char *v12; // t1
  char *v13; // r4
  int *v14; // r9
  int v15; // r1
  void *v16; // r5
  _DWORD *v17; // r9
  void *v18; // t1
  signed int v19; // r6
  int v20; // r0
  unsigned int v21; // r10
  char *v22; // r7
  int *v23; // r8
  int *v24; // r0
  int *v25; // r8
  int *v26; // t1
  char *v27; // r4
  int *v28; // r9
  int v29; // r1
  _DWORD *v30; // r9
  void *v31; // r10
  void *v32; // t1
  signed int v33; // r6
  int v34; // r0
  unsigned int v35; // r5
  int v36; // r0
  int *v37; // r7
  int v38; // r1
  int *v39; // r7
  char *v40; // r0
  int *v41; // r7
  char *v42; // t1
  char *v43; // r4
  int *v44; // r9
  int v45; // r1
  _DWORD *v46; // r9
  void *v47; // r10
  void *v48; // t1
  signed int v49; // r6
  int v50; // r0
  unsigned int v51; // r5
  char *v52; // r8
  int *v53; // r8
  int *v54; // t1
  int *v55; // r9
  int v56; // r1
  void *v57; // t1
  int v58; // r0
  int *v59; // r8
  int *v60; // t1
  int *v61; // r9
  int v62; // r1
  void *v63; // t1
  int v64; // r0
  char *v65; // r0
  char *v66; // r4
  void *v67; // r8
  int v68; // r1
  signed int v69; // r6
  int v70; // r0
  unsigned int v71; // r7
  char *v72; // r5
  char *v73; // r5
  char *v74; // r0
  char *v75; // r4
  void *v76; // r8
  int v77; // r1
  signed int v78; // r6
  int v79; // r0
  unsigned int v80; // r7
  char *v81; // r5
  char *v82; // r5
  int *v83; // r8
  int *v84; // t1
  int *v85; // r9
  int v86; // r1
  void *v87; // t1
  int v88; // r0
  int *v89; // r8
  int *v90; // t1
  int *v91; // r9
  int v92; // r1
  void *v93; // t1
  int v94; // r0
  int *v95; // r8
  int *v96; // t1
  int *v97; // r9
  int v98; // r1
  void *v99; // t1
  int v100; // r0
  int *v101; // r8
  int *v102; // t1
  int *v103; // r9
  int v104; // r1
  void *v105; // t1
  int v106; // r0
  int v107; // r1
  int v108; // r1
  int v109; // r1
  int v110; // r1
  char *v111; // r1
  char *v112; // r1
  int *v113; // r4
  int *v114; // r5
  int v115; // t1
  float v116; // r10
  float v117; // r11
  float v118; // r9
  float v119; // r4
  float v120; // r6
  float v121; // r7
  float v122; // r8
  float v123; // r0
  int v124; // r1
  int v125; // r4
  int v126; // r1
  int v127; // r1
  int v128; // r1
  unsigned int v129; // r1
  int v130; // r2
  int PointerCount; // [sp+60h] [bp-88h]
  _DWORD *v133; // [sp+64h] [bp-84h]
  int v134; // [sp+68h] [bp-80h]
  char **v135; // [sp+6Ch] [bp-7Ch]
  char **v136; // [sp+70h] [bp-78h]
  void **v137; // [sp+74h] [bp-74h]
  int v138; // [sp+7Ch] [bp-6Ch]
  float v139; // [sp+7Ch] [bp-6Ch]

  Type = AInputEvent_getType();
  Source = (char *)AInputEvent_getSource();
  Action = AMotionEvent_getAction();
  if ( Type != 1 )
  {
    if ( Type != 2 )
      return 0;
    if ( Source == (_BYTE *)&elf_hash_bucket[961] + 2 )
    {
      PointerCount = AMotionEvent_getPointerCount();
      if ( PointerCount >= 1 )
      {
        v134 = (unsigned __int8)Action;
        v6 = (char *)rgl_keys + ((Action >> 3) & 0x1FE0);
        v137 = (void **)(v6 + 3112);
        v135 = (char **)(v6 + 3120);
        v136 = (char **)(v6 + 3116);
        v7 = 0;
        while ( 2 )
        {
          v138 = v7;
          PointerId = AMotionEvent_getPointerId();
          switch ( v134 )
          {
            case 0:
              v9 = &rgl_keys[8 * PointerId];
              HIBYTE(word_4506AC) = 1;
              LOBYTE(word_45093C) = 1;
              v12 = (char *)v9[779];
              v11 = v9 + 779;
              v10 = v12;
              if ( v12 == (char *)v11[1] )
              {
                v13 = 0;
                v14 = &rgl_keys[8 * PointerId];
                v15 = 1;
                v18 = (void *)v14[778];
                v17 = v14 + 778;
                v16 = v18;
                v19 = v10 - (_BYTE *)v18;
                v20 = 1;
                if ( v19 >> 2 )
                  v20 = v19 >> 2;
                v21 = v20 + (v19 >> 2);
                if ( !(v21 >> 30) )
                  v15 = v21 >> 30;
                if ( (v21 < v19 >> 2) | v15 )
                  v21 = 0x3FFFFFFF;
                if ( v21 )
                {
                  if ( v21 >= 0x40000000 )
                    goto LABEL_291;
                  v13 = (char *)operator new(4 * v21);
                }
                v22 = &v13[4 * (v19 >> 2)];
                if ( v22 )
                  *(_DWORD *)v22 = 0;
                if ( v19 >> 2 )
                  memmove(v13, v16, v19);
                if ( v16 )
                  operator delete(v16);
                *v17 = v13;
                *v11 = (int)(v22 + 4);
                v11[1] = (int)&v13[4 * v21];
              }
              else
              {
                v107 = 0;
                if ( v10 )
                {
                  *(_DWORD *)v10 = 0;
                  v107 = *v11;
                }
                *v11 = v107 + 4;
              }
              goto LABEL_186;
            case 1:
              v23 = &rgl_keys[8 * PointerId];
              HIBYTE(word_45093C) = 1;
              v26 = (int *)v23[779];
              v25 = v23 + 779;
              v24 = v26;
              v133 = v25 + 1;
              if ( v26 == (int *)v25[1] )
              {
                v27 = 0;
                v28 = &rgl_keys[8 * PointerId];
                v29 = 1;
                v32 = (void *)v28[778];
                v30 = v28 + 778;
                v31 = v32;
                v33 = (char *)v24 - (_BYTE *)v32;
                v34 = 1;
                if ( v33 >> 2 )
                  v34 = v33 >> 2;
                v35 = v34 + (v33 >> 2);
                if ( !(v35 >> 30) )
                  v29 = v35 >> 30;
                if ( (v35 < v33 >> 2) | v29 )
                  v35 = 0x3FFFFFFF;
                if ( v35 )
                {
                  if ( v35 >= 0x40000000 )
                    goto LABEL_291;
                  v27 = (char *)operator new(4 * v35);
                }
                v36 = v33 >> 2;
                v37 = (int *)&v27[4 * (v33 >> 2)];
                if ( v37 )
                {
                  v38 = 1;
                  goto LABEL_162;
                }
                goto LABEL_163;
              }
              v108 = 0;
              if ( !v24 )
                goto LABEL_196;
              v109 = 1;
              goto LABEL_195;
            case 2:
              v39 = &rgl_keys[8 * PointerId];
              v42 = (char *)v39[779];
              v41 = v39 + 779;
              v40 = v42;
              if ( v42 == (char *)v41[1] )
              {
                v43 = 0;
                v44 = &rgl_keys[8 * PointerId];
                v45 = 1;
                v48 = (void *)v44[778];
                v46 = v44 + 778;
                v47 = v48;
                v49 = v40 - (_BYTE *)v48;
                v50 = 1;
                if ( v49 >> 2 )
                  v50 = v49 >> 2;
                v51 = v50 + (v49 >> 2);
                if ( !(v51 >> 30) )
                  v45 = v51 >> 30;
                if ( (v51 < v49 >> 2) | v45 )
                  v51 = 0x3FFFFFFF;
                if ( v51 )
                {
                  if ( v51 >= 0x40000000 )
                    goto LABEL_291;
                  v43 = (char *)operator new(4 * v51);
                }
                v52 = &v43[4 * (v49 >> 2)];
                if ( v52 )
                  *(_DWORD *)v52 = 2;
                if ( v49 >> 2 )
                  memmove(v43, v47, v49);
                if ( v47 )
                  operator delete(v47);
                *v46 = v43;
                *v41 = (int)(v52 + 4);
                v41[1] = (int)&v43[4 * v51];
              }
              else
              {
                v110 = 0;
                if ( v40 )
                {
                  *(_DWORD *)v40 = 2;
                  v110 = *v41;
                }
                *v41 = v110 + 4;
              }
              goto LABEL_186;
            case 3:
              v53 = &rgl_keys[8 * PointerId];
              v54 = (int *)v53[779];
              v25 = v53 + 779;
              v24 = v54;
              v133 = v25 + 1;
              if ( v54 == (int *)v25[1] )
              {
                v27 = 0;
                v55 = &rgl_keys[8 * PointerId];
                v56 = 1;
                v57 = (void *)v55[778];
                v30 = v55 + 778;
                v31 = v57;
                v33 = (char *)v24 - (_BYTE *)v57;
                v58 = 1;
                if ( v33 >> 2 )
                  v58 = v33 >> 2;
                v35 = v58 + (v33 >> 2);
                if ( !(v35 >> 30) )
                  v56 = v35 >> 30;
                if ( (v35 < v33 >> 2) | v56 )
                  v35 = 0x3FFFFFFF;
                if ( v35 )
                {
                  if ( v35 >= 0x40000000 )
                    goto LABEL_291;
                  v27 = (char *)operator new(4 * v35);
                }
                v36 = v33 >> 2;
                v37 = (int *)&v27[4 * (v33 >> 2)];
                if ( v37 )
                {
                  v38 = 3;
                  goto LABEL_162;
                }
                goto LABEL_163;
              }
              v108 = 0;
              if ( !v24 )
                goto LABEL_196;
              v109 = 3;
              goto LABEL_195;
            case 4:
              v59 = &rgl_keys[8 * PointerId];
              v60 = (int *)v59[779];
              v25 = v59 + 779;
              v24 = v60;
              v133 = v25 + 1;
              if ( v60 == (int *)v25[1] )
              {
                v27 = 0;
                v61 = &rgl_keys[8 * PointerId];
                v62 = 1;
                v63 = (void *)v61[778];
                v30 = v61 + 778;
                v31 = v63;
                v33 = (char *)v24 - (_BYTE *)v63;
                v64 = 1;
                if ( v33 >> 2 )
                  v64 = v33 >> 2;
                v35 = v64 + (v33 >> 2);
                if ( !(v35 >> 30) )
                  v62 = v35 >> 30;
                if ( (v35 < v33 >> 2) | v62 )
                  v35 = 0x3FFFFFFF;
                if ( v35 )
                {
                  if ( v35 >= 0x40000000 )
                    goto LABEL_291;
                  v27 = (char *)operator new(4 * v35);
                }
                v36 = v33 >> 2;
                v37 = (int *)&v27[4 * (v33 >> 2)];
                if ( v37 )
                {
                  v38 = 4;
                  goto LABEL_162;
                }
                goto LABEL_163;
              }
              v108 = 0;
              if ( !v24 )
                goto LABEL_196;
              v109 = 4;
              goto LABEL_195;
            case 5:
              v65 = *v136;
              if ( *v136 == *v135 )
              {
                v66 = 0;
                v67 = *v137;
                v68 = 1;
                v69 = v65 - (_BYTE *)*v137;
                v70 = 1;
                if ( v69 >> 2 )
                  v70 = v69 >> 2;
                v71 = v70 + (v69 >> 2);
                if ( !(v71 >> 30) )
                  v68 = v71 >> 30;
                if ( (v71 < v69 >> 2) | v68 )
                  v71 = 0x3FFFFFFF;
                if ( v71 )
                {
                  if ( v71 >= 0x40000000 )
                    goto LABEL_291;
                  v66 = (char *)operator new(4 * v71);
                }
                v72 = &v66[4 * (v69 >> 2)];
                if ( v72 )
                  *(_DWORD *)v72 = 5;
                if ( v69 >> 2 )
                  memmove(v66, v67, v69);
                v73 = v72 + 4;
                if ( v67 )
                  operator delete(v67);
                *v137 = v66;
                *v136 = v73;
                *v135 = &v66[4 * v71];
              }
              else
              {
                v111 = 0;
                if ( v65 )
                {
                  *(_DWORD *)v65 = 5;
                  v111 = *v136;
                }
                *v136 = v111 + 4;
              }
              goto LABEL_186;
            case 6:
              v74 = *v136;
              if ( *v136 == *v135 )
              {
                v75 = 0;
                v76 = *v137;
                v77 = 1;
                v78 = v74 - (_BYTE *)*v137;
                v79 = 1;
                if ( v78 >> 2 )
                  v79 = v78 >> 2;
                v80 = v79 + (v78 >> 2);
                if ( !(v80 >> 30) )
                  v77 = v80 >> 30;
                if ( (v80 < v78 >> 2) | v77 )
                  v80 = 0x3FFFFFFF;
                if ( v80 )
                {
                  if ( v80 >= 0x40000000 )
                    goto LABEL_291;
                  v75 = (char *)operator new(4 * v80);
                }
                v81 = &v75[4 * (v78 >> 2)];
                if ( v81 )
                  *(_DWORD *)v81 = 6;
                if ( v78 >> 2 )
                  memmove(v75, v76, v78);
                v82 = v81 + 4;
                if ( v76 )
                  operator delete(v76);
                *v137 = v75;
                *v136 = v82;
                *v135 = &v75[4 * v80];
              }
              else
              {
                v112 = 0;
                if ( v74 )
                {
                  *(_DWORD *)v74 = 6;
                  v112 = *v136;
                }
                *v136 = v112 + 4;
              }
LABEL_186:
              v113 = &rgl_keys[8 * PointerId];
              v114 = v113;
              v113[776] = v113[774];
              v115 = v113[775];
              v113 += 775;
              v113[2] = v115;
              v114[774] = (int)COERCE_FLOAT(AMotionEvent_getX());
              *v113 = (int)COERCE_FLOAT(AMotionEvent_getY());
              goto LABEL_197;
            case 7:
              v83 = &rgl_keys[8 * PointerId];
              v84 = (int *)v83[779];
              v25 = v83 + 779;
              v24 = v84;
              v133 = v25 + 1;
              if ( v84 == (int *)v25[1] )
              {
                v27 = 0;
                v85 = &rgl_keys[8 * PointerId];
                v86 = 1;
                v87 = (void *)v85[778];
                v30 = v85 + 778;
                v31 = v87;
                v33 = (char *)v24 - (_BYTE *)v87;
                v88 = 1;
                if ( v33 >> 2 )
                  v88 = v33 >> 2;
                v35 = v88 + (v33 >> 2);
                if ( !(v35 >> 30) )
                  v86 = v35 >> 30;
                if ( (v35 < v33 >> 2) | v86 )
                  v35 = 0x3FFFFFFF;
                if ( v35 )
                {
                  if ( v35 >= 0x40000000 )
                    goto LABEL_291;
                  v27 = (char *)operator new(4 * v35);
                }
                v36 = v33 >> 2;
                v37 = (int *)&v27[4 * (v33 >> 2)];
                if ( v37 )
                {
                  v38 = 7;
                  goto LABEL_162;
                }
                goto LABEL_163;
              }
              v108 = 0;
              if ( !v24 )
                goto LABEL_196;
              v109 = 7;
              goto LABEL_195;
            case 8:
              v89 = &rgl_keys[8 * PointerId];
              v90 = (int *)v89[779];
              v25 = v89 + 779;
              v24 = v90;
              v133 = v25 + 1;
              if ( v90 == (int *)v25[1] )
              {
                v27 = 0;
                v91 = &rgl_keys[8 * PointerId];
                v92 = 1;
                v93 = (void *)v91[778];
                v30 = v91 + 778;
                v31 = v93;
                v33 = (char *)v24 - (_BYTE *)v93;
                v94 = 1;
                if ( v33 >> 2 )
                  v94 = v33 >> 2;
                v35 = v94 + (v33 >> 2);
                if ( !(v35 >> 30) )
                  v92 = v35 >> 30;
                if ( (v35 < v33 >> 2) | v92 )
                  v35 = 0x3FFFFFFF;
                if ( v35 )
                {
                  if ( v35 >= 0x40000000 )
                    goto LABEL_291;
                  v27 = (char *)operator new(4 * v35);
                }
                v36 = v33 >> 2;
                v37 = (int *)&v27[4 * (v33 >> 2)];
                if ( v37 )
                {
                  v38 = 8;
                  goto LABEL_162;
                }
                goto LABEL_163;
              }
              v108 = 0;
              if ( !v24 )
                goto LABEL_196;
              v109 = 8;
              goto LABEL_195;
            case 9:
              v95 = &rgl_keys[8 * PointerId];
              v96 = (int *)v95[779];
              v25 = v95 + 779;
              v24 = v96;
              v133 = v25 + 1;
              if ( v96 == (int *)v25[1] )
              {
                v27 = 0;
                v97 = &rgl_keys[8 * PointerId];
                v98 = 1;
                v99 = (void *)v97[778];
                v30 = v97 + 778;
                v31 = v99;
                v33 = (char *)v24 - (_BYTE *)v99;
                v100 = 1;
                if ( v33 >> 2 )
                  v100 = v33 >> 2;
                v35 = v100 + (v33 >> 2);
                if ( !(v35 >> 30) )
                  v98 = v35 >> 30;
                if ( (v35 < v33 >> 2) | v98 )
                  v35 = 0x3FFFFFFF;
                if ( v35 )
                {
                  if ( v35 >= 0x40000000 )
                    goto LABEL_291;
                  v27 = (char *)operator new(4 * v35);
                }
                v36 = v33 >> 2;
                v37 = (int *)&v27[4 * (v33 >> 2)];
                if ( v37 )
                {
                  v38 = 9;
                  goto LABEL_162;
                }
                goto LABEL_163;
              }
              v108 = 0;
              if ( !v24 )
                goto LABEL_196;
              v109 = 9;
              goto LABEL_195;
            case 10:
              v101 = &rgl_keys[8 * PointerId];
              v102 = (int *)v101[779];
              v25 = v101 + 779;
              v24 = v102;
              v133 = v25 + 1;
              if ( v102 == (int *)v25[1] )
              {
                v27 = 0;
                v103 = &rgl_keys[8 * PointerId];
                v104 = 1;
                v105 = (void *)v103[778];
                v30 = v103 + 778;
                v31 = v105;
                v33 = (char *)v24 - (_BYTE *)v105;
                v106 = 1;
                if ( v33 >> 2 )
                  v106 = v33 >> 2;
                v35 = v106 + (v33 >> 2);
                if ( !(v35 >> 30) )
                  v104 = v35 >> 30;
                if ( (v35 < v33 >> 2) | v104 )
                  v35 = 0x3FFFFFFF;
                if ( v35 )
                {
                  if ( v35 >= 0x40000000 )
LABEL_291:
                    sub_3890B0();
                  v27 = (char *)operator new(4 * v35);
                }
                v36 = v33 >> 2;
                v37 = (int *)&v27[4 * (v33 >> 2)];
                if ( v37 )
                {
                  v38 = 10;
LABEL_162:
                  *v37 = v38;
                }
LABEL_163:
                if ( v36 )
                  memmove(v27, v31, v33);
                if ( v31 )
                  operator delete(v31);
                *v30 = v27;
                *v25 = (int)(v37 + 1);
                *v133 = &v27[4 * v35];
              }
              else
              {
                v108 = 0;
                if ( v24 )
                {
                  v109 = 10;
LABEL_195:
                  *v24 = v109;
                  v108 = *v25;
                }
LABEL_196:
                *v25 = v108 + 4;
              }
LABEL_197:
              v7 = v138 + 1;
              if ( v138 + 1 >= PointerCount )
                return is_keyboard_visible_ == 0;
              continue;
            default:
              goto LABEL_197;
          }
        }
      }
      return is_keyboard_visible_ == 0;
    }
    if ( Source != (char *)&unk_1000010 )
      return is_keyboard_visible_ == 0;
    v139 = COERCE_FLOAT(AMotionEvent_getAxisValue());
    v116 = COERCE_FLOAT(AMotionEvent_getAxisValue());
    v117 = COERCE_FLOAT(AMotionEvent_getAxisValue());
    AMotionEvent_getAxisValue();
    AMotionEvent_getAxisValue();
    v118 = COERCE_FLOAT(AMotionEvent_getAxisValue());
    v119 = COERCE_FLOAT(AMotionEvent_getAxisValue());
    v120 = COERCE_FLOAT(AMotionEvent_getAxisValue());
    v121 = COERCE_FLOAT(AMotionEvent_getAxisValue());
    v122 = COERCE_FLOAT(AMotionEvent_getAxisValue());
    AMotionEvent_getAxisValue();
    AMotionEvent_getAxisValue();
    AMotionEvent_getAxisValue();
    v123 = COERCE_FLOAT(AMotionEvent_getAxisValue());
    LOWORD(dword_45099C) = (int)(float)(v139 * 32767.0);
    HIWORD(dword_45099C) = (int)(float)(v116 * -32767.0);
    LOWORD(dword_4509A0) = (int)(float)(v117 * 32767.0);
    HIWORD(dword_4509A0) = (int)(float)(v118 * -32767.0);
    if ( v119 <= 0.75 && v123 <= 0.75 )
    {
      if ( dword_45004C != 1 )
        goto LABEL_225;
      v124 = 17;
    }
    else
    {
      if ( dword_45004C )
        goto LABEL_225;
      v124 = 16;
    }
    rglKeys::add_android_input_event(rgl_keys, v124);
LABEL_225:
    if ( v120 <= 0.75 )
    {
      if ( dword_450048 != 1 )
        goto LABEL_231;
      v127 = 19;
    }
    else
    {
      if ( dword_450048 )
        goto LABEL_231;
      v127 = 18;
    }
    rglKeys::add_android_input_event(rgl_keys, v127);
LABEL_231:
    if ( v121 <= 0.99 )
    {
      if ( v121 >= -0.99 )
      {
        if ( dword_44FB00 == 1 )
          rglKeys::add_android_input_event(rgl_keys, 7);
        if ( dword_44FAFC != 1 )
          goto LABEL_253;
        v128 = 5;
      }
      else
      {
        if ( dword_44FAFC )
          goto LABEL_253;
        v128 = 4;
      }
    }
    else
    {
      if ( dword_44FB00 )
        goto LABEL_253;
      v128 = 6;
    }
    rglKeys::add_android_input_event(rgl_keys, v128);
LABEL_253:
    if ( v122 <= 0.99 )
    {
      if ( v122 >= -0.99 )
      {
        if ( dword_44FAF8 == 1 )
          rglKeys::add_android_input_event(rgl_keys, 3);
        if ( dword_44FAF4 == 1 )
          rglKeys::add_android_input_event(rgl_keys, 1);
      }
      else if ( !dword_44FAF4 )
      {
        rglKeys::add_android_input_event(rgl_keys, 0);
      }
    }
    else if ( !dword_44FAF8 )
    {
      rglKeys::add_android_input_event(rgl_keys, 2);
    }
    return is_keyboard_visible_ == 0;
  }
  AInputEvent_getSource();
  KeyCode = AKeyEvent_getKeyCode();
  v4 = AKeyEvent_getAction();
  if ( v4 == 1 )
  {
    if ( KeyCode == 109 )
    {
      v5 = 31;
LABEL_303:
      rglKeys::add_android_input_event(rgl_keys, v5);
      return is_keyboard_visible_ == 0;
    }
    if ( KeyCode <= 0x41 )
    {
      switch ( KeyCode )
      {
        case 0x13u:
          v5 = 1;
          goto LABEL_303;
        case 0x14u:
          v5 = 3;
          goto LABEL_303;
        case 0x15u:
          v5 = 5;
          goto LABEL_303;
        case 0x16u:
          v5 = 7;
          goto LABEL_303;
        default:
          return is_keyboard_visible_ == 0;
      }
      return is_keyboard_visible_ == 0;
    }
    if ( KeyCode > 0x5F )
    {
      switch ( KeyCode )
      {
        case '`':
          v5 = 9;
          goto LABEL_303;
        case 'a':
          v5 = 11;
          goto LABEL_303;
        case 'c':
          v5 = 13;
          goto LABEL_303;
        case 'd':
          v5 = 15;
          goto LABEL_303;
        case 'f':
          v5 = 21;
          goto LABEL_303;
        case 'g':
          v5 = 23;
          goto LABEL_303;
        case 'h':
          v5 = 17;
          goto LABEL_303;
        case 'i':
          v5 = 19;
          goto LABEL_303;
        case 'j':
          v5 = 25;
          goto LABEL_303;
        case 'k':
          v5 = 27;
          goto LABEL_303;
        case 'l':
          v5 = 29;
          goto LABEL_303;
        default:
          return is_keyboard_visible_ == 0;
      }
      return is_keyboard_visible_ == 0;
    }
    if ( KeyCode == 66 )
    {
      rglKeys::add_android_input_event(rgl_keys, 33);
      released_enter = 1;
      return 0;
    }
    return is_keyboard_visible_ == 0;
  }
  if ( v4 )
    return is_keyboard_visible_ == 0;
  if ( KeyCode == 109 )
  {
    v5 = 30;
    goto LABEL_303;
  }
  v125 = 0;
  if ( KeyCode <= 0x41 )
  {
    switch ( KeyCode )
    {
      case 0x13u:
        v126 = 0;
        goto LABEL_293;
      case 0x14u:
        v126 = 2;
        goto LABEL_293;
      case 0x15u:
        v126 = 4;
        goto LABEL_293;
      case 0x16u:
        v126 = 6;
        goto LABEL_293;
      case 0x18u:
      case 0x19u:
        return v125;
      default:
        goto LABEL_239;
    }
    return v125;
  }
  if ( KeyCode <= 0x5F )
  {
    if ( KeyCode == 66 )
    {
      rglKeys::add_android_input_event(rgl_keys, 32);
      dword_2785A18 = 13;
      return v125;
    }
LABEL_239:
    v129 = KeyCode - 7;
    if ( !touch_shift_enabled )
    {
      if ( v129 > 9 )
      {
        if ( KeyCode - 29 > 0x19 )
        {
          if ( KeyCode > 0x42 )
          {
            if ( KeyCode == 67 )
              dword_2785A18 = 8;
          }
          else
          {
            switch ( KeyCode )
            {
              case '8':
                dword_2785A18 = 46;
                break;
              case ';':
                touch_shift_enabled = 1;
                break;
              case '>':
                dword_2785A18 = 32;
                break;
            }
          }
        }
        else
        {
          dword_2785A18 = KeyCode + 68;
        }
      }
      else
      {
        dword_2785A18 = KeyCode + 41;
      }
      return is_keyboard_visible_ == 0;
    }
    if ( v129 > 9 )
    {
      if ( KeyCode - 29 > 0x19 )
      {
LABEL_247:
        touch_shift_enabled = 0;
        return is_keyboard_visible_ == 0;
      }
      v130 = KeyCode + 36;
    }
    else
    {
      v130 = KeyCode + 41;
    }
    dword_2785A18 = v130;
    goto LABEL_247;
  }
  switch ( KeyCode )
  {
    case '`':
      v5 = 8;
      goto LABEL_303;
    case 'a':
      v126 = 10;
LABEL_293:
      rglKeys::add_android_input_event(rgl_keys, v126);
      v125 = 1;
      break;
    case 'c':
      v5 = 12;
      goto LABEL_303;
    case 'd':
      v5 = 14;
      goto LABEL_303;
    case 'f':
      v5 = 20;
      goto LABEL_303;
    case 'g':
      v5 = 22;
      goto LABEL_303;
    case 'h':
      v5 = 16;
      goto LABEL_303;
    case 'i':
      v5 = 18;
      goto LABEL_303;
    case 'j':
      v5 = 24;
      goto LABEL_303;
    case 'k':
      v5 = 26;
      goto LABEL_303;
    case 'l':
      v5 = 28;
      goto LABEL_303;
    default:
      goto LABEL_239;
  }
  return v125;
}
