/*
 * func-name: _ZN15CD3DApplication5PauseEb
 * func-address: 0xcc3e0
 * export-type: decompile
 * callers: none
 * callees: 0xcc8d0
 */

int __fastcall CD3DApplication::Pause(CD3DApplication *this, int a2)
{
  int result; // r0
  int v4; // r3

  result = dword_3D95D0;
  if ( !off_7B8FDC || dword_3D95D0 )
  {
    v4 = -1;
    if ( a2 )
      v4 = 1;
    dword_3D95D0 += v4;
    result = *((unsigned __int8 *)this + 27);
    if ( a2 == 1 )
    {
      if ( *((_BYTE *)this + 27) )
      {
        DXUtil_Timer(2);
        result = 0;
        *((_BYTE *)this + 21) = 0;
      }
    }
    else if ( *((_BYTE *)this + 27) )
    {
      result = DXUtil_Timer(1);
      *((_BYTE *)this + 21) = 1;
    }
  }
  return result;
}
