/*
 * func-name: sub_355428
 * func-address: 0x355428
 * export-type: decompile
 * callers: 0x38bc34, 0x38bf14, 0x38e9dc, 0x38ec9c
 * callees: 0x51b38
 */

__int64 __fastcall sub_355428(int a1, __int64 offset, int whence)
{
  bool v4; // cc

  v4 = (unsigned __int64)(offset + 0x80000000LL) >> 32 != 0;
  if ( !((unsigned __int64)(offset + 0x80000000LL) >> 32) )
    v4 = 0;
  if ( v4 )
    return -1;
  else
    return lseek(*(__int16 *)(*(_DWORD *)a1 + 14), offset, whence);
}
