/*
 * func-name: sub_340234
 * func-address: 0x340234
 * export-type: decompile
 * callers: none
 * callees: 0x51244
 */

size_t __fastcall sub_340234(void *a1, int a2, int a3, int *a4)
{
  int v5; // r3
  int v6; // r4
  size_t v7; // r5
  int v8; // r3
  __int64 v10; // [sp+0h] [bp-28h]

  v5 = *a4;
  v6 = *(_DWORD *)(v5 + 34244);
  v7 = 0;
  if ( *(_QWORD *)(v6 + 8) )
  {
    v7 = a2 * a3;
    *(_BYTE *)(v5 + 211) = *(_DWORD *)(v6 + 88) == 1;
    v10 = (unsigned int)(a2 * a3);
    if ( *(_QWORD *)(v6 + 8) <= (__int64)v7 )
    {
      memcpy(a1, *(const void **)(v6 + 16), *(_DWORD *)(v6 + 8));
      v7 = *(_DWORD *)(v6 + 8);
      if ( *(_QWORD *)(v6 + 80) )
      {
        *(_DWORD *)(v6 + 16) = *(_DWORD *)(v6 + 72);
        v8 = *(_DWORD *)(v6 + 84);
        *(_DWORD *)(v6 + 8) = *(_DWORD *)(v6 + 80);
        *(_DWORD *)(v6 + 12) = v8;
        a4[138] = *(_DWORD *)(v6 + 64);
        a4[139] = *(_DWORD *)(v6 + 68);
        ++*(_DWORD *)(v6 + 88);
        *(_DWORD *)(v6 + 80) = 0;
        *(_DWORD *)(v6 + 84) = 0;
      }
      else
      {
        *(_DWORD *)(v6 + 8) = 0;
        *(_DWORD *)(v6 + 12) = 0;
      }
    }
    else
    {
      memcpy(a1, *(const void **)(v6 + 16), v7);
      *(_DWORD *)(v6 + 16) += v7;
      *(_QWORD *)(v6 + 8) -= v10;
    }
  }
  return v7;
}
