/*
 * func-name: sub_33B68
 * func-address: 0x33b68
 * export-type: decompile
 * callers: none
 * callees: 0x11c9c, 0x122fc, 0x127f4, 0xadb74, 0xadb98
 */

int __fastcall sub_33B68(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5,
        unsigned int *a6,
        _DWORD *a7)
{
  _DWORD *v7; // r4
  unsigned int v9; // r7
  bool v11; // zf
  int v13; // r1
  unsigned int v14; // r3
  unsigned int v15; // r3
  int v16; // r3
  unsigned int v17; // r8
  int v18; // r3
  int v19; // r10
  int v20; // r8
  int *v21; // r7
  int v22; // r5
  int v23; // r3
  int v24; // t1
  int v25; // r2
  char *v26; // r2
  _WORD *v27; // r1
  int v28; // r10
  unsigned int v29; // r0
  int v30; // r2
  int v31; // lr
  _WORD *v32; // r12
  _WORD *v33; // r7
  _WORD *v34; // r11
  _WORD *v35; // r9
  _WORD *v36; // r8
  _WORD *v37; // r10
  _WORD *v38; // r3
  __int16 v39; // r4
  int v40; // r3
  int v41; // r0
  __int16 v42; // t1
  char *v43; // r11
  _BYTE *v44; // r12
  _BYTE *v45; // r3
  _BYTE *v46; // r2
  unsigned int v47; // r1
  char v48; // r10
  int v49; // r2
  char v50; // r1
  _BYTE *v51; // r3
  _BYTE *v52; // r12
  _BYTE *v53; // r2
  unsigned int v54; // r1
  char v55; // r10
  int v56; // r2
  char v57; // r1
  char *v58; // r1
  _DWORD *v59; // r3
  _DWORD *v60; // r2
  unsigned int v61; // r1
  int v62; // r12
  int v63; // r2
  int v64; // t1
  char *v65; // r1
  _DWORD *v66; // r3
  _DWORD *v67; // r2
  unsigned int v68; // r1
  int v69; // r12
  int v70; // r2
  int v71; // t1
  int v72; // r2
  int v73; // r1
  int v74; // r3
  int v75; // r1
  _BYTE *v76; // r12
  size_t v77; // r10
  char *v78; // r9
  int v79; // r8
  int v80; // r5
  unsigned __int64 v81; // r2
  unsigned __int64 v82; // r0
  unsigned int v83; // r0
  _DWORD *v84; // [sp+14h] [bp-94h]
  unsigned int v85; // [sp+18h] [bp-90h]
  __int64 v86; // [sp+20h] [bp-88h]
  unsigned int v87; // [sp+20h] [bp-88h]
  char *v88; // [sp+2Ch] [bp-7Ch]
  char *v89; // [sp+2Ch] [bp-7Ch]
  int v90; // [sp+2Ch] [bp-7Ch]
  int v91; // [sp+30h] [bp-78h]
  unsigned int v92; // [sp+44h] [bp-64h]
  int v93; // [sp+48h] [bp-60h]
  _WORD *v94; // [sp+4Ch] [bp-5Ch]
  int *v95; // [sp+5Ch] [bp-4Ch]
  unsigned int v96; // [sp+68h] [bp-40h]
  int v97; // [sp+70h] [bp-38h] BYREF
  _BYTE *v98; // [sp+74h] [bp-34h] BYREF
  int v99; // [sp+78h] [bp-30h] BYREF
  int v100[11]; // [sp+7Ch] [bp-2Ch] BYREF

  v7 = a1;
  v9 = a3;
  v11 = a4 == 0;
  if ( a4 )
    v11 = a6 == 0;
  if ( v11 )
    return 37;
  if ( (int)a1[42] <= 0 )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 212))(a1);
  if ( (a1[7] & 0x200) != 0 )
    return 25;
  v13 = a1[6];
  v14 = a1[10];
  switch ( v13 )
  {
    case 1:
      v86 = 8;
      goto LABEL_11;
    case 2:
      v86 = 16;
      goto LABEL_11;
    case 3:
      v86 = 24;
      goto LABEL_11;
    case 4:
    case 5:
      v86 = 32;
LABEL_11:
      v15 = (v86 * v14) >> 3;
LABEL_12:
      v14 = a1[17] * v15;
      break;
    default:
      switch ( v13 )
      {
        case 0:
          v15 = 0;
          goto LABEL_12;
        case 6:
          v15 = 8 * ((v14 + 13) / 0xE);
          goto LABEL_12;
        case 7:
          v15 = 36 * ((v14 + 63) >> 6);
          goto LABEL_12;
        case 8:
        case 9:
          v15 = 16 * ((v14 + 27) / 0x1C);
          goto LABEL_12;
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
          goto LABEL_13;
        default:
          v14 = 0;
          break;
      }
      break;
  }
