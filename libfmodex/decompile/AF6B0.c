/*
 * func-name: sub_AF6B0
 * func-address: 0xaf6b0
 * export-type: decompile
 * callers: 0xaf750
 * callees: 0xad9d8
 */

int __fastcall sub_AF6B0(_DWORD *a1)
{
  int v1; // r3
  int v3; // r3
  int v4; // r3
  void *v5; // r0

  v1 = a1[167];
  if ( v1 )
  {
    (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v1 + 24))(a1[167]);
    a1[169] = 0;
    a1[167] = 0;
    a1[168] = 0;
  }
  v3 = a1[166];
  if ( v3 )
  {
    (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v3 + 24))(a1[166]);
    a1[166] = 0;
  }
  v4 = a1[164];
  if ( v4 )
  {
    (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v4 + 24))(a1[164]);
    a1[165] = 0;
    a1[164] = 0;
  }
  v5 = (void *)a1[163];
  if ( v5 )
  {
    sub_AD9D8(v5);
    a1[163] = 0;
  }
  return 0;
}
