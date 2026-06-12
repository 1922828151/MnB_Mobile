/*
 * func-name: FMOD_File_GetDiskBusy
 * func-address: 0xa47c0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_File_GetDiskBusy(_DWORD *a1)
{
  int result; // r0

  if ( !a1 )
    return 37;
  result = 0;
  *a1 = _data_start[3];
  return result;
}
