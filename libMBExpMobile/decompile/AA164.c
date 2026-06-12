/*
 * func-name: _ZNK5Troop31get_improved_weapon_proficiencyEff
 * func-address: 0xaa164
 * export-type: decompile
 * callers: 0x97dec, 0x1555e0, 0x2ba560, 0x2be5f8
 * callees: none
 */

float __fastcall Troop::get_improved_weapon_proficiency(Troop *this, float a2, float a3)
{
  float v4; // s4
  int v5; // r1
  float v6; // s2
  float v7; // s4

  v4 = a2 + 70.0;
  v5 = (unsigned __int16)*((_DWORD *)this + 163) >> 12;
  v6 = 70.0 / v4;
  if ( v5 > dword_2783F10 )
    v5 = dword_2783F10;
  if ( v5 > 10 )
    v5 = 10;
  v7 = (float)dword_3A1AE8[v5];
  if ( v7 < a2 )
    v6 = v6 * (float)(20.0 / (float)((float)(a2 - v7) + 20.0));
  if ( a2 > 50.0 )
    v6 = v6 * 0.65;
  if ( a2 > 100.0 )
    v6 = v6 * 0.65;
  if ( a2 > 150.0 )
    v6 = v6 * 0.65;
  if ( a2 > 200.0 )
    v6 = v6 * 0.65;
  if ( a2 > 250.0 )
    v6 = v6 * 0.65;
  if ( a2 > 300.0 )
    v6 = v6 * 0.65;
  if ( a2 > 350.0 )
    v6 = v6 * 0.65;
  if ( a2 > 400.0 )
    v6 = v6 * 0.65;
  if ( a2 > 450.0 )
    v6 = v6 * 0.65;
  if ( a2 > 500.0 )
    v6 = v6 * 0.65;
  if ( a2 > 550.0 )
    v6 = v6 * 0.65;
  if ( a2 > 600.0 )
    v6 = v6 * 0.65;
  if ( a2 > 650.0 )
    v6 = v6 * 0.65;
  if ( a2 > 700.0 )
    v6 = v6 * 0.65;
  return (float)((float)(v6 + v6) * a3) + a2;
}
