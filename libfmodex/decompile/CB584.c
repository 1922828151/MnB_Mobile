/*
 * func-name: __gnu_Unwind_RaiseException
 * func-address: 0xcb584
 * export-type: decompile
 * callers: 0x12e60, 0xcb52c
 * callees: 0xcb0e4, 0xcb2b4, 0xcb52c
 */

int __fastcall _gnu_Unwind_RaiseException(int a1, _DWORD *a2)
{
  int *v2; // lr
  int v5; // r0
  int v6; // r1
  int v7; // r2
  int v8; // r3
  int v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r1
  int v18; // r2
  int v19; // r3
  int v20; // r7
  _DWORD v22[16]; // [sp+0h] [bp-258h] BYREF
  int v23; // [sp+40h] [bp-218h]

  v2 = a2 + 1;
  a2[16] = a2[15];
  v5 = a2[1];
  v6 = a2[2];
  v7 = v2[2];
  v8 = v2[3];
  v2 += 4;
  v22[1] = v5;
  v22[2] = v6;
  v22[3] = v7;
  v22[4] = v8;
  v9 = *v2;
  v10 = v2[1];
  v11 = v2[2];
  v12 = v2[3];
  v2 += 4;
  v22[5] = v9;
  v22[6] = v10;
  v22[7] = v11;
  v22[8] = v12;
  v13 = *v2;
  v14 = v2[1];
  v15 = v2[2];
  v16 = v2[3];
  v2 += 4;
  v22[9] = v13;
  v22[10] = v14;
  v22[11] = v15;
  v22[12] = v16;
  v17 = v2[1];
  v18 = v2[2];
  v19 = v2[3];
  v22[13] = *v2;
  v22[14] = v17;
  v22[15] = v18;
  v23 = v19;
  v22[0] = -1;
  while ( !sub_CB0E4((_DWORD *)a1, v23) )
  {
    v20 = (*(int (__fastcall **)(_DWORD, int, _DWORD *))(a1 + 16))(0, a1, v22);
    if ( v20 != 8 )
    {
      sub_CB2B4(v22);
      if ( v20 == 6 )
        sub_CB52C(a1, (int)a2);
      return 9;
    }
  }
  return 9;
}
