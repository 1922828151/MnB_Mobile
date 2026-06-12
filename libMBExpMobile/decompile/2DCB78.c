/*
 * func-name: _ZN15Tactical_window11update_barsEv
 * func-address: 0x2dcb78
 * export-type: decompile
 * callers: 0x2c3f78
 * callees: none
 */

_BYTE *__fastcall Tactical_window::update_bars(Tactical_window *this)
{
  _BYTE *v2; // r0
  void (*v3)(void); // r1
  _BYTE *v4; // r0
  _BYTE *result; // r0
  int (*v6)(void); // r1

  if ( *(_DWORD *)(cur_mission + 120) == -1 )
  {
    v2 = (_BYTE *)*((_DWORD *)this + 123);
LABEL_3:
    v3 = *(void (**)(void))(*(_DWORD *)v2 + 220);
LABEL_9:
    v3();
    goto LABEL_10;
  }
  v2 = (_BYTE *)*((_DWORD *)this + 123);
  if ( flt_1777B28 >= 0.0 )
  {
    (*(void (__fastcall **)(_BYTE *, _DWORD))(*(_DWORD *)v2 + 76))(v2, LODWORD(flt_1777B28));
    v4 = (_BYTE *)*((_DWORD *)this + 123);
    if ( (v4[444] & 1) != 0 )
    {
      v3 = *(void (**)(void))(*(_DWORD *)v4 + 224);
      goto LABEL_9;
    }
  }
  else if ( (v2[444] & 1) == 0 )
  {
    goto LABEL_3;
  }
LABEL_10:
  result = (_BYTE *)*((_DWORD *)this + 124);
  if ( flt_1777B28 >= 0.0 || flt_1777B24 < 0.0 )
  {
    if ( (result[444] & 1) != 0 )
      return result;
    v6 = *(int (**)(void))(*(_DWORD *)result + 220);
  }
  else
  {
    (*(void (__fastcall **)(_BYTE *, _DWORD))(*(_DWORD *)result + 76))(result, LODWORD(flt_1777B24));
    result = (_BYTE *)*((_DWORD *)this + 124);
    if ( (result[444] & 1) == 0 )
      return result;
    v6 = *(int (**)(void))(*(_DWORD *)result + 224);
  }
  return (_BYTE *)v6();
}
