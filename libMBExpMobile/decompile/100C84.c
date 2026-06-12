/*
 * func-name: _ZN7Mission31check_attack_crush_trough_blockERKiS1_RK4ItemP7MissileR4BlowR10Attack_rec
 * func-address: 0x100c84
 * export-type: decompile
 * callers: 0xfa740
 * callees: 0x5cd20
 */

bool __fastcall Mission::check_attack_crush_trough_block(int a1, int a2, _DWORD *a3, int a4, int a5, int a6, float *a7)
{
  float *v7; // r3
  int v8; // r1
  float v9; // s16
  int v10; // r3
  float v11; // s0
  int v12; // r0
  float v13; // r1
  int v14; // r4
  int v15; // r0
  int v16; // r0
  float *v17; // r1
  int v18; // r0
  bool v19; // zf
  float v20; // s0
  int v22[2]; // [sp+0h] [bp-20h] BYREF
  int v23[6]; // [sp+8h] [bp-18h] BYREF

  v7 = &flt_100E40;
  v8 = *(_DWORD *)(a6 + 80);
  if ( !*(_DWORD *)(a6 + 76) )
    v7 = &flt_100E44;
  v9 = (float)(*(float *)(a6 + 64) * 0.02) * *v7;
  if ( v8 >= 0 )
  {
    v10 = item_kinds + 3120 * v8;
    if ( (unsigned int)(unsigned __int8)*(_DWORD *)(v10 + 3016) - 3 <= 1 )
      v9 = v9 + v9;
    if ( (*(_DWORD *)(v10 + 3020) & 1) == 0 )
      v9 = 0.0;
    v9 = (float)((float)(*(float *)(v10 + 3076) + 4.0) / 5.0) * v9;
  }
  v11 = 1.25;
  v12 = *(_DWORD *)(a1 + 24);
  v13 = *a7;
  if ( a7[4] > 1.25 )
  {
    v11 = 1.3;
    v9 = v9 * 1.3;
  }
  if ( v13 == 0.0 )
    v11 = 0.5;
  v14 = 24240 * (*a3 & 0xF) + *(_DWORD *)(v12 + ((*a3 >> 2) & 0x3FFFFFFC));
  if ( v13 == 0.0 )
    v9 = v9 * v11;
  Agent::get_weapon_item(v23, v14, 1);
  v15 = v23[0];
  if ( v23[0] < 0 && (Agent::get_weapon_item(v22, v14, 0), v15 = v22[0], v23[1] = v22[1], v23[0] = v22[0], v22[0] < 0) )
  {
    v20 = 1.0;
  }
  else
  {
    v16 = item_kinds + 3120 * v15;
    v17 = (float *)(v16 + 3076);
    v18 = *(unsigned __int8 *)(v16 + 3016);
    v19 = v18 == 4;
    if ( v18 != 4 )
      v19 = v18 == 3;
    v20 = (float)(*v17 * 0.2) + 5.0;
    if ( v19 )
      v20 = v20 * 1.2;
  }
  return (float)(v9 / v20) > flt_451470;
}
