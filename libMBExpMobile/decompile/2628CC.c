/*
 * func-name: _ZN14rglHash_vectorI5PartyE5writeER12rglIO_Stream
 * func-address: 0x2628cc
 * export-type: decompile
 * callers: 0x261b90
 * callees: 0x2629f0
 */

int __fastcall rglHash_vector<Party>::write(int a1, rglIO_Stream *a2)
{
  int *v4; // r5
  int result; // r0
  _DWORD *v6; // r6
  Party *v7; // r7
  void (__fastcall *v8)(rglIO_Stream *, int *); // r2
  int v9; // [sp+0h] [bp-30h] BYREF
  int v10; // [sp+4h] [bp-2Ch] BYREF
  int v11; // [sp+8h] [bp-28h] BYREF

  v4 = (int *)(a1 + 80060);
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, a1 + 80060);
  (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 24))(a2, a1 + 80088);
  v11 = 0;
  result = *(_DWORD *)(a1 + 80060);
  if ( result >= 1 )
  {
    v6 = (_DWORD *)(a1 + 80076);
    result = 0;
    do
    {
      v7 = (Party *)(23824 * (result & 0xF) + *(_DWORD *)(*v6 + (((unsigned int)result >> 2) & 0x3FFFFFFC)));
      v8 = *(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24);
      if ( *((_DWORD *)v7 + 1) == 1 )
      {
        v10 = 1;
        v8(a2, &v10);
        (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 24))(a2, &v11);
        (*(void (__fastcall **)(rglIO_Stream *, _DWORD *))(*(_DWORD *)a2 + 24))(a2, (_DWORD *)v7 + 2);
        Party::write(v7, a2);
      }
      else
      {
        v9 = 0;
        v8(a2, &v9);
      }
      result = v11 + 1;
      v11 = result;
    }
    while ( result < *v4 );
  }
  return result;
}
