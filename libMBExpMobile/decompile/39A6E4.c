/*
 * func-name: __cxa_allocate_exception
 * func-address: 0x39a6e4
 * export-type: decompile
 * callers: 0x3528fc, 0x352b90, 0x375cb8, 0x376680, 0x376eb4, 0x389064, 0x3890b0, 0x3890fc, 0x389148, 0x389194, 0x389228, 0x3892bc, 0x389350, 0x3893e4, 0x389478, 0x38950c, 0x3895a0, 0x389634, 0x3896c8, 0x389748, 0x389808, 0x3898c8, 0x389914, 0x39aa10, 0x39aa5c
 * callees: 0x50e24, 0x512f8, 0x513dc, 0x51dfc, 0x351aa0, 0x352764, 0x3528a4, 0x352ac0, 0x375cb8, 0x376eb4
 */

void *_cxa_allocate_exception(size_t thrown_size)
{
  size_t v1; // r5
  char *v2; // r4
  _DWORD *globals; // r0
  int v5; // r3
  unsigned int v6; // r2

  v1 = thrown_size + 128;
  v2 = (char *)malloc(thrown_size + 128);
  if ( !v2 )
  {
    if ( pthread_mutex_lock((pthread_mutex_t *)&dword_27897B0) )
      sub_376EB4();
    if ( v1 > 0x200 )
LABEL_6:
      std::terminate();
    v5 = 0;
    v6 = dword_27897B4;
    while ( (v6 & 1) != 0 )
    {
      ++v5;
      v6 >>= 1;
      if ( v5 == 32 )
        goto LABEL_6;
    }
    dword_27897B4 |= 1 << v5;
    v2 = (char *)&unk_27897B8 + 512 * v5;
    if ( pthread_mutex_unlock((pthread_mutex_t *)&dword_27897B0) )
      sub_375CB8();
  }
  globals = _cxa_get_globals();
  ++globals[1];
  memset(v2, 0, 0x80u);
  return v2 + 128;
}
