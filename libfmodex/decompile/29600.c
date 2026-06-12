/*
 * func-name: sub_29600
 * func-address: 0x29600
 * export-type: decompile
 * callers: 0x29750, 0x3c20c
 * callees: 0x12938, 0x27a9c, 0x2c298, 0xa8b18, 0xadb74, 0xadb98
 */

int __fastcall sub_29600(_DWORD *a1, int a2, int a3)
{
  int v4; // r5
  int v7; // r6
  int *v9; // r0
  int v10; // r0
  int *v11; // r3
  int v12; // r0
  void *v13; // r0
  int v14; // r3
  int v15; // r2

  v4 = *(_DWORD *)(a1[5] + 340);
  sub_ADB98(v4);
  if ( a1[12] || a1[10] )
  {
    v7 = 33;
  }
  else
  {
    a1[6] = a3;
    a1[7] = 0;
    v9 = _data_start;
    a1[8] = a2;
    a1[9] = 0;
    v10 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)v9], 4 * a3, "../src/fmod_geometryi.cpp", 487, 0, 0);
    a1[10] = v10;
    if ( !v10 )
      goto LABEL_10;
    v11 = _data_start;
    a1[11] = 0;
    v12 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)v11], 148 * a2 + 12 * a3, "../src/fmod_geometryi.cpp", 496, 0, 0);
    a1[12] = v12;
    if ( !v12 )
      goto LABEL_10;
    v7 = sub_27A9C((_DWORD *)a1[5]);
    if ( !v7 )
    {
      v13 = (void *)sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 124, "../src/fmod_geometryi.cpp", 508, 0, 0);
      a1[58] = v13;
      if ( v13 )
      {
        memset(v13, 0, 0x7Cu);
        v14 = a1[58];
        v15 = a1[5];
        *(_DWORD *)(v14 + 120) = a1;
        sub_2C298(*(_DWORD *)(v15 + 344), v14 + 60);
        goto LABEL_3;
      }
LABEL_10:
      v7 = 43;
    }
  }
LABEL_3:
  sub_ADB74(v4);
  return v7;
}
