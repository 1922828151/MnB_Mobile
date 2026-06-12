/*
 * func-name: sub_42394
 * func-address: 0x42394
 * export-type: decompile
 * callers: 0xa3424
 * callees: 0x12938, 0x3ea34, 0x3ebd8, 0x3edf8, 0x42244, 0x8c7fc, 0xa8de8, 0xadb74, 0xadb98
 */

int __fastcall sub_42394(int a1, int a2, int a3, int a4)
{
  int result; // r0
  int v9; // r8
  int v10; // r12
  int (__fastcall *v11)(int, int, int, int); // r7
  int v12; // r2
  int v13; // r0
  int v14; // r4
  int v15; // r4
  int v16; // r3
  int v17; // t1
  int v18; // r3
  int v19; // r2
  int v20; // r0
  unsigned int v21; // [sp+Ch] [bp-C4h]
  _DWORD v22[35]; // [sp+14h] [bp-BCh] BYREF
  int v23; // [sp+A0h] [bp-30h] BYREF
  int v24; // [sp+A4h] [bp-2Ch] BYREF

  if ( !*(_BYTE *)(a1 + 17) )
    return 79;
  if ( !a3 || (*(_DWORD *)(a3 + 28) & 0x80) != 0 )
    return 37;
  v24 = 0;
  result = sub_3EA34(a1, &v24);
  if ( !result )
  {
    if ( a2 < 0 || a2 >= v24 )
      return 37;
    sub_3EBD8(a1, a2);
    v9 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 88, "../src/fmod_systemi.cpp", 11069, 0);
    *(_DWORD *)(v9 + 16) = -1;
    *(_DWORD *)v9 = v9;
    *(_DWORD *)(v9 + 4) = v9;
    *(_DWORD *)(v9 + 8) = 0;
    *(_DWORD *)(v9 + 12) = a2;
    *(_BYTE *)(v9 + 44) = a4;
    *(_DWORD *)(v9 + 60) = a3;
    *(_DWORD *)(v9 + 64) = (int)*(float *)(a3 + 76);
    result = sub_3EDF8(a1, a2, 0, 0, v9 + 20);
    if ( !result )
    {
      v10 = *(_DWORD *)(a1 + 1360);
      v11 = *(int (__fastcall **)(int, int, int, int))(v10 + 308);
      if ( !v11 || (*(_DWORD *)(v10 + 32) = sub_A18C8, (result = v11(v10 + 28, v9, a3, a4)) == 0) )
      {
        v12 = *(_DWORD *)(a3 + 68);
        v23 = 0;
        sub_42244(0x800u, &v23, v12, 5);
        *(_DWORD *)(v9 + 80) = 2048;
        v13 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], v23, "../src/fmod_systemi.cpp", 11108, 0);
        *(_DWORD *)(v9 + 76) = v13;
        if ( v13 )
        {
          if ( (float)*(int *)(v9 + 64) == *(float *)(a3 + 76) )
          {
LABEL_17:
            sub_ADB98(*(_DWORD *)(*(_DWORD *)(a1 + 1360) + 76));
            v16 = *(_DWORD *)(a1 + 1360);
            v17 = *(_DWORD *)(v16 + 80);
            *(_DWORD *)v9 = v17;
            *(_DWORD *)(v9 + 4) = v16 + 80;
            *(_DWORD *)(v17 + 4) = v9;
            v18 = *(_DWORD *)(a1 + 1360);
            v19 = *(_DWORD *)(v18 + 72);
            **(_DWORD **)(v9 + 4) = v9;
            v20 = *(_DWORD *)(v18 + 76);
            *(_DWORD *)(v18 + 72) = v19 + 1;
            sub_ADB74(v20);
            return 0;
          }
          v22[25] = 0;
          v22[24] = &v22[23];
          v22[23] = &v22[23];
          v21 = (unsigned int)(int)(float)((float)*(int *)(v9 + 64) * 0.01) >> 4;
          memset(v22, 0, sizeof(v22));
          v22[9] = *(_DWORD *)(a3 + 68);
          v22[30] = 16 * v21;
          v14 = *(_DWORD *)(a1 + 1360);
          v22[26] = 5;
          v22[13] = sub_A0CEC;
          v22[22] = v14;
          v15 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 448, "../src/fmod_systemi.cpp", 11139, 0);
          sub_8C7FC();
          *(_DWORD *)(v9 + 72) = v15;
          if ( v15 )
          {
            *(_DWORD *)(v15 + 20) = a1;
            *(_DWORD *)(*(_DWORD *)(v9 + 72) + 264) = *(_DWORD *)(v9 + 76);
            (*(void (__fastcall **)(_DWORD, _DWORD *))(**(_DWORD **)(v9 + 72) + 20))(*(_DWORD *)(v9 + 72), v22);
            *(_DWORD *)(*(_DWORD *)(v9 + 72) + 316) = (int)*(float *)(a3 + 76);
            (*(void (__fastcall **)(_DWORD, float))(**(_DWORD **)(v9 + 72) + 100))(
              *(_DWORD *)(v9 + 72),
              (float)*(int *)(v9 + 64));
            (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(v9 + 72) + 112))(*(_DWORD *)(v9 + 72), 0, 0);
            goto LABEL_17;
          }
        }
        return 43;
      }
    }
  }
  return result;
}
