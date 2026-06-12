/*
 * func-name: _ZN17Terrain_generator15get_fauna_matchERKiS1_S1_
 * func-address: 0x11e794
 * export-type: decompile
 * callers: 0x11e028
 * callees: none
 */

float __fastcall Terrain_generator::get_fauna_match(Terrain_generator *this, int *a2, const int *a3, const int *a4)
{
  int v4; // r0
  char v5; // r0
  char v6; // r0
  char v7; // r0
  char v8; // r0
  float result; // r0

  v4 = *a2;
  switch ( *a4 )
  {
    case 0:
      if ( (*(_BYTE *)(flora_kinds + 168 * v4 + 146) & 0x40) != 0 )
        goto LABEL_9;
      goto LABEL_27;
    case 1:
      if ( (*(_BYTE *)(flora_kinds + 168 * v4 + 146) & 0x48) == 0 )
        goto LABEL_9;
      goto LABEL_27;
    case 2:
      if ( (*(_BYTE *)(flora_kinds + 168 * v4 + 146) & 8) == 0 )
        goto LABEL_27;
      goto LABEL_9;
    case 3:
      if ( (*(_BYTE *)(flora_kinds + 168 * v4 + 147) & 2) != 0 )
        goto LABEL_9;
LABEL_27:
      result = 0.0;
      break;
    default:
LABEL_9:
      switch ( *a3 )
      {
        case 2:
          v5 = *(_BYTE *)(flora_kinds + 168 * v4 + 144);
          goto LABEL_18;
        case 3:
          goto LABEL_12;
        case 4:
          v7 = *(_BYTE *)(flora_kinds + 168 * v4 + 144);
          goto LABEL_22;
        case 5:
          v8 = *(_BYTE *)(flora_kinds + 168 * v4 + 144);
          goto LABEL_25;
        case 0xA:
          v5 = *(_BYTE *)(flora_kinds + 168 * v4 + 145);
LABEL_18:
          if ( (v5 & 8) == 0 )
            goto LABEL_27;
          goto LABEL_26;
        case 0xB:
          v6 = *(_BYTE *)(flora_kinds + 168 * v4 + 145);
          goto LABEL_13;
        case 0xC:
          v7 = *(_BYTE *)(flora_kinds + 168 * v4 + 145);
LABEL_22:
          if ( (v7 & 0x10) == 0 )
            goto LABEL_27;
          goto LABEL_26;
        case 0xD:
          v8 = *(_BYTE *)(flora_kinds + 168 * v4 + 145);
LABEL_25:
          if ( (v8 & 0x20) != 0 )
            goto LABEL_26;
          goto LABEL_27;
        default:
          if ( (*a3 & 7) != 7 )
            goto LABEL_26;
LABEL_12:
          v6 = *(_BYTE *)(flora_kinds + 168 * v4 + 144);
LABEL_13:
          if ( (v6 & 4) == 0 )
            goto LABEL_27;
LABEL_26:
          result = 1.0;
          break;
      }
      break;
  }
  return result;
}
