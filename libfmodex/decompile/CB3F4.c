/*
 * func-name: sub_CB3F4
 * func-address: 0xcb3f4
 * export-type: decompile
 * callers: 0xcb510, 0xcb628, 0xcb648
 * callees: 0x11c9c, 0x12194, 0xcb0e4
 */

int __fastcall sub_CB3F4(int a1, int a2, int a3)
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
  int v21; // r8
  int (__fastcall *v22)(int, int, int, int, _DWORD *, int); // r9
  int v23; // r11
  int v24; // r0
  int v25; // r10
  int v26; // r3
  int v27; // r0
  _DWORD v29[144]; // [sp+8h] [bp+0h] BYREF
  _DWORD v30[145]; // [sp+248h] [bp+240h] BYREF

  v3 = (int *)(a2 + 4);
  v6 = *(_DWORD *)(a2 + 4);
  v7 = *(_DWORD *)(a2 + 8);
  v8 = v3[2];
  v9 = v3[3];
  v3 += 4;
  v30[1] = v6;
  v30[2] = v7;
  v30[3] = v8;
  v30[4] = v9;
  v10 = *v3;
  v11 = v3[1];
  v12 = v3[2];
  v13 = v3[3];
  v3 += 4;
  v30[5] = v10;
  v30[6] = v11;
  v30[7] = v12;
  v30[8] = v13;
  v14 = *v3;
  v15 = v3[1];
  v16 = v3[2];
  v17 = v3[3];
  v3 += 4;
  v30[9] = v14;
  v30[10] = v15;
  v30[11] = v16;
  v30[12] = v17;
  v18 = v3[1];
  v19 = v3[2];
  v20 = v3[3];
  v21 = 0;
  v22 = *(int (__fastcall **)(int, int, int, int, _DWORD *, int))(a1 + 12);
  v23 = *(_DWORD *)(a1 + 24);
  v30[13] = *v3;
  v30[14] = v18;
  v30[15] = v19;
  v30[16] = v20;
  v30[0] = 0;
  while ( 1 )
  {
    v24 = sub_CB0E4((_DWORD *)a1, v30[16]);
    v25 = a3 ? 10 : 9;
    a3 = v24;
    if ( v24 )
    {
      v25 |= 0x10u;
      v26 = v30[14];
    }
    else
    {
      *(_DWORD *)(a1 + 20) = v30[16];
      memcpy(v29, v30, sizeof(v29));
      v27 = (*(int (__fastcall **)(int, int, _DWORD *))(a1 + 16))(v25, a1, v29);
      v26 = v29[14];
      v21 = v27;
    }
    v30[17] = v26;
    if ( v22(1, v25, a1, a1, v30, v23) )
      break;
    if ( a3 )
      return a3;
    memcpy(v30, v29, 0x240u);
    if ( v21 != 8 )
    {
      if ( v21 == 7 )
        j_restore_core_regs();
      return 9;
    }
  }
  return 9;
}
