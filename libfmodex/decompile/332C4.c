/*
 * func-name: sub_332C4
 * func-address: 0x332c4
 * export-type: decompile
 * callers: none
 * callees: 0x122fc, 0x127f4, 0xadb74
 */

int __fastcall sub_332C4(_DWORD *a1, __int16 *a2, int a3, int a4)
{
  bool v4; // zf
  _DWORD *v5; // r4
  __int16 *v6; // r7
  int result; // r0
  unsigned int v8; // r5
  unsigned int v9; // r6
  unsigned int v10; // r8
  int v11; // r3
  int *v12; // r8
  __int16 *v13; // r6
  int v14; // r5
  int v15; // t1
  _BYTE *v16; // lr
  _BYTE *v17; // r1
  _DWORD *v18; // r2
  __int16 *v19; // r3
  int v20; // r1
  __int16 *v21; // r10
  _WORD *v22; // r2
  int v23; // r2
  unsigned int v24; // r0
  int v25; // lr
  __int16 *v26; // r12
  int v27; // r9
  int v28; // r10
  int v29; // r11
  int v30; // r5
  int v31; // r8
  _WORD *v32; // r3
  int v33; // r1
  int v34; // r4
  char *v35; // r2
  __int16 v36; // r7
  __int16 v37; // t1
  int v38; // r3
  int v39; // r0
  __int16 v40; // t1
  _BYTE *v41; // r3
  _BYTE *v42; // r12
  _BYTE *v43; // r2
  unsigned int v44; // r1
  int v45; // r2
  _BYTE *v46; // r3
  _BYTE *v47; // r12
  _BYTE *v48; // r2
  unsigned int v49; // r1
  int v50; // r2
  __int16 *v51; // r3
  _DWORD *v52; // r1
  _DWORD *v53; // r2
  unsigned int v54; // r1
  int v55; // r2
  int v56; // r2
  int v57; // r1
  int v58; // r3
  int v59; // r1
  _BYTE *v60; // r12
  __int16 *v61; // r3
  _BYTE *v62; // lr
  _DWORD *v63; // r1
  unsigned int v64; // r1
  _DWORD *v65; // r2
  int v66; // r2
  unsigned __int64 v67; // r2
  unsigned __int64 v68; // r0
  unsigned int v69; // r0
  unsigned int v70; // [sp+10h] [bp-88h]
  unsigned int v71; // [sp+14h] [bp-84h]
  _DWORD *v72; // [sp+18h] [bp-80h]
  int *v73; // [sp+1Ch] [bp-7Ch]
  int v74; // [sp+20h] [bp-78h]
  unsigned int v75; // [sp+34h] [bp-64h]
  unsigned int v76; // [sp+38h] [bp-60h]
  __int16 *v77; // [sp+3Ch] [bp-5Ch]
  _BYTE *v78; // [sp+44h] [bp-54h]
  int v79; // [sp+48h] [bp-50h]
  int v80; // [sp+60h] [bp-38h] BYREF
  _BYTE *v81; // [sp+64h] [bp-34h] BYREF
  int v82; // [sp+68h] [bp-30h] BYREF
  int v83[11]; // [sp+6Ch] [bp-2Ch] BYREF

  v4 = a2 == 0;
  if ( a2 )
    v4 = a4 == 0;
  v5 = a1;
  v6 = a2;
  if ( v4 )
    return 37;
  v8 = a1[42];
  if ( (int)v8 <= 0 )
    return (*(int (__fastcall **)(_DWORD *))(*a1 + 216))(a1);
  v9 = a1[17];
  v10 = a1[83];
  v11 = a1[6];
  if ( v9 )
  {
    switch ( v11 )
    {
      case 1:
        v67 = 8;
        goto LABEL_72;
      case 2:
        v67 = 16;
        goto LABEL_72;
      case 3:
        v67 = 24;
        goto LABEL_72;
      case 4:
      case 5:
        v67 = 32;
LABEL_72:
        LODWORD(v68) = 8 * v10;
        HIDWORD(v68) = v10 >> 29;
        v69 = v68 / v67;
LABEL_73:
        v70 = v69 / v9;
        goto LABEL_9;
      default:
        switch ( v11 )
        {
          case 0:
            v69 = 0;
            goto LABEL_73;
          case 6:
            v69 = (14 * v10) >> 3;
            goto LABEL_73;
          case 7:
            v69 = (v10 << 6) / 0x24;
            goto LABEL_73;
          case 8:
          case 9:
            v69 = (28 * v10) >> 4;
            goto LABEL_73;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            v70 = a1[83];
            goto LABEL_9;
          default:
            v71 = v10 / v8;
            v70 = 0;
            v74 = a1[84] / v8;
            break;
        }
        goto LABEL_10;
    }
  }
  v70 = 0;
LABEL_9:
  v71 = v10 / v8;
  v74 = v5[84] / v8;
LABEL_10:
  v12 = v5 + 43;
  v13 = v6;
  v14 = 0;
  v76 = v71 >> 4;
  while ( 2 )
  {
    v15 = *v12++;
    (*(void (__fastcall **)(int, int, unsigned int, _BYTE **, int *, int *, int *))(*(_DWORD *)v15 + 28))(
      v15,
      v74,
      v71,
      &v81,
      &v80,
      v83,
      &v82);
    switch ( v5[6] )
    {
      case 1:
        v41 = (char *)v6 + v14;
        v42 = v81;
        if ( v70 >> 3 )
        {
          v43 = v81;
          v44 = v70 >> 3;
          do
          {
            --v44;
            *v43 = *v41;
            v43[1] = v41[v5[42]];
            v43[2] = v41[2 * v5[42]];
            v43[3] = v41[3 * v5[42]];
            v43[4] = v41[4 * v5[42]];
            v43[5] = v41[5 * v5[42]];
            v43[6] = v41[6 * v5[42]];
            v43[7] = v41[7 * v5[42]];
            v43 += 8;
            v41 += 8 * v5[42];
          }
          while ( v44 );
          v42 += 8 * (v70 >> 3);
        }
        if ( (v70 & 7) != 0 )
        {
          v45 = 0;
          do
          {
            v42[v45++] = *v41;
            v41 += v5[42];
          }
          while ( (v70 & 7) != v45 );
        }
        goto LABEL_37;
      case 2:
        goto LABEL_21;
      case 3:
        if ( !v70 )
          goto LABEL_37;
        v56 = 0;
        v57 = v5[42];
        v58 = 0;
        while ( 1 )
        {
          v81[v56] = *((_BYTE *)v6 + 3 * v14 + 3 * v58 * v57);
          v81[v56 + 1] = *((_BYTE *)v6 + 3 * v14 + 3 * v5[42] * v58 + 1);
          v59 = v14 + v5[42] * v58++;
          v60 = &v81[v56];
          v56 += 3;
          v60[2] = *((_BYTE *)v6 + 3 * v59 + 2);
          if ( v58 == v70 )
            break;
          v57 = v5[42];
        }
        v17 = v81;
        goto LABEL_17;
      case 4:
      case 5:
        v51 = &v6[2 * v14];
        v16 = v81;
        v52 = v81;
        if ( v70 >> 3 )
        {
          v53 = v81;
          v54 = v70 >> 3;
          do
          {
            --v54;
            *v53 = *(_DWORD *)v51;
            v53[1] = *(_DWORD *)&v51[2 * v5[42]];
            v53[2] = *(_DWORD *)&v51[4 * v5[42]];
            v53[3] = *(_DWORD *)&v51[6 * v5[42]];
            v53[4] = *(_DWORD *)&v51[8 * v5[42]];
            v53[5] = *(_DWORD *)&v51[10 * v5[42]];
            v53[6] = *(_DWORD *)&v51[12 * v5[42]];
            v53[7] = *(_DWORD *)&v51[14 * v5[42]];
            v53 += 8;
            v51 += 16 * v5[42];
          }
          while ( v54 );
          v52 = &v16[32 * (v70 >> 3)];
        }
        v55 = v70 & 7;
        if ( (v70 & 7) == 0 )
          goto LABEL_16;
        do
        {
          --v55;
          *v52++ = *(_DWORD *)v51;
          v51 += 2 * v5[42];
        }
        while ( v55 );
        v17 = v16;
        goto LABEL_17;
      case 6:
        v70 = v71 >> 1;
LABEL_21:
        v21 = v13;
        v17 = v81;
        v22 = v81;
        v75 = v70 >> 3;
        if ( v70 >> 3 )
        {
          v23 = v5[42];
          v24 = v70 >> 3;
          v78 = v81;
          v25 = 0;
          v79 = v14;
          v26 = &v13[v23];
          v27 = 4 * v23;
          v28 = 16 * v23;
          v29 = 10 * v23;
          v30 = 8 * v23;
          v73 = v12;
          v31 = 6 * v23;
          v32 = v81;
          v33 = 14 * v23;
          v72 = v5;
          v34 = 12 * v23;
          v77 = v6;
          do
          {
            --v24;
            v35 = (char *)v13 + v25;
            v36 = *(__int16 *)((char *)v13 + v25);
            v25 += v28;
            *v32 = v36;
            v37 = *v26;
            v26 = (__int16 *)((char *)v26 + v28);
            v32[1] = v37;
            v32[2] = *(_WORD *)&v35[v27];
            v32[3] = *(_WORD *)&v35[v31];
            v32[4] = *(_WORD *)&v35[v30];
            v32[5] = *(_WORD *)&v35[v29];
            v32[6] = *(_WORD *)&v35[v34];
            v32[7] = *(_WORD *)&v35[v33];
            v32 += 8;
          }
          while ( v24 );
          v17 = v78;
          v12 = v73;
          v21 = (__int16 *)((char *)v13 + v28 * v75);
          v14 = v79;
          v5 = v72;
          v22 = &v78[16 * v75];
          v6 = v77;
        }
        v38 = v70 & 7;
        if ( (v70 & 7) != 0 )
        {
          v39 = 2 * v5[42];
          do
          {
            v40 = *v21;
            v21 = (__int16 *)((char *)v21 + v39);
            --v38;
            *v22++ = v40;
          }
          while ( v38 );
        }
        goto LABEL_17;
      case 7:
        if ( v5[42] != 2 )
          goto LABEL_13;
        v61 = &v6[2 * v14];
        v62 = v81;
        v63 = v81;
        if ( v71 >> 5 )
        {
          v64 = v71 >> 5;
          v65 = v81;
          do
          {
            --v64;
            *v65 = *(_DWORD *)v61;
            v65[1] = *(_DWORD *)&v61[2 * v5[42]];
            v65[2] = *(_DWORD *)&v61[4 * v5[42]];
            v65[3] = *(_DWORD *)&v61[6 * v5[42]];
            v65[4] = *(_DWORD *)&v61[8 * v5[42]];
            v65[5] = *(_DWORD *)&v61[10 * v5[42]];
            v65[6] = *(_DWORD *)&v61[12 * v5[42]];
            v65[7] = *(_DWORD *)&v61[14 * v5[42]];
            v65 += 8;
            v61 += 16 * v5[42];
          }
          while ( v64 );
          v63 = &v62[32 * (v71 >> 5)];
        }
        if ( ((v71 >> 2) & 7) != 0 )
        {
          v66 = (v71 >> 2) & 7;
          do
          {
            --v66;
            *v63++ = *(_DWORD *)v61;
            v61 += 2 * v5[42];
          }
          while ( v66 );
          v17 = v62;
          v70 = v71 >> 2;
        }
        else
        {
          v17 = v62;
          v70 = v71 >> 2;
        }
        goto LABEL_17;
      case 8:
      case 9:
LABEL_13:
        v16 = v81;
        v17 = v81;
        if ( v76 )
        {
          v18 = v81;
          v19 = &v6[8 * v14];
          v20 = 0;
          do
          {
            ++v20;
            *v18 = *(_DWORD *)v19;
            v18[1] = *((_DWORD *)v19 + 1);
            v18[2] = *((_DWORD *)v19 + 2);
            v18[3] = *((_DWORD *)v19 + 3);
            v18 += 4;
            v19 += 8 * v5[42];
          }
          while ( v20 != v76 );
LABEL_16:
          v17 = v16;
        }
        goto LABEL_17;
      case 0xA:
        v46 = (char *)v6 + v14;
        v47 = v81;
        if ( v70 >> 3 )
        {
          v48 = v81;
          v49 = v70 >> 3;
          do
          {
            --v49;
            *v48 = *v46;
            v48[1] = v46[v5[42]];
            v48[2] = v46[2 * v5[42]];
            v48[3] = v46[3 * v5[42]];
            v48[4] = v46[4 * v5[42]];
            v48[5] = v46[5 * v5[42]];
            v48[6] = v46[6 * v5[42]];
            v48[7] = v46[7 * v5[42]];
            v48 += 8;
            v46 += 8 * v5[42];
          }
          while ( v49 );
          v47 += 8 * (v70 >> 3);
        }
        if ( (v70 & 7) != 0 )
        {
          v50 = 0;
          do
          {
            v47[v50++] = *v46;
            v46 += v5[42];
          }
          while ( v50 != (v70 & 7) );
          v17 = v81;
        }
        else
        {
LABEL_37:
          v17 = v81;
        }
LABEL_17:
        ++v14;
        ++v13;
        (*(void (__fastcall **)(_DWORD, _BYTE *, int, int, int))(*(_DWORD *)*(v12 - 1) + 32))(
          *(v12 - 1),
          v17,
          v80,
          v83[0],
          v82);
        if ( v5[42] > v14 )
          continue;
        sub_ADB74(*(_DWORD *)(v5[62] + 22300));
        result = 0;
        break;
      default:
        sub_ADB74(*(_DWORD *)(v5[62] + 22300));
        return 25;
    }
    return result;
  }
}
