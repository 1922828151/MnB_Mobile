/*
 * func-name: _ZN4FMOD7SystemI26createChannelGroupInternalEPKcPPNS_13ChannelGroupIEbb
 * func-address: 0x3cfdc
 * export-type: decompile
 * callers: 0x12f08
 * callees: 0x12938, 0x20f08, 0x3cea4, 0x951e8, 0x965b4, 0xa8de8, 0xaa1a8, 0xaa1e8, 0xaa228, 0xaa340, 0xaa5ec
 */

int __fastcall FMOD::SystemI::createChannelGroupInternal(_DWORD *a1, int a2, int *a3, int a4, char a5)
{
  int v9; // r6
  int v10; // r4
  _DWORD *v11; // r3
  int v12; // r2
  _DWORD *v13; // r1
  int v15; // r0
  _DWORD *v16; // r8
  int v17; // r0
  _DWORD v18[45]; // [sp+14h] [bp-B4h] BYREF

  if ( !a3 )
    return 37;
  if ( a1[349] && a4 )
  {
    v16 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 396, "../src/fmod_systemi.cpp", 9598, 0);
    *v16 = off_F2610;
    v16[13] = 0;
    v16[20] = 1065353216;
    v16[3] = 0;
    v16[17] = 1065353216;
    v16[16] = 1065353216;
    v16[23] = 1065353216;
    v16[22] = 1065353216;
    v16[21] = 1065353216;
    v16[1] = v16 + 1;
    v16[12] = v16 + 11;
    v16[18] = 0;
    v16[2] = v16 + 1;
    v16[19] = 0;
    v16[11] = v16 + 11;
    v10 = (int)v16;
    sub_951E8(v16 + 25);
    v11 = v16 + 1;
    v16[25] = off_F2F00;
  }
  else
  {
    v10 = sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 100, "../src/fmod_systemi.cpp", 9603, 0);
    *(_DWORD *)(v10 + 80) = 1065353216;
    *(_DWORD *)(v10 + 68) = 1065353216;
    *(_DWORD *)v10 = off_F2600;
    *(_DWORD *)(v10 + 64) = 1065353216;
    *(_DWORD *)(v10 + 92) = 1065353216;
    *(_DWORD *)(v10 + 48) = v10 + 44;
    *(_DWORD *)(v10 + 88) = 1065353216;
    *(_DWORD *)(v10 + 44) = v10 + 44;
    *(_DWORD *)(v10 + 84) = 1065353216;
    v11 = (_DWORD *)(v10 + 4);
    *(_DWORD *)(v10 + 52) = 0;
    *(_DWORD *)(v10 + 12) = 0;
    *(_DWORD *)(v10 + 72) = 0;
    *(_DWORD *)(v10 + 4) = v10 + 4;
    *(_DWORD *)(v10 + 76) = 0;
    *(_DWORD *)(v10 + 8) = v10 + 4;
  }
  *(_DWORD *)(v10 + 8) = a1 + 5541;
  v12 = a1[5541];
  *(_DWORD *)(v12 + 4) = v11;
  v13 = *(_DWORD **)(v10 + 8);
  *(_DWORD *)(v10 + 4) = v12;
  *v13 = v11;
  *(_DWORD *)(v10 + 20) = a1;
  if ( a2 && a5 )
  {
    v15 = sub_AA5EC(a2);
    *(_DWORD *)(v10 + 60) = v15;
    if ( !v15 )
    {
      v9 = 43;
      goto LABEL_14;
    }
  }
  else
  {
    *(_DWORD *)(v10 + 60) = 0;
  }
  if ( !a1[349] )
    goto LABEL_19;
  if ( !a4 )
  {
    *(_DWORD *)(v10 + 32) = a1[488];
    goto LABEL_19;
  }
  memset(v18, 0, 0x8Cu);
  sub_AA1A8(v18, "ChannelGroup");
  if ( a2 )
  {
    sub_AA1E8(v18, ":");
    sub_AA228(v18, a2, 18);
  }
  v18[8] = 65792;
  *(_DWORD *)(v10 + 28) = v10 + 100;
  v9 = sub_3CEA4((int)a1, v18, (_DWORD **)(v10 + 28), 0);
  if ( v9
    || ((*(void (__fastcall **)(_DWORD, float, int, int, int))(**(_DWORD **)(v10 + 28) + 80))(
          *(_DWORD *)(v10 + 28),
          (float)(int)a1[343],
          -1082130432,
          -1082130432,
          -1),
        v17 = a1[488],
        *(_DWORD *)(*(_DWORD *)(v10 + 28) + 276) |= 2u,
        (v9 = sub_965B4(v17, *(_DWORD *)(v10 + 28), 0, 0, 0)) != 0) )
  {
LABEL_14:
    sub_20F08((_DWORD *)v10);
    return v9;
  }
  *(_DWORD *)(v10 + 32) = *(_DWORD *)(v10 + 28);
LABEL_19:
  if ( a2 && !sub_AA340("music", a2) )
    *(_DWORD *)(a1[340] + 56) = v10;
  *a3 = v10;
  return 0;
}
