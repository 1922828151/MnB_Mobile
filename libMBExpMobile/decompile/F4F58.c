/*
 * func-name: _ZN7Mission44multiplayer_callback_write_missile_to_bufferEiR14Network_buffer
 * func-address: 0xf4f58
 * export-type: decompile
 * callers: 0x14e24c
 * callees: 0xb5a1c, 0xb5df8, 0xf4208
 */

int __fastcall Mission::multiplayer_callback_write_missile_to_buffer(
        Mission *this,
        unsigned int a2,
        Network_buffer *a3)
{
  int v4; // r6

  v4 = 8456 * (a2 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 19) + ((a2 >> 2) & 0x3FFFFFFC));
  Network_buffer::append_vec3((int)a3, v4 + 124, &dword_3A51A8, &flt_3A51AC, &flt_3A51B0);
  Network_buffer::append_vec3((int)a3, v4 + 172, &dword_3A51B4, &flt_3A51B8, &flt_3A51BC);
  Network_buffer::append_float(a3, (const float *)(v4 + 8232), &dword_3A51C0, &flt_3A51C4, &flt_3A51C8);
  Network_buffer::append_int(a3, (int *)(v4 + 8228), &dword_3A51CC, &dword_3A51D0);
  Network_buffer::append_int(a3, (int *)(v4 + 8256), &dword_3D975C[1], &dword_3A51D4);
  Network_buffer::append_int(a3, (int *)(v4 + 8260), &dword_3A51D8, &dword_3A51DC);
  Network_buffer::append_int(a3, (int *)(v4 + 8264), &dword_3D975C[1], &dword_3A51D4);
  Network_buffer::append_int(a3, (int *)(v4 + 8268), &dword_3A51D8, &dword_3A51DC);
  return 0;
}
