/*
 * func-name: _ZN26rglOutput_text_file_streamD1Ev
 * func-address: 0x241c34
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x519e8, 0xc5828, 0x20df1c
 */

void __fastcall rglOutput_text_file_stream::~rglOutput_text_file_stream(FILE **this)
{
  *this = (FILE *)off_3D1A98;
  if ( *((_BYTE *)this + 313) )
  {
    if ( !rglIO_Output_text_file_stream::flush((rglIO_Output_text_file_stream *)this) )
      fclose(this[77]);
    *((_BYTE *)this + 313) = 0;
    *((_BYTE *)this + 312) = 1;
  }
  *this = (FILE *)off_3D1998;
  rglString::~rglString((rglString *)(this + 41));
  rglString::~rglString((rglString *)(this + 1));
}
