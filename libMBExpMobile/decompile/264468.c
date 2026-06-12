/*
 * func-name: _ZN16Language_Manager26get_language_two_char_codeE9rglString
 * func-address: 0x264468
 * export-type: decompile
 * callers: 0x256518
 * callees: 0x20ddf0, 0x20de90, 0x20e270
 */

void __fastcall Language_Manager::get_language_two_char_code(rglString *a1, int a2, const rglString *a3)
{
  const char *v5; // r1

  if ( rglString::operator==((int)a3, "Chinese (Simplified)") )
  {
    v5 = "cns";
LABEL_47:
    rglString::rglString(a1, v5);
    return;
  }
  if ( rglString::operator==((int)a3, "Chinese (Traditional)") )
  {
    v5 = "cnt";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Cesky") )
  {
    v5 = "cz";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Dansk") )
  {
    v5 = (const char *)&unk_3AA7CA;
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Deutsch") )
  {
    v5 = (const char *)&unk_3A362B;
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Greek") )
  {
    v5 = "el";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "English") )
  {
    v5 = "en";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Espanol") )
  {
    v5 = "es";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Suomi") )
  {
    v5 = "fi";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Francais") )
  {
    v5 = "fr";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Hrvatski") )
  {
    v5 = "hr";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Magyar") )
  {
    v5 = "hu";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Italiano") )
  {
    v5 = "it";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Nihongo") )
  {
    v5 = "ja";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Norsk") )
  {
    v5 = "nb";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Nederlands") )
  {
    v5 = "nl";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Polski") )
  {
    v5 = "pl";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Portugues") )
  {
    v5 = "pt";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Russkiy") )
  {
    v5 = "ru";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Slovencina") )
  {
    v5 = "sk";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Slovenscina") )
  {
    v5 = "sl";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Svenska") )
  {
    v5 = "sv";
    goto LABEL_47;
  }
  if ( rglString::operator==((int)a3, "Turkce") )
  {
    v5 = "tr";
    goto LABEL_47;
  }
  rglString::rglString(a1, a3);
}
