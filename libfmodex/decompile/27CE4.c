/*
 * func-name: sub_27CE4
 * func-address: 0x27ce4
 * export-type: decompile
 * callers: 0x27e04
 * callees: 0x27868, 0xa8de8, 0xaa9b4, 0xadb98, 0xadc14
 */

int __fastcall sub_27CE4(int a1)
{
  int v2; // r3
  int v3; // r7
  int v4; // r5
  int v5; // r6
  int v6; // r0
  int v7; // r3
  int v8; // lr
  int v9; // r1
  int v10; // lr
  int v11; // r2

  v2 = *(_DWORD *)(a1 + 320);
  *(_BYTE *)(a1 + 296) = 1;
  v3 = 0;
  v4 = *(_DWORD *)(*(_DWORD *)(v2 + 8) + 360);
  sub_ADC14(a1 + 316, 0);
  v5 = *(_DWORD *)(a1 + 316);
  sub_ADB98(v5);
  v6 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 44 * v4, "../src/fmod_geometry_mgr.cpp", 126, 0);
  *(_DWORD *)(a1 + 300) = v6;
  if ( v4 )
  {
    v7 = v6;
    v8 = v6;
    v9 = 0;
    while ( 1 )
    {
      ++v9;
      v10 = v8 + v3;
      *(_DWORD *)(v7 + 8) = 0;
      *(_DWORD *)(v6 + v3) = v7;
      v11 = v6 + v3;
      v3 += 44;
      *(_DWORD *)(v11 + 4) = v7;
      v7 += 44;
      *(_DWORD *)(v10 + 12) = 0;
      if ( v4 == v9 )
        break;
      v8 = *(_DWORD *)(a1 + 300);
    }
  }
  sub_27868(*(_DWORD *)(a1 + 320));
  sub_AA9B4(a1, "FMOD geometry thread", 0, 0, -1, 0, 0x4000, 0, 0, *(_DWORD *)(*(_DWORD *)(a1 + 320) + 8));
  return sub_ADB74(v5);
}
