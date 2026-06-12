/*
 * func-name: sub_8A500
 * func-address: 0x8a500
 * export-type: decompile
 * callers: 0x8a63c
 * callees: 0x12adc
 */

int __fastcall sub_8A500(float *a1, int a2, float *a3, char *s)
{
  int result; // r0

  switch ( a2 )
  {
    case 0:
      if ( a3 )
        *a3 = a1[12362];
      if ( s )
        sprintf(s, "%.02f", a1[12362]);
      goto LABEL_6;
    case 1:
      if ( a3 )
        *a3 = (float)*((int *)a1 + 12363);
      if ( !s )
        goto LABEL_6;
      sprintf(s, "%d", *((_DWORD *)a1 + 12363));
      result = 0;
      break;
    case 2:
      if ( a3 )
        *a3 = (float)*((int *)a1 + 12364);
      if ( !s )
        goto LABEL_6;
      sprintf(s, "%d", *((_DWORD *)a1 + 12364));
      result = 0;
      break;
    case 3:
      if ( a3 )
        *a3 = (float)*((int *)a1 + 12365);
      if ( !s )
        goto LABEL_6;
      sprintf(s, "%d", *((_DWORD *)a1 + 12365));
      result = 0;
      break;
    default:
LABEL_6:
      result = 0;
      break;
  }
  return result;
}
