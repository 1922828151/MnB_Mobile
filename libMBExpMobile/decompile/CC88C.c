/*
 * func-name: _Z17DXUtil_Timer_Initv
 * func-address: 0xcc88c
 * export-type: decompile
 * callers: 0xcacdc, 0x2561d4
 * callees: none
 */

void *DXUtil_Timer_Init(void)
{
  void *result; // r0

  result = elf_hash_bucket + 9180;
  if ( !byte_3D9601 )
  {
    result = &unk_3D9600;
    byte_3D9601 = 1;
  }
  return result;
}
