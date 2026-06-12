/*
 * func-name: _Z15output_callbackPcjjPv
 * func-address: 0x1d2558
 * export-type: decompile
 * callers: 0x1d2718
 * callees: 0x387fac
 */

unsigned int __fastcall output_callback(char *a1, unsigned int a2, unsigned int a3, void *a4)
{
  unsigned int v5; // r8
  int v6; // r0
  char v7; // r9
  int v8; // r1
  int v9; // r7
  int v10; // r0
  _DWORD *v11; // r1
  unsigned int v13; // [sp+4h] [bp-2Ch]

  v13 = a3 * a2;
  if ( a3 * a2 )
  {
    v5 = a3 * a2;
    do
    {
      v6 = curl_return_data;
      v7 = *a1;
      v8 = *(_DWORD *)(curl_return_data - 12);
      v9 = v8 + 1;
      if ( (unsigned int)(v8 + 1) > *(_DWORD *)(curl_return_data - 8) || *(int *)(curl_return_data - 4) >= 1 )
      {
        sub_387FAC(&curl_return_data, v8 + 1);
        v6 = curl_return_data;
        v8 = *(_DWORD *)(curl_return_data - 12);
      }
      *(_BYTE *)(v6 + v8) = v7;
      v10 = curl_return_data;
      v11 = (_DWORD *)(curl_return_data - 12);
      if ( (int *)(curl_return_data - 12) != &dword_2788890 )
      {
        *(_DWORD *)(curl_return_data - 4) = 0;
        *v11 = v9;
        *(_BYTE *)(v10 + v9) = 0;
      }
      --v5;
      ++a1;
    }
    while ( v5 );
  }
  return v13;
}
