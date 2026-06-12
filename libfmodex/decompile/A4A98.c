/*
 * func-name: FMOD_File_SetDiskBusy
 * func-address: 0xa4a98
 * export-type: decompile
 * callers: 0x12b90
 * callees: 0xadb74, 0xadb98
 */

int __fastcall FMOD_File_SetDiskBusy(int a1)
{
  int *v1; // r3
  int result; // r0

  if ( a1 )
  {
    sub_ADB98(_data_start[9]);
    result = 0;
    _data_start[3] = 1;
  }
  else
  {
    v1 = _data_start;
    _data_start[3] = 0;
    sub_ADB74(v1[9]);
    return 0;
  }
  return result;
}
