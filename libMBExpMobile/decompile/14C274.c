/*
 * func-name: _ZN15Network_manager31get_change_agent_modifier_eventER9MPL_eventiif
 * func-address: 0x14c274
 * export-type: decompile
 * callers: 0x1555e0, 0x2276a0
 * callees: 0x512bc, 0xb5df8, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_change_agent_modifier_event(
        Network_manager *this,
        MPL_event *a2,
        int a3,
        int a4,
        float a5)
{
  float v7; // [sp+Ch] [bp-644h] BYREF
  float v8; // [sp+10h] [bp-640h] BYREF
  int v9; // [sp+14h] [bp-63Ch] BYREF
  int v10; // [sp+18h] [bp-638h] BYREF
  int v11; // [sp+1Ch] [bp-634h] BYREF
  _DWORD v12[2]; // [sp+20h] [bp-630h] BYREF
  int v13; // [sp+28h] [bp-628h] BYREF
  void *v14; // [sp+604h] [bp-4Ch]
  int *v15; // [sp+608h] [bp-48h]
  int v16; // [sp+60Ch] [bp-44h]
  int v17; // [sp+610h] [bp-40h]
  int v18; // [sp+618h] [bp-38h]
  int v19; // [sp+61Ch] [bp-34h]
  float v20; // [sp+620h] [bp-30h] BYREF
  int v21; // [sp+624h] [bp-2Ch] BYREF
  int v22; // [sp+628h] [bp-28h] BYREF

  v22 = a3;
  v21 = a4;
  v20 = a5;
  *((_WORD *)a2 + 4) = 51;
  v12[0] = 0;
  v12[1] = 12000;
  v14 = 0;
  v15 = &v13;
  v17 = 0;
  v16 = 0;
  v19 = 0;
  v18 = 0;
  Network_buffer::append_int((Network_buffer *)v12, &v21, &dword_3A63B4, &dword_3A63B8);
  v11 = 2;
  v10 = 0;
  Network_buffer::append_int((Network_buffer *)v12, &v22, &v11, &v10);
  v9 = 10;
  v7 = 0.01;
  v8 = 0.0;
  Network_buffer::append_float((Network_buffer *)v12, &v20, &v9, &v8, &v7);
  MPL_event::append_buffer(a2, (const Network_buffer *)v12);
  if ( v14 )
  {
    operator delete(v14);
    v14 = 0;
  }
  return _stack_chk_guard;
}
