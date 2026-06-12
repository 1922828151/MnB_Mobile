/*
 * func-name: _ZN4FMOD11AsyncThread14removeCallbackEPF11FMOD_RESULTiE
 * func-address: 0x177f8
 * export-type: decompile
 * callers: none
 * callees: 0xa87e0, 0xadb74, 0xadb98
 */

int __fastcall FMOD::AsyncThread::removeCallback(int a1, int a2)
{
  _DWORD *v4; // r6
  _DWORD *v5; // r12
  _DWORD *v6; // t1
  _DWORD *v7; // r0
  _DWORD *v8; // lr
  int *v9; // lr
  _DWORD *v10; // r6

  sub_ADB98(*(_DWORD *)((char *)&word_28 + (_DWORD)_data_start));
  v6 = *(_DWORD **)(a1 + 336);
  v4 = (_DWORD *)(a1 + 336);
  v5 = v6;
  if ( v6 != v4 )
  {
    while ( a2 != v5[2] )
    {
      v5 = (_DWORD *)*v5;
      if ( v5 == v4 )
        goto LABEL_6;
    }
    v7 = (_DWORD *)v5[1];
    v8 = (_DWORD *)*v5;
    v5[2] = 0;
    *v7 = v8;
    v9 = _data_start;
    v10 = (_DWORD *)*v5;
    *v5 = v5;
    v10[1] = v7;
    v5[1] = v5;
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)v9], v5, "../src/fmod_async.cpp", 151);
  }
LABEL_6:
  sub_ADB74(*(_DWORD *)((char *)&word_28 + (_DWORD)_data_start));
  return 0;
}
