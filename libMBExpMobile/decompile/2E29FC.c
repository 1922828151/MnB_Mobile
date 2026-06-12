/*
 * func-name: _ZNSt6vectorI14Mission_objectSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0x2e29fc
 * export-type: decompile
 * callers: 0x2dd0e4
 * callees: 0x50dac, 0x51b44, 0x20de90, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<Mission_object>::_M_emplace_back_aux<Mission_object const&>(_DWORD *a1, int a2)
{
  _DWORD *v2; // r6
  _BYTE *v4; // r8
  _BYTE *v5; // r7
  int v6; // r10
  bool v7; // zf
  int v8; // r0
  int v9; // r0
  int v10; // r2
  unsigned int v11; // r4
  int v12; // r5
  __int64 v13; // d16
  const void *v14; // r9
  int v15; // r1
  _DWORD *v16; // r5
  size_t v17; // r4
  char **v18; // r6
  char **v19; // r7
  unsigned int v20; // r8
  char *v21; // r0
  char *v22; // r5
  int v23; // r8
  int v24; // r5
  _DWORD *v25; // r4
  __int64 v26; // d16
  int v27; // r0
  char *v28; // r6
  int v29; // r1
  signed int v30; // r0
  unsigned int v31; // r11
  const void *v32; // r1
  signed int v33; // r2
  int v34; // r7
  void (__fastcall ***v35)(_DWORD); // r0
  unsigned int v36; // r4
  void (__fastcall ***v37)(_DWORD); // r5
  int result; // r0
  unsigned int v39; // [sp+4h] [bp-4Ch]
  unsigned int v40; // [sp+8h] [bp-48h]
  _DWORD *v41; // [sp+Ch] [bp-44h]
  _DWORD *v42; // [sp+Ch] [bp-44h]
  int v43; // [sp+18h] [bp-38h]
  int v44; // [sp+1Ch] [bp-34h]
  _BYTE *v45; // [sp+1Ch] [bp-34h]

  v2 = a1;
  v4 = (_BYTE *)*a1;
  v5 = (_BYTE *)a1[1];
  v6 = 0;
  v8 = (int)&v5[-*a1];
  v7 = v8 == 0;
  v9 = v8 >> 3;
  v44 = 724452315 * v9;
  v10 = 724452315 * v9;
  if ( v7 )
    v10 = 1;
  v11 = v10 + 724452315 * v9;
  if ( v11 < 724452315 * v9 || v11 > (unsigned int)&unk_62B2E4 )
    v11 = (unsigned int)&unk_62B2E4;
  if ( v11 )
  {
    if ( v11 >= 0x62B2E5 )
      goto LABEL_31;
    v6 = operator new(664 * v11);
  }
  v40 = v11;
  v12 = v6 + 664 * v44;
  if ( !v12 )
    goto LABEL_14;
  v13 = *(_QWORD *)(a2 + 4);
  *(_DWORD *)(v12 + 12) = *(_DWORD *)(a2 + 12);
  *(_QWORD *)(v12 + 4) = v13;
  *(_DWORD *)v12 = off_3D18B8;
  v41 = v2;
  qmemcpy((void *)(v12 + 16), (const void *)(a2 + 16), 0x1A4u);
  rglString::rglString((rglString *)(v12 + 436), (const rglString *)(a2 + 436));
  qmemcpy((void *)(v12 + 580), (const void *)(a2 + 580), 0x44u);
  v14 = *(const void **)(a2 + 648);
  v15 = *(_DWORD *)(a2 + 652);
  *(_DWORD *)(v12 + 648) = 0;
  v16 = (_DWORD *)(v12 + 648);
  v17 = v15 - (_DWORD)v14;
  v18 = (char **)(v16 + 2);
  v19 = (char **)(v16 + 1);
  *(_QWORD *)(v16 + 1) = 0;
  v20 = (v15 - (int)v14) >> 3;
  if ( !v20 )
  {
    *v16 = 0;
    v22 = 0;
    *v19 = 0;
    *v18 = 0;
    goto LABEL_13;
  }
  if ( v20 >= 0x20000000 )
LABEL_31:
    sub_3890B0();
  v21 = (char *)operator new(v15 - (_DWORD)v14);
  *v16 = v21;
  v22 = &v21[8 * v20];
  *v19 = v21;
  *v18 = v22;
  memmove(v21, v14, v17);
LABEL_13:
  *v19 = v22;
  v2 = v41;
  *(_DWORD *)(v6 + 664 * v44 + 660) = *(_DWORD *)(a2 + 660);
  v4 = (_BYTE *)*v41;
  v5 = (_BYTE *)v41[1];
LABEL_14:
  if ( v4 == v5 )
  {
    v36 = v6 + 664;
  }
  else
  {
    v43 = v4 - v5;
    v39 = v5 - v4 - 664;
    v45 = v4;
    v23 = 0;
    v42 = v2;
    do
    {
      if ( v6 + v23 )
      {
        *(_DWORD *)(v6 + v23) = off_3D1CB8;
        v24 = v6 + v23;
        v25 = &v45[v23];
        v26 = *(_QWORD *)&v45[v23 + 4];
        *(_DWORD *)(v24 + 12) = *(_DWORD *)&v45[v23 + 12];
        *(_QWORD *)(v24 + 4) = v26;
        *(_DWORD *)v24 = off_3D18B8;
        qmemcpy((void *)(v6 + v23 + 16), &v45[v23 + 16], 0x1A4u);
        rglString::rglString((rglString *)(v6 + v23 + 436), (const rglString *)&v45[v23 + 436]);
        qmemcpy((void *)(v6 + v23 + 580), &v45[v23 + 580], 0x44u);
        v27 = *(_DWORD *)&v45[v23 + 648];
        v28 = 0;
        v29 = *(_DWORD *)&v45[v23 + 652];
        *(_QWORD *)(v24 + 648) = 0;
        v30 = v29 - v27;
        *(_DWORD *)(v24 + 656) = 0;
        v31 = v30 >> 3;
        if ( v30 >> 3 )
        {
          if ( v31 >= 0x20000000 )
            goto LABEL_31;
          v28 = (char *)operator new(v30);
        }
        *(_DWORD *)(v24 + 648) = v28;
        *(_DWORD *)(v24 + 652) = v28;
        *(_DWORD *)(v24 + 656) = &v28[8 * v31];
        v32 = (const void *)v25[162];
        v33 = v25[163] - (_DWORD)v32;
        v34 = v33 >> 3;
        if ( v33 >> 3 )
          memmove(v28, v32, v33);
        *(_DWORD *)(v24 + 652) = &v28[8 * v34];
        *(_DWORD *)(v6 + v23 + 660) = v25[165];
      }
      v23 += 664;
    }
    while ( v43 + v23 );
    v2 = v42;
    v35 = (void (__fastcall ***)(_DWORD))*v42;
    v5 = (_BYTE *)v42[1];
    v36 = v6 + 664 * (v39 / 0x298) + 1328;
    if ( (_BYTE *)*v42 != v5 )
    {
      do
      {
        v37 = v35 + 166;
        (**v35)(v35);
        v35 = v37;
      }
      while ( v5 != (_BYTE *)v37 );
      v5 = (_BYTE *)*v42;
    }
  }
  if ( v5 )
    operator delete(v5);
  *v2 = v6;
  v2[1] = v36;
  result = v6 + 664 * v40;
  v2[2] = result;
  return result;
}
