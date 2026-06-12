/*
 * func-name: _ZN15Tactical_window5resetEv
 * func-address: 0x2c9f20
 * export-type: decompile
 * callers: none
 * callees: 0x57fc0
 */

int __fastcall Tactical_window::reset(Tactical_window *this)
{
  float v1; // s0
  char *v2; // r4
  int result; // r0
  int v4; // [sp+0h] [bp-20h] BYREF
  float v5; // [sp+4h] [bp-1Ch] BYREF

  byte_7B9109 = 0;
  *(_BYTE *)(cur_game + 1764) = 0;
  *((_BYTE *)this + 1221) = 0;
  *((_DWORD *)this + 282) = 1117126656;
  *((_DWORD *)this + 241) = 0;
  *((_DWORD *)this + 242) = 0;
  *((_DWORD *)this + 243) = 1092616192;
  v1 = (float)(*(float *)(cur_mission + 49564) + *(float *)(cur_mission + 49572)) * 0.5;
  *((float *)this + 269) = (float)(*(float *)(cur_mission + 49560) + *(float *)(cur_mission + 49568)) * 0.5;
  *((float *)this + 270) = v1;
  *((_DWORD *)this + 271) = 0;
  v2 = (char *)this + 1084;
  rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)this + 269, &v5, &v4);
  *(float *)v2 = v5 + 10.0;
  *((_DWORD *)v2 - 18) = 0;
  *((_DWORD *)v2 - 17) = 0;
  *((_DWORD *)v2 - 16) = 1092616192;
  *((_DWORD *)v2 + 2) = 0;
  *((_DWORD *)v2 + 3) = -1102263091;
  *((_DWORD *)v2 + 6) = 0;
  *((_DWORD *)v2 + 7) = -1102263091;
  result = -1;
  v2[32] = 0;
  *((_DWORD *)v2 + 17) = -1;
  *((_DWORD *)v2 + 18) = -1;
  *((_DWORD *)v2 + 19) = -1;
  *((_DWORD *)v2 + 93) = -2;
  *((_DWORD *)v2 + 94) = -1;
  v2[380] = 0;
  *((_DWORD *)v2 + 16) = -1;
  *((_DWORD *)v2 + 33) = dword_7B9110;
  *(_DWORD *)(cur_game + 103700) = 0;
  v2[144] = 0;
  *((_DWORD *)v2 + 4) = 0;
  *((_DWORD *)v2 + 5) = 0;
  *((_DWORD *)v2 + 12) = -915135488;
  *((_DWORD *)v2 + 13) = -915135488;
  *((_DWORD *)v2 + 14) = -915135488;
  v2[136] = 0;
  v2[145] = 0;
  *((_DWORD *)v2 + 37) = 0;
  *((_DWORD *)v2 + 38) = 0;
  *((_DWORD *)v2 + 39) = 0;
  *((_DWORD *)v2 + 45) = 0;
  *((_DWORD *)v2 + 46) = 0;
  *((_DWORD *)v2 + 47) = 0;
  *((_DWORD *)v2 + 48) = -1;
  v2[196] = 0;
  v2[364] = 0;
  *((_DWORD *)v2 + 92) = 0;
  *((_DWORD *)v2 + 101) = -1;
  return result;
}
