/*
 * func-name: _Z21get_missile_max_rangeRK4ItemPK5Agent
 * func-address: 0x55360
 * export-type: decompile
 * callers: none
 * callees: 0x55468
 */

float __fastcall get_missile_max_range(const Item *a1, const Agent *a2)
{
  float v2; // s2
  float v5; // s0
  int v6; // r0
  int v7; // r1
  float v8; // s0
  bool v9; // nf
  int v10; // r0
  int v11; // r3
  float v12; // s2
  int v13; // r0
  float v14; // s2

  v5 = COERCE_FLOAT(Agent::get_shoot_speed(a2));
  v6 = *((_DWORD *)a2 + 68);
  v7 = *(_DWORD *)a1;
  v8 = v5 + v5;
  v9 = v6 < 0;
  if ( v6 >= 0 )
    v2 = 0.9;
  v10 = 100;
  if ( !v9 )
    v8 = v8 * v2;
  if ( v7 >= 0 )
  {
    v11 = *(_DWORD *)(item_kinds + 3120 * v7 + 3016);
    if ( (unsigned __int8)v11 != 8 )
    {
      if ( (unsigned __int8)v11 == 0xA )
      {
        v8 = v8 * 0.65;
        goto LABEL_13;
      }
      if ( (unsigned int)(unsigned __int8)v11 - 16 > 1 )
      {
LABEL_13:
        v10 = *(_DWORD *)(item_kinds + 3120 * v7 + 3072);
        if ( !v10 )
          v10 = 99;
        goto LABEL_15;
      }
      v12 = 0.55;
    }
    else
    {
      v12 = 0.9;
    }
    v8 = v8 * v12;
    goto LABEL_13;
  }
LABEL_15:
  v13 = v10 * v10;
  v14 = 1.0;
  if ( (float)((float)v13 * 0.0001) < 1.0 )
    v14 = (float)v13 * 0.0001;
  return v8 * v14;
}
