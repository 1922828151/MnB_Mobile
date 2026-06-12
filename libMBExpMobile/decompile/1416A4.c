/*
 * func-name: _ZN14Network_common13packet_add_idERKiR14Network_buffer
 * func-address: 0x1416a4
 * export-type: decompile
 * callers: 0xb3b28, 0x2285c8
 * callees: 0xb5184
 */

int __fastcall Network_common::packet_add_id(Network_common *this, Network_buffer *a2, Network_buffer *a3)
{
  void *v4; // r1
  int *v5; // r2
  const int *v6; // r3
  unsigned __int16 *v7; // r1
  int v9; // [sp+0h] [bp-20h] BYREF
  int v10; // [sp+4h] [bp-1Ch] BYREF
  unsigned __int16 v11; // [sp+Ah] [bp-16h] BYREF
  int v12; // [sp+Ch] [bp-14h] BYREF
  int v13; // [sp+10h] [bp-10h] BYREF
  __int16 v14; // [sp+16h] [bp-Ah] BYREF

  v4 = off_1777DC0;
  *(_DWORD *)a2 = off_1777DC0;
  if ( v4 )
  {
    v5 = &v13;
    v6 = &v12;
    v14 = ((unsigned int)v4 - 1) % 0xFFDC + 1;
    v13 = 16;
    v12 = 0;
    v7 = (unsigned __int16 *)&v14;
  }
  else
  {
    v11 = 0;
    v6 = &v9;
    v9 = 0;
    v10 = 16;
    v7 = &v11;
    v5 = &v10;
  }
  return Network_buffer::append_uint16(a2, v7, v5, v6);
}
