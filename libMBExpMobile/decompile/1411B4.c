/*
 * func-name: _ZN14Network_buffer12append_eventERK9MPL_eventRKjS4_P19Packet_contents_rec
 * func-address: 0x1411b4
 * export-type: decompile
 * callers: 0x1417e0
 * callees: 0xb4f7c, 0xb5184, 0x141268
 */

int __fastcall Network_buffer::append_event(Network_buffer *this, int a2, _DWORD *a3, int *a4, int a5)
{
  int result; // r0
  int v10; // [sp+0h] [bp-30h] BYREF
  int v11; // [sp+4h] [bp-2Ch] BYREF
  int v12; // [sp+8h] [bp-28h] BYREF
  unsigned int v13; // [sp+Ch] [bp-24h] BYREF
  int v14; // [sp+10h] [bp-20h] BYREF
  int v15[7]; // [sp+14h] [bp-1Ch] BYREF

  v15[0] = 6;
  v14 = 0;
  Network_buffer::append_uint16(this, (const unsigned __int16 *)(a2 + 8), v15, &v14);
  v13 = *a3 - *(_DWORD *)(a2 + 528);
  v12 = *a4;
  v11 = 0;
  Network_buffer::append_uint(this, &v13, &v12, &v11);
  v10 = *(_DWORD *)(a2 + 524);
  Network_buffer::append_array(this, (const void *)(a2 + 16), &v10);
  result = a5;
  if ( a5 )
    *(_DWORD *)(a5 + 4 * (*(_DWORD *)(a5 + 16))++ + 24) = *(_DWORD *)a2;
  return result;
}
