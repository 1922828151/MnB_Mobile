/*
 * func-name: _ZN4FMOD11AsyncThread14getAsyncThreadEPNS_7SystemIEiPPS0_
 * func-address: 0x17b14
 * export-type: decompile
 * callers: 0x11e4c
 * callees: 0x17a30, 0x17ac4, 0xa8b18
 */

int __fastcall FMOD::AsyncThread::getAsyncThread(
        FMOD::AsyncThread *this,
        FMOD::SystemI *a2,
        _DWORD *a3,
        FMOD::AsyncThread **a4)
{
  int v7; // r12
  int result; // r0
  int v9; // r8

  v7 = dword_FE0A0[(_DWORD)a2];
  if ( v7 )
    goto LABEL_2;
  v9 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 348, "../src/fmod_async.cpp", 509, 0x200000, 0);
  sub_17AC4(v9);
  dword_FE0A0[(_DWORD)a2] = v9;
  if ( !v9 )
    return 43;
  *(_DWORD *)(v9 + 332) = a2;
  result = sub_17A30(dword_FE0A0[(_DWORD)a2], (int)this);
  if ( !result )
  {
    v7 = dword_FE0A0[(_DWORD)a2];
LABEL_2:
    result = 0;
    *a3 = v7;
  }
  return result;
}
