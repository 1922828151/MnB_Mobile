/*
 * func-name: sub_2B43C
 * func-address: 0x2b43c
 * export-type: decompile
 * callers: 0x44910, 0x9f1e0, 0xa6934, 0xa7150
 * callees: 0x2b1c0, 0x2b374, 0xa8b18, 0xaa2bc
 */

char *__fastcall sub_2B43C(_DWORD *a1, int a2, int a3, const void *a4, size_t a5, int a6, char a7)
{
  _DWORD *v11; // r5
  int v12; // r0
  _DWORD *v13; // r4
  char *result; // r0
  int v15; // r3

  if ( a7 && (v11 = (_DWORD *)*a1, a1 != (_DWORD *)*a1) )
  {
    while ( 1 )
    {
      v13 = v11;
      if ( !sub_AA2BC(v11[5], a3) && v11[3] == a2 )
        break;
      v11 = (_DWORD *)*v11;
      if ( a1 == v11 )
        goto LABEL_3;
    }
    result = sub_2B1C0((int)v11, a4, a5);
  }
  else
  {
LABEL_3:
    v12 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)_data_start], 44, "../src/fmod_metadata.cpp", 495, 0, 0);
    *(_DWORD *)(v12 + 16) = 0;
    v13 = (_DWORD *)v12;
    *(_BYTE *)(v12 + 36) = 1;
    *(_DWORD *)v12 = v12;
    *(_DWORD *)(v12 + 4) = v12;
    *(_DWORD *)(v12 + 8) = 0;
    *(_DWORD *)(v12 + 12) = 0;
    *(_DWORD *)(v12 + 20) = 0;
    *(_DWORD *)(v12 + 28) = 0;
    *(_DWORD *)(v12 + 24) = 0;
    *(_DWORD *)(v12 + 32) = 0;
    *(_BYTE *)(v12 + 37) = 0;
    *(_DWORD *)(v12 + 40) = 0;
    result = (char *)sub_2B374(v12, a2, a3, a4, a5, a6);
    v15 = a1[1];
    *v13 = a1;
    if ( a7 )
      result = 0;
    v13[1] = v15;
    a1[1] = v13;
    *(_DWORD *)v13[1] = v13;
    if ( !a7 )
      return 0;
  }
  *((_BYTE *)v13 + 37) = 1;
  return result;
}
