/*
 * func-name: _ZN7Mission42multiplayer_callback_write_agent_to_bufferEiR14Network_buffer
 * func-address: 0xf53ec
 * export-type: decompile
 * callers: 0x14b268
 * callees: 0xb5a1c, 0xb5df8, 0xf4208, 0xf5860
 */

int __fastcall Mission::multiplayer_callback_write_agent_to_buffer(Mission *this, unsigned int a2, Network_buffer *a3)
{
  unsigned int v5; // r4
  __int16 v6; // r9
  int v7; // r0
  int v9; // [sp+4h] [bp-3Ch] BYREF
  int v10; // [sp+8h] [bp-38h] BYREF
  char v11; // [sp+Fh] [bp-31h] BYREF
  float v12; // [sp+10h] [bp-30h] BYREF
  int v13; // [sp+14h] [bp-2Ch] BYREF
  int v14; // [sp+18h] [bp-28h] BYREF

  v5 = (a2 >> 2) & 0x3FFFFFFC;
  v6 = a2 & 0xF;
  Network_buffer::append_int(
    a3,
    (int *)(24240 * (a2 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 56),
    &dword_3D9750,
    &dword_3A51E0);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 648),
    dword_3D975C,
    &dword_3A51E4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1088),
    (int *)algn_3D9754,
    &dword_3A51E8);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1092),
    &dword_3D9750,
    &dword_3A51E0);
  v7 = 24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5);
  v14 = 32;
  v13 = 0;
  Network_buffer::append_int(a3, (int *)(v7 + 664), &v14, &v13);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1124),
    &dword_3D975C[1],
    &dword_3A51D4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1132),
    &dword_3D975C[1],
    &dword_3A51D4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1140),
    &dword_3D975C[1],
    &dword_3A51D4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1148),
    &dword_3D975C[1],
    &dword_3A51D4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1156),
    &dword_3D975C[1],
    &dword_3A51D4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1164),
    &dword_3D975C[1],
    &dword_3A51D4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1172),
    &dword_3D975C[1],
    &dword_3A51D4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1180),
    &dword_3D975C[1],
    &dword_3A51D4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1188),
    &dword_3D975C[1],
    &dword_3A51D4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 1196),
    &dword_3D975C[1],
    &dword_3A51D4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 652),
    &dword_3D975C[1],
    &dword_3A51D4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 272),
    &dword_3A51CC,
    &dword_3A51D0);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 276),
    &dword_3A51CC,
    &dword_3A51D0);
  Network_buffer::append_vec3(
    (int)a3,
    24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 64,
    &dword_3A51A8,
    &flt_3A51AC,
    &flt_3A51B0);
  v12 = *(float *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 32);
  Network_buffer::append_float(a3, &v12, &dword_3A51EC, &flt_3A51F0, &flt_3A51F4);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 100),
    &dword_3A51F8,
    &dword_3A51FC);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 104),
    &dword_3A51F8,
    &dword_3A51FC);
  Network_buffer::append_int(
    a3,
    (int *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 108),
    &dword_3A51F8,
    &dword_3A51FC);
  v11 = *(_DWORD *)(24240 * v6 + *(_DWORD *)(*((_DWORD *)this + 6) + v5) + 48) != 1;
  v10 = 1;
  v9 = 0;
  Network_buffer::append_int8(a3, &v11, &v10, &v9);
  return 0;
}
