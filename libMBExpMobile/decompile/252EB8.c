/*
 * func-name: _Z30get_command_state_with_commandRK9rglString
 * func-address: 0x252eb8
 * export-type: decompile
 * callers: none
 * callees: 0x20e270
 */

int __fastcall get_command_state_with_command(const rglString *a1)
{
  int v2; // r5
  int result; // r0

  v2 = 1;
  if ( rglString::operator==((int)a1, "-s") )
    return v2;
  if ( rglString::operator==((int)a1, "-S") )
    return v2;
  v2 = 2;
  if ( rglString::operator==((int)a1, "-n") )
    return v2;
  if ( rglString::operator==((int)a1, "-N") )
    return v2;
  v2 = 3;
  if ( rglString::operator==((int)a1, "-p") )
    return v2;
  if ( rglString::operator==((int)a1, "-P") )
    return v2;
  v2 = 4;
  if ( rglString::operator==((int)a1, "-m") )
    return v2;
  result = rglString::operator==((int)a1, "-M");
  if ( result )
    return 4;
  return result;
}
