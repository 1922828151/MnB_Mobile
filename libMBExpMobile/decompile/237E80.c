/*
 * func-name: _ZNK12TiXmlElement5PrintEP7__sFILEi
 * func-address: 0x237e80
 * export-type: decompile
 * callers: none
 * callees: 0x5101c, 0x511d8, 0x5170c
 */

size_t __fastcall TiXmlElement::Print(_DWORD *a1, FILE *stream, int a3)
{
  int v3; // r6
  int v6; // r7
  int v7; // r7
  int v8; // r0
  _DWORD *i; // r7

  v3 = a3;
  if ( a3 >= 1 )
  {
    v6 = a3;
    do
    {
      fwrite("    ", 4u, 1u, stream);
      --v6;
    }
    while ( v6 );
  }
  fprintf(stream, "<%s", (const char *)(a1[8] + 8));
  v7 = a1[19];
  if ( (_DWORD *)v7 == a1 + 11 )
    v7 = 0;
  while ( v7 )
  {
    while ( 1 )
    {
      fputc(32, stream);
      (*(void (__fastcall **)(int, FILE *, int))(*(_DWORD *)v7 + 8))(v7, stream, v3);
      v7 = *(_DWORD *)(v7 + 32);
      if ( **(_DWORD **)(v7 + 24) )
        break;
      if ( !**(_DWORD **)(v7 + 20) )
        goto LABEL_9;
    }
  }
LABEL_9:
  v8 = a1[6];
  if ( !v8 )
    return fwrite(" />", 3u, 1u, stream);
  if ( v8 == a1[7] && (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 60))(v8) )
  {
    fputc(62, stream);
    (*(void (__fastcall **)(_DWORD, FILE *, int))(*(_DWORD *)a1[6] + 8))(a1[6], stream, v3 + 1);
    return fprintf(stream, "</%s>", a1[8] + 8);
  }
  else
  {
    fputc(62, stream);
    for ( i = (_DWORD *)a1[6]; i; i = (_DWORD *)i[10] )
    {
      if ( !(*(int (__fastcall **)(_DWORD *))(*i + 60))(i) )
        fputc(10, stream);
      (*(void (__fastcall **)(_DWORD *, FILE *, int))(*i + 8))(i, stream, v3 + 1);
    }
    fputc(10, stream);
    if ( v3 >= 1 )
    {
      do
      {
        fwrite("    ", 4u, 1u, stream);
        --v3;
      }
      while ( v3 );
    }
    return fprintf(stream, "</%s>", a1[8] + 8);
  }
}
