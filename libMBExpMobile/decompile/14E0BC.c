/*
 * func-name: _ZN15Network_manager24get_combat_message_eventER9MPL_eventRKiRKjPS2_S5_
 * func-address: 0x14e0bc
 * export-type: decompile
 * callers: 0xc89a8
 * callees: 0x512bc, 0xb4f7c, 0xf4208, 0x1410c0, 0x352e0c
 */

int __fastcall Network_manager::get_combat_message_event(
        Network_manager *this,
        MPL_event *a2,
        int *a3,
        const unsigned int *a4,
        int *a5,
        unsigned int *a6)
{
  unsigned int v7; // r7
  int v11; // [sp+10h] [bp-638h] BYREF
  int v12; // [sp+14h] [bp-634h] BYREF
  _DWORD v13[2]; // [sp+18h] [bp-630h] BYREF
  int v14; // [sp+20h] [bp-628h] BYREF
  void *v15; // [sp+5FCh] [bp-4Ch]
  int *v16; // [sp+600h] [bp-48h]
  int v17; // [sp+604h] [bp-44h]
  int v18; // [sp+608h] [bp-40h]
  int v19; // [sp+610h] [bp-38h]
  int v20; // [sp+614h] [bp-34h]

  v7 = 0;
  *((_WORD *)a2 + 4) = 40;
  *((_DWORD *)a2 + 134) = 1;
  v13[0] = 0;
  v13[1] = 12000;
  v15 = 0;
  v16 = &v14;
  v18 = 0;
  v17 = 0;
  v19 = 0;
  v20 = 0;
  Network_buffer::append_int((Network_buffer *)v13, a3, (int *)this + 12, &dword_3A6354);
  Network_buffer::append_uint((Network_buffer *)v13, a4, &dword_3A645C, &dword_3A6460);
  Network_buffer::append_uint((Network_buffer *)v13, a6, &dword_3A6464, &dword_3A6468);
  if ( *a6 )
  {
    do
    {
      v12 = 32;
      v11 = 0;
      Network_buffer::append_int((Network_buffer *)v13, a5++, &v12, &v11);
      ++v7;
    }
    while ( v7 < *a6 );
  }
  MPL_event::append_buffer(a2, (const Network_buffer *)v13);
  if ( v15 )
  {
    operator delete(v15);
    v15 = 0;
  }
  return _stack_chk_guard;
}
