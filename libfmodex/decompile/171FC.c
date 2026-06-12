/*
 * func-name: FMOD_Memory_Initialize
 * func-address: 0x171fc
 * export-type: decompile
 * callers: none
 * callees: 0xa8a94
 */

int __fastcall FMOD_Memory_Initialize(int a1, int a2, __int64 a3, int a4, int a5)
{
  int result; // r0
  int v8; // r8
  _BOOL4 v9; // r0
  int *v10; // r1
  bool v11; // zf
  bool v12; // zf
  _DWORD *v13; // r3
  int v14; // r1
  _DWORD *v15; // r3

  if ( *_data_start + 4 != *(_DWORD *)(*_data_start + 4) || *_data_start + 4 != *(_DWORD *)(*_data_start + 8) )
    return 32;
  if ( (_BYTE)a2 )
    return 37;
  v8 = a2;
  if ( a2 )
    v8 = 1;
  *(int *)((char *)&dword_14 + (_DWORD)_data_start) = a5;
  v9 = a1 != 0;
  v10 = _data_start;
  *(int *)((char *)&dword_14 + (_DWORD)_data_start) |= 0x100000u;
  if ( (v8 & v9) == 0 )
  {
    result = v8 | v9;
    if ( !result )
    {
      v12 = HIDWORD(a3) == 0;
      if ( HIDWORD(a3) )
        v12 = (_DWORD)a3 == 0;
      if ( !v12 && a4 )
      {
        v14 = *(_DWORD *)&byte_4[(_DWORD)v10];
        *(_DWORD *)(v14 + 48) = a4;
        *(_QWORD *)(v14 + 40) = a3;
        return result;
      }
      if ( !a3 && !a4 )
      {
        result = 0;
        v13 = *(_DWORD **)&byte_4[(_DWORD)_data_start];
        v13[10] = j_j_malloc;
        v13[12] = j_j_free;
        v13[11] = j_j_realloc;
        return result;
      }
    }
    return 37;
  }
  v11 = (_DWORD)a3 == 0;
  if ( !(_DWORD)a3 )
    v11 = HIDWORD(a3) == 0;
  if ( !v11 || a4 || a2 <= 255 )
    return 37;
  result = sub_A8A94(*(_DWORD *)&byte_4[(_DWORD)v10], a1, a2, 256);
  if ( !result )
  {
    v15 = *(_DWORD **)&byte_4[(_DWORD)_data_start];
    v15[12] = 0;
    v15[10] = 0;
    v15[11] = 0;
  }
  return result;
}
