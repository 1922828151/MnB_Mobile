/*
 * func-name: _ZNSt6vectorI14Mission_objectSaIS0_EE17_M_default_appendEj
 * func-address: 0x233834
 * export-type: decompile
 * callers: 0x232c68
 * callees: 0x50dac, 0x51b44, 0x20ddcc, 0x20de90, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

_DWORD *__fastcall std::vector<Mission_object>::_M_default_append(_DWORD *result, unsigned int a2)
{
  int v2; // r4
  int v3; // r7
  int v4; // r2
  unsigned int v5; // r3
  unsigned int v6; // r0
  unsigned int v7; // r2
  unsigned int v8; // r5
  unsigned int v9; // r1
  int v10; // r11
  int v11; // r6
  _DWORD *v12; // r10
  unsigned int v13; // r8
  int v14; // r4
  __int64 v15; // d16
  int v16; // r9
  int v17; // r0
  char *v18; // r7
  int v19; // r1
  signed int v20; // r0
  unsigned int v21; // r5
  const void *v22; // r1
  signed int v23; // r2
  int v24; // r5
  unsigned int v25; // r4
  unsigned int v26; // r10
  void (__fastcall ***v27)(_DWORD); // r0
  void (__fastcall ***v28)(_DWORD); // r4
  void (__fastcall ***v29)(_DWORD); // r5
  int v30; // r4
  unsigned int v31; // r5
  unsigned int v32; // [sp+0h] [bp-50h]
  unsigned int v33; // [sp+4h] [bp-4Ch]
  unsigned int v34; // [sp+8h] [bp-48h]
  unsigned int *v35; // [sp+Ch] [bp-44h]
  _DWORD *v36; // [sp+Ch] [bp-44h]
  int v39; // [sp+1Ch] [bp-34h]
  unsigned int v40; // [sp+1Ch] [bp-34h]

  if ( a2 )
  {
    v2 = result[1];
    if ( 724452315 * ((result[2] - v2) >> 3) >= a2 )
    {
      v36 = result;
      v30 = v2 + 344;
      v31 = a2;
      do
      {
        if ( v30 != 344 )
        {
          *(_DWORD *)(v30 - 344) = off_3D18B8;
          *(_DWORD *)(v30 + 24) = 2;
          *(_QWORD *)(v30 + 32) = qword_7B18C0;
          *(_DWORD *)(v30 + 64) = 2;
          *(_QWORD *)(v30 + 72) = qword_7B18C0;
          rglString::rglString((rglString *)(v30 + 92));
          *(_DWORD *)(v30 + 288) = 2;
          *(_QWORD *)(v30 + 296) = qword_7B18C0;
          *(_DWORD *)(v30 + 304) = 0;
          *(_DWORD *)(v30 + 312) = 0;
          *(_DWORD *)(v30 - 328) = 0;
          *(_DWORD *)(v30 - 324) = -1;
          *(_DWORD *)(v30 + 84) = 0;
          *(_DWORD *)(v30 + 88) = 0;
          *(_DWORD *)(v30 + 236) = 0;
          *(_DWORD *)(v30 + 240) = 0;
          *(_DWORD *)(v30 + 256) = 0;
          *(_DWORD *)(v30 + 252) = 0;
          *(_DWORD *)(v30 + 260) = 0;
          *(_DWORD *)(v30 + 272) = -1;
          *(_DWORD *)(v30 + 16) = -1;
          *(_DWORD *)(v30 - 128) = 1065353216;
          *(_DWORD *)(v30 - 124) = 0;
          *(_DWORD *)(v30 - 120) = 0;
          *(_DWORD *)(v30 - 112) = 0;
          *(_DWORD *)(v30 - 108) = 1065353216;
          *(_DWORD *)(v30 - 104) = 0;
          *(_DWORD *)(v30 - 96) = 0;
          *(_DWORD *)(v30 - 92) = 0;
          *(_DWORD *)(v30 - 88) = 1065353216;
          *(_DWORD *)(v30 - 80) = 0;
          *(_DWORD *)(v30 - 76) = 0;
          *(_DWORD *)(v30 - 72) = 0;
          *(_DWORD *)(v30 + 20) = 1065353216;
          *(_DWORD *)v30 = 1065353216;
          *(_DWORD *)(v30 + 4) = 1065353216;
          *(_DWORD *)(v30 + 8) = 1065353216;
          *(_BYTE *)(v30 + 280) = 0;
          *(_BYTE *)(v30 + 52) = 0;
          *(_DWORD *)(v30 + 308) = 0;
          *(_DWORD *)(v30 + 60) = 0;
          *(_DWORD *)(v30 + 56) = 0;
          *(_DWORD *)(v30 + 48) = 0;
          *(_DWORD *)(v30 + 316) = -1;
        }
        v30 += 664;
        --v31;
      }
      while ( v31 );
      result = (_DWORD *)(v36[1] + 664 * a2);
      v36[1] = result;
    }
    else
    {
      v3 = *result;
      v35 = result;
      v4 = (v2 - *result) >> 3;
      if ( (unsigned int)&unk_62B2E4 - 724452315 * v4 < a2 )
        sub_389350("vector::_M_default_append");
      v5 = 724452315 * v4;
      v6 = 0;
      v7 = 724452315 * v4;
      if ( v7 < a2 )
        v7 = a2;
      v8 = v5 + v7;
      if ( v5 + v7 < v5 || v5 + v7 > (unsigned int)&unk_62B2E4 )
        v8 = (unsigned int)&unk_62B2E4;
      if ( v8 )
      {
        if ( v8 >= 0x62B2E5 )
LABEL_39:
          sub_3890B0();
        v6 = operator new(664 * v8);
      }
      v9 = v6;
      v34 = v8;
      if ( v3 != v2 )
      {
        v39 = v3 - v2;
        v32 = v2 - v3 - 664;
        v10 = 0;
        do
        {
          v11 = v6 + v10;
          if ( v6 + v10 )
          {
            v12 = (_DWORD *)(v3 + v10);
            v13 = v6;
            *(_DWORD *)(v6 + v10) = off_3D1CB8;
            v14 = v6 + v10;
            v15 = *(_QWORD *)(v3 + v10 + 4);
            v16 = v3;
            *(_DWORD *)(v14 + 12) = *(_DWORD *)(v3 + v10 + 12);
            *(_QWORD *)(v14 + 4) = v15;
            *(_DWORD *)v14 = off_3D18B8;
            qmemcpy((void *)(v6 + v10 + 16), (const void *)(v3 + v10 + 16), 0x1A4u);
            rglString::rglString((rglString *)(v14 + 436), (const rglString *)(v3 + v10 + 436));
            qmemcpy((void *)(v14 + 580), (const void *)(v3 + v10 + 580), 0x44u);
            v17 = *(_DWORD *)(v3 + v10 + 648);
            v18 = 0;
            v19 = v12[163];
            *(_QWORD *)(v14 + 648) = 0;
            v20 = v19 - v17;
            *(_DWORD *)(v14 + 656) = 0;
            v21 = v20 >> 3;
            if ( v20 >> 3 )
            {
              if ( v21 >= 0x20000000 )
                goto LABEL_39;
              v18 = (char *)operator new(v20);
            }
            *(_DWORD *)(v14 + 648) = v18;
            *(_DWORD *)(v14 + 652) = v18;
            *(_DWORD *)(v14 + 656) = &v18[8 * v21];
            v22 = (const void *)v12[162];
            v23 = v12[163] - (_DWORD)v22;
            v24 = v23 >> 3;
            if ( v23 >> 3 )
              memmove(v18, v22, v23);
            *(_DWORD *)(v14 + 652) = &v18[8 * v24];
            v3 = v16;
            *(_DWORD *)(v11 + 660) = v12[165];
            v6 = v13;
          }
          v10 += 664;
        }
        while ( v39 + v10 );
        v9 = v6 + 664 * (v32 / 0x298) + 664;
      }
      v33 = v6;
      v25 = v9 + 344;
      v40 = v9;
      v26 = a2;
      do
      {
        if ( v25 != 344 )
        {
          *(_DWORD *)(v25 - 344) = off_3D18B8;
          *(_DWORD *)(v25 + 24) = 2;
          *(_QWORD *)(v25 + 32) = qword_7B18C0;
          *(_DWORD *)(v25 + 64) = 2;
          *(_QWORD *)(v25 + 72) = qword_7B18C0;
          rglString::rglString((rglString *)(v25 + 92));
          *(_DWORD *)(v25 + 288) = 2;
          *(_QWORD *)(v25 + 296) = qword_7B18C0;
          *(_DWORD *)(v25 + 304) = 0;
          *(_DWORD *)(v25 + 312) = 0;
          *(_DWORD *)(v25 - 328) = 0;
          *(_DWORD *)(v25 - 324) = -1;
          *(_DWORD *)(v25 + 84) = 0;
          *(_DWORD *)(v25 + 88) = 0;
          *(_DWORD *)(v25 + 236) = 0;
          *(_DWORD *)(v25 + 240) = 0;
          *(_DWORD *)(v25 + 256) = 0;
          *(_DWORD *)(v25 + 252) = 0;
          *(_DWORD *)(v25 + 260) = 0;
          *(_DWORD *)(v25 + 272) = -1;
          *(_DWORD *)(v25 + 16) = -1;
          *(_DWORD *)(v25 - 128) = 1065353216;
          *(_DWORD *)(v25 - 124) = 0;
          *(_DWORD *)(v25 - 120) = 0;
          *(_DWORD *)(v25 - 112) = 0;
          *(_DWORD *)(v25 - 108) = 1065353216;
          *(_DWORD *)(v25 - 104) = 0;
          *(_DWORD *)(v25 - 96) = 0;
          *(_DWORD *)(v25 - 92) = 0;
          *(_DWORD *)(v25 - 88) = 1065353216;
          *(_DWORD *)(v25 - 80) = 0;
          *(_DWORD *)(v25 - 76) = 0;
          *(_DWORD *)(v25 - 72) = 0;
          *(_DWORD *)(v25 + 20) = 1065353216;
          *(_DWORD *)v25 = 1065353216;
          *(_DWORD *)(v25 + 4) = 1065353216;
          *(_DWORD *)(v25 + 8) = 1065353216;
          *(_BYTE *)(v25 + 280) = 0;
          *(_BYTE *)(v25 + 52) = 0;
          *(_DWORD *)(v25 + 308) = 0;
          *(_DWORD *)(v25 + 60) = 0;
          *(_DWORD *)(v25 + 56) = 0;
          *(_DWORD *)(v25 + 48) = 0;
          *(_DWORD *)(v25 + 316) = -1;
        }
        v25 += 664;
        --v26;
      }
      while ( v26 );
      v27 = (void (__fastcall ***)(_DWORD))*v35;
      v28 = (void (__fastcall ***)(_DWORD))v35[1];
      if ( (void (__fastcall ***)(_DWORD))*v35 != v28 )
      {
        do
        {
          v29 = v27 + 166;
          (**v27)(v27);
          v27 = v29;
        }
        while ( v28 != v29 );
        v27 = (void (__fastcall ***)(_DWORD))*v35;
      }
      if ( v27 )
        operator delete(v27);
      result = (_DWORD *)(v33 + 664 * v34);
      *v35 = v33;
      v35[1] = v40 + 664 * a2;
      v35[2] = (unsigned int)result;
    }
  }
  return result;
}
