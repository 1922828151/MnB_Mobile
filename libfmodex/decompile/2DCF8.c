/*
 * func-name: sub_2DCF8
 * func-address: 0x2dcf8
 * export-type: decompile
 * callers: 0x2de78, 0x3e4f8
 * callees: 0x2d574, 0x2d610, 0x2d6ac, 0xa87e0
 */

int __fastcall sub_2DCF8(int a1, int (**a2)())
{
  int v4; // r0
  int v5; // r5
  _DWORD *v7; // r1
  _DWORD *v8; // r0
  _DWORD *v9; // r12
  int v10; // r6
  int v11; // r4
  int v12; // r0
  _DWORD *v13; // r1
  _DWORD *v14; // r0
  _DWORD *v15; // r12
  int v16; // r6
  int v17; // r4
  _DWORD *v18; // r1
  _DWORD *v19; // r0
  _DWORD *v20; // r12
  int v21; // r6
  int v22; // t1
  _DWORD *v23; // [sp+4h] [bp-24h] BYREF
  _DWORD *v24; // [sp+8h] [bp-20h] BYREF
  _DWORD *v25; // [sp+Ch] [bp-1Ch] BYREF

  v4 = sub_2D6AC(a1, (int)a2, (int *)&v25);
  v5 = v4;
  if ( v4 )
  {
    if ( v4 == 66 )
    {
      v12 = sub_2D574(a1, (int)a2, (int *)&v24);
      v5 = v12;
      if ( v12 )
      {
        if ( v12 == 66 )
        {
          v5 = sub_2D610(a1, a2, &v23);
          if ( !v5 )
          {
            v13 = v23;
            v14 = v23 + 23;
            v15 = (_DWORD *)v23[24];
            v16 = v23[23];
            v23[25] = 0;
            *v15 = v16;
            v17 = v13[23];
            v13[23] = v14;
            *(_DWORD *)(v17 + 4) = v15;
            v13[24] = v14;
            sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v23, "../src/fmod_pluginfactory.cpp", 815);
          }
        }
      }
      else
      {
        v18 = v24;
        v19 = v24;
        v20 = (_DWORD *)v24[13];
        v21 = v24[12];
        v24[14] = 0;
        *v20 = v21;
        v22 = v19[12];
        v19 += 12;
        *(_DWORD *)(v22 + 4) = v20;
        v18[12] = v19;
        v18[15] = -1;
        v18[13] = v19;
        sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v24, "../src/fmod_pluginfactory.cpp", 791);
      }
    }
  }
  else
  {
    v7 = v25;
    v8 = v25 + 13;
    v9 = (_DWORD *)v25[14];
    v10 = v25[13];
    v25[15] = 0;
    *v9 = v10;
    v11 = v7[13];
    v7[13] = v8;
    *(_DWORD *)(v11 + 4) = v9;
    v7[14] = v8;
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v25, "../src/fmod_pluginfactory.cpp", 776);
  }
  return v5;
}
