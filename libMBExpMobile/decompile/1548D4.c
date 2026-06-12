/*
 * func-name: _ZN14Network_player46find_packet_size_and_average_dt_to_send_packetEv
 * func-address: 0x1548d4
 * export-type: decompile
 * callers: 0x151cd0
 * callees: none
 */

int __fastcall Network_player::find_packet_size_and_average_dt_to_send_packet(int this)
{
  float v1; // s6
  float v2; // s0
  float v3; // s8
  float v4; // s8
  float v5; // s2
  int v6; // r2
  int v7; // r1

  v1 = (float)*(int *)(this + 62284);
  v2 = (float)*(int *)(this + 62292);
  v3 = (float)(v1 * 0.125) + 300.0;
  if ( (float)(v1 * 0.25) > v3 )
    v3 = v1 * 0.25;
  v4 = 1.0 / (float)(v2 / v3);
  v5 = 0.033333;
  if ( v4 >= 0.033333 )
  {
    v5 = v4;
    if ( v4 > 0.1 )
      v5 = 0.1;
  }
  v6 = (int)(float)((float)(v1 * 1.2) * 0.125);
  if ( (int)(float)(v5 * v2) > v6 )
    v6 = (int)(float)(v5 * v2);
  v7 = 300;
  if ( v6 >= 300 )
  {
    if ( v6 > 1350 )
      v6 = 1350;
    v7 = v6;
  }
  if ( (float)((float)v7 / v5) > v2 )
    v5 = (float)v7 / v2;
  *(float *)(this + 62280) = v5;
  *(_DWORD *)(this + 62288) = v7;
  return this;
}