LABEL_13:
  if ( a3 + a2 > v14 )
    v9 = v14 - a2;
  if ( v9 >= 0x4000 )
    v9 = 0x4000;
  sub_ADB98(*(_DWORD *)(a1[62] + 22300));
  v16 = v7[82];
  *a6 = v9;
  *a4 = v16;
  if ( a5 )
    *a5 = 0;
  if ( a7 )
    *a7 = 0;
  v17 = v7[17];
  v7[83] = v9;
  v7[84] = a2;
  v18 = v7[6];
  if ( v17 )
  {
    switch ( v18 )
    {
      case 1:
        v81 = 8;
        goto LABEL_105;
      case 2:
        v81 = 16;
        goto LABEL_105;
      case 3:
        v81 = 24;
        goto LABEL_105;
      case 4:
      case 5:
        v81 = 32;
LABEL_105:
        LODWORD(v82) = 8 * v9;
        HIDWORD(v82) = v9 >> 29;
        v83 = v82 / v81;
LABEL_106:
        v85 = v83 / v17;
        break;
      default:
        switch ( v18 )
        {
          case 0:
            v83 = 0;
            goto LABEL_106;
          case 6:
            v83 = (14 * v9) >> 3;
            goto LABEL_106;
          case 7:
            v83 = (v9 << 6) / 0x24;
            goto LABEL_106;
          case 8:
          case 9:
            v83 = (28 * v9) >> 4;
            goto LABEL_106;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            v85 = v9;
            break;
          default:
            goto LABEL_22;
        }
        break;
    }
  }
  else
  {
LABEL_22:
    v85 = 0;
  }
  v19 = v7[42];
  v87 = v9 / v19;
  v91 = a2 / v19;
  if ( v19 > 0 )
  {
    v20 = 0;
    v21 = v7 + 43;
    v22 = 0;
    v96 = v87 >> 5;
    do
    {
      while ( 2 )
      {
        v24 = *v21++;
        v23 = v24;
        if ( *(_BYTE *)(v24 + 236) )
        {
          (*(void (__fastcall **)(int, int, unsigned int, _BYTE **, int *, int *, int *))(*(_DWORD *)v23 + 28))(
            v23,
            v91,
            v87,
            &v98,
            &v97,
            v100,
            &v99);
          v25 = v7[6];
          switch ( v25 )
          {
            case 1:
              v51 = (_BYTE *)(*a4 + v22);
              v52 = v98;
              if ( v85 >> 3 )
              {
                v53 = v98;
                v54 = v85 >> 3;
                do
                {
                  --v54;
                  *v51 = *v53;
                  v51[v7[42]] = v53[1];
                  v51[2 * v7[42]] = v53[2];
                  v51[3 * v7[42]] = v53[3];
                  v51[4 * v7[42]] = v53[4];
                  v51[5 * v7[42]] = v53[5];
                  v51[6 * v7[42]] = v53[6];
                  v55 = v53[7];
                  v53 += 8;
                  v51[7 * v7[42]] = v55;
                  v51 += 8 * v7[42];
                }
                while ( v54 );
                v52 += 8 * (v85 >> 3);
              }
              if ( (v85 & 7) == 0 )
                goto LABEL_48;
              v56 = 0;
              do
              {
                v57 = v52[v56++];
                *v51 = v57;
                v51 += v7[42];
              }
              while ( (v85 & 7) != v56 );
              v43 = v98;
              goto LABEL_37;
            case 2:
              goto LABEL_29;
            case 3:
              if ( !v85 )
                goto LABEL_48;
              v72 = 0;
              v73 = v7[42];
              v74 = 0;
              while ( 1 )
              {
                *(_BYTE *)(*a4 + 3 * (v22 + v74 * v73)) = v98[v72];
                *(_BYTE *)(*a4 + 3 * (v22 + v7[42] * v74) + 1) = v98[v72 + 1];
                v75 = v22 + v7[42] * v74;
                v76 = &v98[v72];
                ++v74;
                v72 += 3;
                *(_BYTE *)(*a4 + 3 * v75 + 2) = v76[2];
                if ( v74 == v85 )
                  break;
                v73 = v7[42];
              }
              v43 = v98;
              goto LABEL_37;
            case 4:
            case 5:
              v65 = v98;
              v88 = v98;
              v66 = (_DWORD *)(*a4 + v20);
              if ( v85 >> 3 )
              {
                v67 = v98;
                v68 = v85 >> 3;
                do
                {
                  --v68;
                  *v66 = *v67;
                  v66[v7[42]] = v67[1];
                  v66[2 * v7[42]] = v67[2];
                  v66[3 * v7[42]] = v67[3];
                  v66[4 * v7[42]] = v67[4];
                  v66[5 * v7[42]] = v67[5];
                  v66[6 * v7[42]] = v67[6];
                  v69 = v67[7];
                  v67 += 8;
                  v66[7 * v7[42]] = v69;
                  v66 += 8 * v7[42];
                }
                while ( v68 );
                v65 = &v88[32 * (v85 >> 3)];
              }
              v70 = v85 & 7;
              if ( (v85 & 7) != 0 )
              {
                do
                {
                  v71 = *(_DWORD *)v65;
                  v65 += 4;
                  --v70;
                  *v66 = v71;
                  v66 += v7[42];
                }
                while ( v70 );
              }
              goto LABEL_36;
            case 6:
              v85 = v87 >> 1;
LABEL_29:
              v26 = v98;
              v92 = v85 >> 3;
              v27 = (_WORD *)(*a4 + 2 * v22);
              v88 = v98;
              if ( v85 >> 3 )
              {
                v28 = v7[42];
                v29 = v85 >> 3;
                v30 = 0;
                v95 = v21;
                v31 = 16 * v28;
                v32 = &v27[v28];
                v33 = &v27[5 * v28];
                v94 = &v27[6 * v28];
                v34 = &v27[2 * v28];
                v93 = v20;
                v35 = &v27[7 * v28];
                v36 = &v27[4 * v28];
                v37 = &v27[3 * v28];
                v38 = v98;
                v84 = v7;
                do
                {
                  --v29;
                  *(_WORD *)((char *)v27 + v30) = *v38;
                  *v32 = v38[1];
                  v32 = (_WORD *)((char *)v32 + v31);
                  *(_WORD *)((char *)v34 + v30) = v38[2];
                  *(_WORD *)((char *)v37 + v30) = v38[3];
                  *(_WORD *)((char *)v36 + v30) = v38[4];
                  *(_WORD *)((char *)v33 + v30) = v38[5];
                  *(_WORD *)((char *)v94 + v30) = v38[6];
                  v39 = v38[7];
                  v38 += 8;
                  *(_WORD *)((char *)v35 + v30) = v39;
                  v30 += v31;
                }
                while ( v29 );
                v20 = v93;
                v27 = (_WORD *)((char *)v27 + v31 * v92);
                v21 = v95;
                v26 = &v88[16 * v92];
                v7 = v84;
              }
              v40 = v85 & 7;
              if ( (v85 & 7) != 0 )
              {
                v41 = 2 * v7[42];
                do
                {
                  v42 = *(_WORD *)v26;
                  v26 += 2;
                  --v40;
                  *v27 = v42;
                  v27 = (_WORD *)((char *)v27 + v41);
                }
                while ( v40 );
              }
LABEL_36:
              v43 = v88;
              goto LABEL_37;
            case 7:
              if ( v7[42] != 2 )
                goto LABEL_39;
              v58 = v98;
              v89 = v98;
              v59 = (_DWORD *)(*a4 + v20);
              if ( v96 )
              {
                v60 = v98;
                v61 = v87 >> 5;
                do
                {
                  --v61;
                  *v59 = *v60;
                  v59[v7[42]] = v60[1];
                  v59[2 * v7[42]] = v60[2];
                  v59[3 * v7[42]] = v60[3];
                  v59[4 * v7[42]] = v60[4];
                  v59[5 * v7[42]] = v60[5];
                  v59[6 * v7[42]] = v60[6];
                  v62 = v60[7];
                  v60 += 8;
                  v59[7 * v7[42]] = v62;
                  v59 += 8 * v7[42];
                }
                while ( v61 );
                v58 = &v89[32 * v96];
              }
              if ( ((v87 >> 2) & 7) != 0 )
              {
                v63 = (v87 >> 2) & 7;
                do
                {
                  v64 = *(_DWORD *)v58;
                  v58 += 4;
                  --v63;
                  *v59 = v64;
                  v59 += v7[42];
                }
                while ( v63 );
                v43 = v89;
                v85 = v87 >> 2;
              }
              else
              {
                v43 = v89;
                v85 = v87 >> 2;
              }
              goto LABEL_37;
            case 8:
            case 9:
LABEL_39:
              v43 = v98;
              switch ( v25 )
              {
                case 1:
LABEL_90:
                  v77 = 1;
                  break;
                case 2:
                  v77 = 2;
                  break;
                case 3:
                  v77 = 3;
                  break;
                case 4:
                case 5:
                  v77 = 4;
                  break;
                default:
                  switch ( v25 )
                  {
                    case 6:
                      v77 = 8;
                      break;
                    case 7:
                      v77 = 36;
                      break;
                    case 8:
                    case 9:
                      v77 = 16;
                      break;
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 15:
                      goto LABEL_90;
                    default:
                      v77 = 0;
                      break;
                  }
                  break;
              }
              if ( v87 / v77 )
              {
                v90 = v20;
                v78 = (char *)(*a4 + v77 * v22);
                v79 = v22;
                v80 = 0;
                do
                {
                  ++v80;
                  memcpy(v78, v43, v77);
                  v43 += v77;
                  v78 += v7[42] * v77;
                }
                while ( v80 != v87 / v77 );
                v22 = v79;
                v20 = v90;
                v43 = v98;
              }
              goto LABEL_37;
            case 10:
              v44 = v98;
              v45 = (_BYTE *)(*a4 + v22);
              if ( v85 >> 3 )
              {
                v46 = v98;
                v47 = v85 >> 3;
                do
                {
                  --v47;
                  *v45 = *v46;
                  v45[v7[42]] = v46[1];
                  v45[2 * v7[42]] = v46[2];
                  v45[3 * v7[42]] = v46[3];
                  v45[4 * v7[42]] = v46[4];
                  v45[5 * v7[42]] = v46[5];
                  v45[6 * v7[42]] = v46[6];
                  v48 = v46[7];
                  v46 += 8;
                  v45[7 * v7[42]] = v48;
                  v45 += 8 * v7[42];
                }
                while ( v47 );
                v44 += 8 * (v85 >> 3);
              }
              if ( (v85 & 7) != 0 )
              {
                v49 = 0;
                do
                {
                  v50 = v44[v49++];
                  *v45 = v50;
                  v45 += v7[42];
                }
                while ( v49 != (v85 & 7) );
              }
LABEL_48:
              v43 = v98;
LABEL_37:
              ++v22;
              v20 += 4;
              (*(void (__fastcall **)(_DWORD, char *, int, int, int))(*(_DWORD *)*(v21 - 1) + 32))(
                *(v21 - 1),
                v43,
                v97,
                v100[0],
                v99);
              v19 = v7[42];
              if ( v19 <= v22 )
                return 0;
              continue;
            default:
              sub_ADB74(*(_DWORD *)(v7[62] + 22300));
              return 25;
          }
        }
        break;
      }
      ++v22;
      v20 += 4;
    }
    while ( v19 > v22 );
  }
  return 0;
}
