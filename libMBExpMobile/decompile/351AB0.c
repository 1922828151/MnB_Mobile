/*
 * func-name: __cxa_type_match
 * func-address: 0x351ab0
 * export-type: decompile
 * callers: 0x3520ac, 0x3528fc
 * callees: none
 */

int __fastcall _cxa_type_match(_BYTE *a1, int a2, int a3, _DWORD *a4)
{
  void (**v6)(__cxxabiv1::__class_type_info *__hidden); // r4
  int v7; // r0
  _DWORD *v8; // r3
  int (__fastcall *v9)(int, void (**)(__cxxabiv1::__class_type_info *__hidden), _DWORD **, int); // r12
  int v10; // r7
  int result; // r0
  unsigned int v12; // r3
  _BYTE *v13; // r0
  _DWORD *v14; // [sp+4h] [bp-1Ch] BYREF

  if ( *a1 != 71 || a1[1] != 78 || a1[2] != 85 || a1[3] != 67 )
    goto LABEL_2;
  if ( a1[4] == 70 && a1[5] == 79 && a1[6] == 82 && !a1[7] )
  {
    v14 = (_DWORD *)(unsigned __int8)a1[7];
    v6 = &`typeinfo for'__cxxabiv1::__forced_unwind;
    goto LABEL_3;
  }
  if ( a1[4] != 67 || a1[5] != 43 || a1[6] != 43 || (v12 = (unsigned __int8)a1[7], v12 > 1) )
  {
LABEL_2:
    v14 = 0;
    v6 = &`typeinfo for'__cxxabiv1::__foreign_exception;
    goto LABEL_3;
  }
  if ( v12 == 1 )
  {
    v13 = (_BYTE *)*((_DWORD *)a1 - 8);
    v6 = (void (**)(__cxxabiv1::__class_type_info *__hidden))*((_DWORD *)v13 - 30);
  }
  else
  {
    v6 = (void (**)(__cxxabiv1::__class_type_info *__hidden))*((_DWORD *)a1 - 8);
    v13 = a1 + 88;
  }
  v14 = v13;
LABEL_3:
  v7 = (*((int (__fastcall **)(_DWORD))*v6 + 2))(v6);
  v9 = *(int (__fastcall **)(int, void (**)(__cxxabiv1::__class_type_info *__hidden), _DWORD **, int))(*(_DWORD *)a2 + 16);
  if ( v7 )
  {
    v8 = v14;
    v10 = 2;
  }
  else
  {
    v10 = 1;
  }
  if ( v7 )
    v14 = (_DWORD *)*v8;
  result = v9(a2, v6, &v14, 1);
  if ( result )
  {
    result = v10;
    *a4 = v14;
  }
  return result;
}
