/*
 * func-name: __gnu_Unwind_Backtrace
 * func-address: 0xcb320
 * export-type: decompile
 * callers: 0x120f8
 * callees: 0x122e4, 0xcb0e4, 0xcb2b4
 */

int __fastcall _gnu_Unwind_Backtrace(int (__fastcall *a1)(int *, int), int a2, _DWORD *a3)
{
  int *v3; // lr
  int v6; // r0
  int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r0
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r0
  int v15; // r1
  int v16; // r2
  int v17; // r3
  int v18; // r1
  int v19; // r2
  int v20; // r3
  int v21; // r3
  int v22; // r0
  bool v23; // zf
  int v24; // r10
  int v26; // [sp+4h] [bp-2C4h]
  int v27; // [sp+8h] [bp-2C0h] BYREF
  int v28; // [sp+Ch] [bp-2BCh]
  int v29; // [sp+10h] [bp-2B8h]
  int v30; // [sp+14h] [bp-2B4h]
  int v31; // [sp+18h] [bp-2B0h]
  int v32; // [sp+1Ch] [bp-2ACh]
  int v33; // [sp+20h] [bp-2A8h]
  int v34; // [sp+24h] [bp-2A4h]
  int v35; // [sp+28h] [bp-2A0h]
  int v36; // [sp+2Ch] [bp-29Ch]
  int v37; // [sp+30h] [bp-298h]
  int v38; // [sp+34h] [bp-294h]
  int v39; // [sp+38h] [bp-290h]
  int v40; // [sp+3Ch] [bp-28Ch]
  int v41; // [sp+40h] [bp-288h]
  int v42; // [sp+44h] [bp-284h]
  int v43; // [sp+48h] [bp-280h]
  _DWORD v44[23]; // [sp+248h] [bp-80h] BYREF
  _DWORD *v45; // [sp+2A4h] [bp-24h] BYREF

  v3 = a3 + 1;
  a3[16] = a3[15];
  v6 = a3[1];
  v7 = a3[2];
  v8 = a3[3];
  v9 = v3[3];
  v3 += 4;
  v28 = v6;
  v29 = v7;
  v30 = v8;
  v31 = v9;
  v10 = *v3;
  v11 = v3[1];
  v12 = v3[2];
  v13 = v3[3];
  v3 += 4;
  v32 = v10;
  v33 = v11;
  v34 = v12;
  v35 = v13;
  v14 = *v3;
  v15 = v3[1];
  v16 = v3[2];
  v17 = v3[3];
  v3 += 4;
  v36 = v14;
  v37 = v15;
  v38 = v16;
  v39 = v17;
  v18 = v3[1];
  v19 = v3[2];
  v20 = v3[3];
  v40 = *v3;
  v41 = v18;
  v42 = v19;
  v43 = v20;
  v27 = -1;
  while ( !sub_CB0E4(v44, v43) )
  {
    v45 = v44;
    j__Unwind_VRS_Set();
    if ( a1(&v27, a2) )
      break;
    v22 = ((int (__fastcall *)(int, _DWORD *, int *, int, _DWORD **, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int))v44[4])(
            8,
            v44,
            &v27,
            v21,
            &v45,
            v26,
            v27,
            v28,
            v29,
            v30,
            v31,
            v32,
            v33,
            v34,
            v35,
            v36,
            v37,
            v38,
            v39,
            v40,
            v41,
            v42);
    v23 = v22 == 9;
    if ( v22 != 9 )
      v23 = v22 == 5;
    v24 = v22;
    if ( v23 )
      goto LABEL_10;
  }
  v24 = 9;
LABEL_10:
  sub_CB2B4(&v27);
  return v24;
}
