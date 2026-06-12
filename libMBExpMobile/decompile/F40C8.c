/*
 * func-name: _ZN7Mission51multiplayer_callback_write_mission_object_to_bufferEiR14Network_bufferRKb
 * func-address: 0xf40c8
 * export-type: decompile
 * callers: 0x14e344
 * callees: 0xb4f7c, 0xf4208, 0xf43e4
 */

int __fastcall Mission::multiplayer_callback_write_mission_object_to_buffer(
        Mission *this,
        unsigned int a2,
        Network_buffer *a3,
        const bool *a4)
{
  const int *v6; // r6
  int v8; // [sp+14h] [bp-34h] BYREF
  int v9; // [sp+18h] [bp-30h] BYREF
  unsigned int v10; // [sp+1Ch] [bp-2Ch] BYREF
  int v11; // [sp+20h] [bp-28h] BYREF
  int v12; // [sp+24h] [bp-24h] BYREF

  v6 = (const int *)(664 * (a2 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 12494) + ((a2 >> 2) & 0x3FFFFFFC)));
  Network_buffer::append_int(a3, v6 + 107, &dword_3A5184, &dword_3A5188);
  Network_buffer::append_int(a3, v6 + 108, &dword_3D975C[2], &dword_3A518C);
  v12 = 32;
  v11 = 0;
  Network_buffer::append_int(a3, v6 + 145, &v12, &v11);
  v10 = *(unsigned __int8 *)a4;
  v9 = 32;
  v8 = 0;
  Network_buffer::append_uint(a3, &v10, &v9, &v8);
  Network_buffer::append_matrix_frame(
    a3,
    v6 + 6,
    &unk_3A5190,
    &unk_3A5194,
    &unk_3A5198,
    &unk_3A519C,
    &unk_3A51A0,
    &unk_3A51A4);
  return 0;
}
