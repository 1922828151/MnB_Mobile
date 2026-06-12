/*
 * func-name: _ZNK14Network_buffer22get_event_size_in_bitsERK9MPL_event
 * func-address: 0x1413e8
 * export-type: decompile
 * callers: 0x1417e0
 * callees: none
 */

int __fastcall Network_buffer::get_event_size_in_bits(Network_buffer *this, const MPL_event *a2)
{
  return *((_DWORD *)a2 + 131) + 19;
}
