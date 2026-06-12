/*
 * func-name: _ZN11Server_info4readER27rglInput_binary_file_streamRKi
 * func-address: 0x264228
 * export-type: decompile
 * callers: 0x263898
 * callees: 0x25d718
 */

int __fastcall Server_info::read(int a1, int a2, int *a3)
{
  int result; // r0
  int v7; // r1
  _DWORD *v8; // r6
  unsigned int v9; // r2
  int v10; // r5
  signed int v11; // r7
  unsigned int v12; // [sp+4h] [bp-1Ch] BYREF

  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 56))(a2, a1);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 144);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 148);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 152);
  if ( *a3 >= 8 )
    (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 72))(a2, a1 + 160);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 156);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 56))(a2, a1 + 168);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 56))(a2, a1 + 312);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 56))(a2, a1 + 456);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 56))(a2, a1 + 600);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 744);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 748);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 752);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 756);
  result = *a3;
  if ( *a3 >= 5 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 760);
    (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 764);
    result = *a3;
    if ( *a3 >= 10 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 84))(a2, a1 + 780);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 784);
      result = *a3;
    }
  }
  if ( result >= 4 )
  {
    (*(void (__fastcall **)(int, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v12);
    v8 = (_DWORD *)(a1 + 768);
    v7 = *(_DWORD *)(a1 + 768);
    result = v12;
    v9 = (*(_DWORD *)(a1 + 772) - v7) >> 2;
    if ( v9 >= v12 )
    {
      if ( v9 > v12 )
        *(_DWORD *)(a1 + 772) = v7 + 4 * v12;
    }
    else
    {
      std::vector<int>::_M_default_append(a1 + 768, v12 - v9);
      result = v12;
    }
    if ( result >= 1 )
    {
      v10 = 0;
      v11 = 0;
      do
      {
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, *v8 + v10);
        v10 += 4;
        ++v11;
        result = v12;
      }
      while ( v11 < (int)v12 );
    }
  }
  return result;
}
