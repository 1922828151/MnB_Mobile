/*
 * func-name: _ZN10Map_window13mouse_visibleEv
 * func-address: 0x3236e0
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall Map_window::mouse_visible(Map_window *this)
{
  _BOOL4 result; // r0

  result = 1;
  if ( byte_3E5A8C )
  {
    result = 0;
    if ( (_BYTE)word_3EA918 )
    {
      result = 1;
      if ( (unsigned __int16)word_3EA918 <= 0xFFu )
        return *(float *)&dword_3F35B0 <= 0.5;
    }
  }
  return result;
}
