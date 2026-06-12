/*
 * func-name: _ZN16rglOpenGL_effect17dump_glsl_to_fileEPKcS1_
 * func-address: 0x1e3558
 * export-type: decompile
 * callers: none
 * callees: 0x510ac, 0x519e8, 0x34e5e0
 */

FILE *__fastcall rglOpenGL_effect::dump_glsl_to_file(rglOpenGL_effect *this, const char *a2, const char *a3)
{
  FILE *result; // r0
  FILE *v5; // r5

  result = (FILE *)Curl_ssl_config_matches(a2, "w");
  v5 = result;
  if ( result )
  {
    fputs(a3, result);
    return (FILE *)fclose(v5);
  }
  return result;
}
