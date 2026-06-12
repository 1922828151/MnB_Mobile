/*
 * func-name: sub_36E1B8
 * func-address: 0x36e1b8
 * export-type: decompile
 * callers: none
 * callees: 0x36869c, 0x36a2dc, 0x36dbf8
 */

_DWORD *__fastcall sub_36E1B8(
        _DWORD *a1,
        int a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        int a7,
        unsigned int *a8,
        int a9)
{
  _DWORD *v11; // r4
  _DWORD *v12; // r3
  int v13; // r1
  int v14; // r2
  int v15; // r3
  int v16; // r1
  unsigned int v17; // r3
  _DWORD *v18; // r4
  int v19; // r5
  int v20; // r8
  unsigned int v21; // r3
  bool v22; // zf
  _DWORD *result; // r0
  unsigned __int8 *v24; // r3
  _DWORD *v25; // [sp+20h] [bp-98h] BYREF
  int v26; // [sp+24h] [bp-94h]
  _DWORD *v27; // [sp+28h] [bp-90h]
  int v28; // [sp+2Ch] [bp-8Ch]
  unsigned int v29; // [sp+30h] [bp-88h] BYREF
  int v30; // [sp+34h] [bp-84h] BYREF
  _DWORD v31[31]; // [sp+38h] [bp-80h] BYREF

  v27 = a3;
  v28 = a4;
  v11 = sub_36A2DC(a7 + 108);
  sub_36869C(a7 + 108);
  v12 = (_DWORD *)v11[2];
  v13 = v12[37];
  v14 = v12[38];
  v31[2] = v12[39];
  v15 = v11[2];
  v31[0] = v13;
  v31[1] = v14;
  v31[3] = *(_DWORD *)(v15 + 160);
  v31[4] = *(_DWORD *)(v11[2] + 164);
  v31[5] = *(_DWORD *)(v11[2] + 168);
  v31[6] = *(_DWORD *)(v11[2] + 172);
  v31[7] = *(_DWORD *)(v11[2] + 176);
  v31[8] = *(_DWORD *)(v11[2] + 180);
  v31[9] = *(_DWORD *)(v11[2] + 184);
  v31[10] = *(_DWORD *)(v11[2] + 188);
  v31[11] = *(_DWORD *)(v11[2] + 192);
  v31[12] = *(_DWORD *)(v11[2] + 100);
  v31[13] = *(_DWORD *)(v11[2] + 104);
  v31[14] = *(_DWORD *)(v11[2] + 108);
  v31[15] = *(_DWORD *)(v11[2] + 112);
  v31[16] = *(_DWORD *)(v11[2] + 116);
  v31[17] = *(_DWORD *)(v11[2] + 120);
  v31[18] = *(_DWORD *)(v11[2] + 124);
  v31[19] = *(_DWORD *)(v11[2] + 128);
  v31[20] = *(_DWORD *)(v11[2] + 132);
  v31[21] = *(_DWORD *)(v11[2] + 136);
  v31[22] = *(_DWORD *)(v11[2] + 140);
  v31[23] = *(_DWORD *)(v11[2] + 144);
  v30 = 0;
  sub_36DBF8(&v25, a2, v27, v28, a5, a6, &v29, (int)v31, 0xCu, a7, &v30);
  v16 = v26;
  v27 = v25;
  v28 = v26;
  if ( v30 )
  {
    v17 = *a8;
  }
  else
  {
    v17 = v29;
    v16 = a9;
  }
  if ( v30 )
    v17 |= 4u;
  v18 = v27;
  if ( v30 )
    *a8 = v17;
  else
    *(_DWORD *)(v16 + 16) = v17;
  v19 = v28;
  if ( v18 )
  {
    if ( v28 == -1 )
    {
      v24 = (unsigned __int8 *)v18[2];
      if ( (unsigned int)v24 >= v18[3] )
      {
        v19 = (*(int (__fastcall **)(_DWORD *))(*v18 + 36))(v18);
        if ( v19 == -1 )
        {
          v20 = 1;
          v18 = 0;
          goto LABEL_12;
        }
      }
      else
      {
        v19 = *v24;
      }
    }
    v20 = 0;
  }
  else
  {
    v20 = 1;
  }
LABEL_12:
  v21 = !a5 || a6 == -1 && a5[2] >= a5[3] && (*(int (**)(void))(*a5 + 36))() == -1;
  v22 = v21 == v20;
  result = a1;
  *a1 = v18;
  if ( v21 == v20 )
    v21 = *a8;
  a1[1] = v19;
  if ( v22 )
    *a8 = v21 | 2;
  return result;
}
