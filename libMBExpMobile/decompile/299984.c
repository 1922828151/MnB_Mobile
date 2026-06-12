/*
 * func-name: _Z20get_region_type_nameiPc
 * func-address: 0x299984
 * export-type: decompile
 * callers: 0x293808
 * callees: 0x76c44
 */

int __fastcall get_region_type_name(int result, char *a2)
{
  switch ( result )
  {
    case 0:
      result = rgl_snprintf(a2, 0x40u, "Water");
      break;
    case 1:
      result = rgl_snprintf(a2, 0x40u, "Mountain");
      break;
    case 2:
      result = rgl_snprintf(a2, 0x40u, "Steppe");
      break;
    case 3:
      result = rgl_snprintf(a2, 0x40u, "Plain");
      break;
    case 4:
      result = rgl_snprintf(a2, 0x40u, "Snow");
      break;
    case 5:
      result = rgl_snprintf(a2, 0x40u, "Desert");
      break;
    case 6:
    case 7:
      return result;
    case 8:
      result = rgl_snprintf(a2, 0x40u, "River");
      break;
    case 9:
      result = rgl_snprintf(a2, 0x40u, "Mountain Forest");
      break;
    case 10:
      result = rgl_snprintf(a2, 0x40u, "Steppe Forest");
      break;
    case 11:
      result = rgl_snprintf(a2, 0x40u, "Forest");
      break;
    case 12:
      result = rgl_snprintf(a2, 0x40u, "Snow Forest");
      break;
  }
  return result;
}
