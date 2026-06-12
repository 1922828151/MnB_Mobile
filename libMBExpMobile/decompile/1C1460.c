/*
 * func-name: _ZN5Party8can_hideEv
 * func-address: 0x1c1460
 * export-type: decompile
 * callers: none
 * callees: 0x512b0, 0x51de4
 */

bool __fastcall Party::can_hide(Party *this)
{
  int v1; // r0
  int v2; // r1
  _BOOL4 result; // r0
  bool v4; // zf
  float v5; // s0

  v1 = *((_DWORD *)this + 5320);
  if ( !v1 )
    goto LABEL_6;
  v2 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12) + 136 * *(_DWORD *)(v1 + 4) + 36);
  result = 1;
  if ( (unsigned int)(v2 - 11) >= 2 )
  {
    v4 = v2 == 10;
    if ( v2 != 10 )
      v4 = v2 == 13;
    if ( !v4 )
    {
LABEL_6:
      v5 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
      result = 1;
      if ( v5 >= 4.0 )
        return v5 >= 20.0;
    }
  }
  return result;
}
