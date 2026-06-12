/*
 * func-name: sub_2E2EC
 * func-address: 0x2e2ec
 * export-type: decompile
 * callers: 0x31ae8, 0x3ce3c, 0x3cea4, 0x3d368, 0x3d498
 * callees: 0x2e000, 0x2e244, 0x8c8ac, 0x951e8, 0xa87e0, 0xa8de8
 */

int __fastcall sub_2E2EC(int a1, _DWORD *a2, _DWORD **a3)
{
  bool v3; // zf
  _DWORD *v7; // r8
  unsigned int v8; // r3
  int v9; // r3
  int v10; // r0
  int v11; // r5
  int v13; // r12
  int v14; // r1
  int v15; // r1
  int v16; // r0
  int v17; // r1
  _DWORD *v18; // r10
  unsigned int v19; // r12
  int v20; // r1
  int v21; // r12
  _DWORD *v22; // r0
  int v23; // r3
  int v24; // r1
  int v25; // r0

  v3 = a2 == 0;
  if ( a2 )
    v3 = a3 == 0;
  if ( v3 )
    return 37;
  v7 = *a3;
  v8 = a2[28];
  if ( *a3 )
  {
LABEL_5:
    v9 = *v7;
    v7[5] = *(_DWORD *)(a1 + 696);
    v10 = (*(int (__fastcall **)(_DWORD *, _DWORD *))(v9 + 20))(v7, a2);
    if ( v10 )
    {
      v11 = v10;
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v7, "../src/fmod_pluginfactory.cpp", 2087);
    }
    else if ( a2[10] && (v7[7] = v7, (v11 = ((int (__fastcall *)(_DWORD *))a2[10])(v7 + 7)) != 0) )
    {
      sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v7, "../src/fmod_pluginfactory.cpp", 2138);
    }
    else
    {
      *a3 = v7;
      return 0;
    }
  }
  else
  {
    v13 = a2[29];
    switch ( v13 )
    {
      case 0:
        if ( v8 < 0x128 )
          v24 = 296;
        else
          v24 = a2[28];
        a2[28] = v24;
        v25 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], v24, "../src/fmod_pluginfactory.cpp", 1765, 0);
        v7 = (_DWORD *)v25;
        if ( !v25 )
          goto LABEL_45;
        sub_951E8(v25);
        *v7 = off_F2F00;
        goto LABEL_5;
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
        v19 = v13 - 3;
        v20 = 1240;
        if ( v8 >= 0x4D8 )
          v20 = v8;
        if ( v19 <= 1 )
          v21 = 3145728;
        else
          v21 = 0x200000;
        v22 = (_DWORD *)sub_A8DE8(
                          *(_DWORD *)&byte_4[(_DWORD)_data_start],
                          v20,
                          "../src/fmod_pluginfactory.cpp",
                          1905,
                          v21);
        v7 = v22;
        if ( !v22 )
          goto LABEL_45;
        v23 = a2[29];
        switch ( v23 )
        {
          case 1:
            sub_2E000(v22);
            *v7 = off_F2C60;
            sub_2E244(v7 + 2651);
            v7[2651] = &off_F2768;
            break;
          case 2:
            sub_2E000(v22);
            *v7 = off_F2E60;
            sub_2E244(v7 + 475);
            v7[475] = &off_F2778;
            break;
          case 6:
            sub_2E000(v22);
            *v7 = off_F2DE0;
            sub_2E244(v7 + 2395);
            v7[2395] = &off_F2788;
            break;
          case 8:
            sub_2E000(v22);
            *v7 = off_F2D60;
            sub_2E244(v7 + 4667);
            v7[4667] = &off_F2798;
            break;
          default:
            return 25;
        }
        goto LABEL_5;
      case 9:
        if ( v8 >= 0x128 )
        {
          v17 = a2[28];
        }
        else
        {
          v8 = 296;
          v17 = 296;
        }
        a2[28] = v8;
        v18 = (_DWORD *)sub_A8DE8(
                          *(_DWORD *)&byte_4[(_DWORD)_data_start],
                          v17,
                          "../src/fmod_pluginfactory.cpp",
                          1688,
                          0);
        sub_951E8(v18);
        v7 = v18;
        *v18 = off_F3070;
        goto LABEL_5;
      case 10:
        if ( v8 < 0x168 )
          v15 = 360;
        else
          v15 = a2[28];
        v16 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], v15, "../src/fmod_pluginfactory.cpp", 2038, 0);
        v7 = (_DWORD *)v16;
        if ( !v16 )
          goto LABEL_45;
        sub_951E8(v16);
        *v7 = off_F30E0;
        goto LABEL_5;
      case 11:
        if ( v8 < 0x1C0 )
          v14 = 448;
        else
          v14 = a2[28];
        v7 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], v14, "../src/fmod_pluginfactory.cpp", 1995, 0);
        if ( v7 )
        {
          sub_8C8AC();
          *v7 = off_F2FF0;
          goto LABEL_5;
        }
LABEL_45:
        v11 = 43;
        break;
      default:
        return 37;
    }
  }
  return v11;
}
