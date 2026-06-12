/*
 * func-name: _ZNK11Server_info5writeER28rglOutput_binary_file_stream
 * func-address: 0x13efe0
 * export-type: decompile
 * callers: 0x13ed98
 * callees: none
 */

int __fastcall Server_info::write(int a1, int a2)
{
  void (__fastcall *v4)(int, int *); // r2
  int result; // r0
  int v6; // r6
  unsigned int v7; // r7
  int v8; // [sp+4h] [bp-1Ch] BYREF

  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 12))(a2, a1);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 144);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 148);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 152);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 36))(a2, a1 + 160);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 156);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 12))(a2, a1 + 168);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 12))(a2, a1 + 312);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 12))(a2, a1 + 456);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 12))(a2, a1 + 600);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 744);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 748);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 752);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 756);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 760);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 764);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 44))(a2, a1 + 780);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 784);
  v4 = *(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 28);
  v8 = (*(_DWORD *)(a1 + 772) - *(_DWORD *)(a1 + 768)) >> 2;
  v4(a2, &v8);
  result = *(_DWORD *)(a1 + 768);
  if ( *(_DWORD *)(a1 + 772) != result )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, result + v6);
      result = *(_DWORD *)(a1 + 768);
      v6 += 4;
      ++v7;
    }
    while ( v7 < (*(_DWORD *)(a1 + 772) - result) >> 2 );
  }
  return result;
}
