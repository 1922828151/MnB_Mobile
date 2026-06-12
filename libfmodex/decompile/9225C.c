/*
 * func-name: sub_9225C
 * func-address: 0x9225c
 * export-type: decompile
 * callers: 0x9265c
 * callees: 0x12adc
 */

int __fastcall sub_9225C(int a1, int a2, float *a3, char *s)
{
  int result; // r0

  switch ( a2 )
  {
    case 0:
      if ( a3 )
        *a3 = *(float *)(a1 + 1872);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%f", *(float *)(a1 + 1872));
      result = 0;
      break;
    case 1:
      if ( a3 )
        *a3 = (float)**(int **)(a1 + 1752);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%d", **(_DWORD **)(a1 + 1752));
      result = 0;
      break;
    case 2:
      if ( a3 )
        *a3 = (float)*(int *)(*(_DWORD *)(a1 + 1752) + 4);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%d", *(_DWORD *)(*(_DWORD *)(a1 + 1752) + 4));
      result = 0;
      break;
    case 3:
      if ( a3 )
        *a3 = *(float *)(*(_DWORD *)(a1 + 1752) + 8);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%f", *(float *)(*(_DWORD *)(a1 + 1752) + 8));
      result = 0;
      break;
    case 4:
      if ( a3 )
        *a3 = *(float *)(*(_DWORD *)(a1 + 1752) + 12);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%f", *(float *)(*(_DWORD *)(a1 + 1752) + 12));
      result = 0;
      break;
    case 5:
      if ( a3 )
        *a3 = (float)*(int *)(*(_DWORD *)(a1 + 1752) + 16);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%d", *(_DWORD *)(*(_DWORD *)(a1 + 1752) + 16));
      result = 0;
      break;
    case 6:
      if ( a3 )
        *a3 = *(float *)(*(_DWORD *)(a1 + 1752) + 20);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%f", *(float *)(*(_DWORD *)(a1 + 1752) + 20));
      result = 0;
      break;
    case 7:
      if ( a3 )
        *a3 = (float)*(int *)(*(_DWORD *)(a1 + 1752) + 24);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%d", *(_DWORD *)(*(_DWORD *)(a1 + 1752) + 24));
      result = 0;
      break;
    case 8:
      if ( a3 )
        *a3 = *(float *)(*(_DWORD *)(a1 + 1752) + 28);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%f", *(float *)(*(_DWORD *)(a1 + 1752) + 28));
      result = 0;
      break;
    case 9:
      if ( a3 )
        *a3 = *(float *)(*(_DWORD *)(a1 + 1752) + 32);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%f", *(float *)(*(_DWORD *)(a1 + 1752) + 32));
      result = 0;
      break;
    case 10:
      if ( a3 )
        *a3 = *(float *)(*(_DWORD *)(a1 + 1752) + 36);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%f", *(float *)(*(_DWORD *)(a1 + 1752) + 36));
      result = 0;
      break;
    case 11:
      if ( a3 )
        *a3 = *(float *)(*(_DWORD *)(a1 + 1752) + 40);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%f", *(float *)(*(_DWORD *)(a1 + 1752) + 40));
      result = 0;
      break;
    case 12:
      if ( a3 )
        *a3 = (float)**(int **)(a1 + 1760);
      if ( !s )
        goto LABEL_59;
      sprintf(s, "%d", **(_DWORD **)(a1 + 1760));
      result = 0;
      break;
    case 13:
      if ( a3 )
        *a3 = *(float *)(*(_DWORD *)(a1 + 1760) + 4);
      if ( s )
      {
        sprintf(s, "%f", *(float *)(*(_DWORD *)(a1 + 1760) + 4));
        result = 0;
      }
      else
      {
LABEL_59:
        result = 0;
      }
      break;
    default:
      result = 37;
      break;
  }
  return result;
}
