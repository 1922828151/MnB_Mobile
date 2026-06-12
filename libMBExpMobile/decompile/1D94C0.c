/*
 * func-name: _ZN9rglEntity13frame_changedEv
 * func-address: 0x1d94c0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglEntity::frame_changed(rglEntity *this)
{
  int result; // r0

  result = 1;
  if ( !*((_BYTE *)this + 289) )
  {
    result = *((unsigned __int8 *)this + 290);
    if ( *((_BYTE *)this + 290) )
      return 1;
  }
  return result;
}
