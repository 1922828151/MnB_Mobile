/*
 * func-name: _ZN4FMOD11AsyncThread11addCallbackEPF11FMOD_RESULTiE
 * func-address: 0x17364
 * export-type: decompile
 * callers: none
 * callees: 0xa8b18, 0xadb74, 0xadb98
 */

int __fastcall FMOD::AsyncThread::addCallback(int a1, int a2)
{
  _DWORD *v4; // r8
  int v5; // r3
  int *v6; // r3

  v4 = (_DWORD *)sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 12, "../src/fmod_async.cpp", 110, 0x200000, 0);
  v4[2] = 0;
  *v4 = v4;
  v4[1] = v4;
  sub_ADB98(*(_DWORD *)((char *)&word_28 + (_DWORD)_data_start));
  v5 = *(_DWORD *)(a1 + 340);
  v4[2] = a2;
  *v4 = a1 + 336;
  v4[1] = v5;
  *(_DWORD *)(a1 + 340) = v4;
  v6 = _data_start;
  *(_DWORD *)v4[1] = v4;
  sub_ADB74(*(_DWORD *)((char *)&word_28 + (_DWORD)v6));
  return 0;
}
