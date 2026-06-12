/*
 * func-name: _ZN4FMOD6System17getSoftwareFormatEPiP17FMOD_SOUND_FORMATS1_S1_P18FMOD_DSP_RESAMPLERS1_
 * func-address: 0xa3018
 * export-type: decompile
 * callers: 0x12638
 * callees: 0x3a794
 */

int __fastcall FMOD::System::getSoftwareFormat(
        int a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int result; // r0
  _DWORD *v11; // r3
  _DWORD *v12; // [sp+4h] [bp-24h] BYREF

  result = sub_3A794(a1, &v12);
  if ( !result )
  {
    v11 = v12;
    if ( a2 )
      *a2 = v12[343];
    if ( a3 )
      *a3 = v11[342];
    if ( a4 )
      *a4 = v11[346];
    if ( a5 )
      *a5 = v11[345];
    if ( a6 )
      *a6 = v11[5572];
    if ( a7 )
    {
      switch ( v11[342] )
      {
        case 0:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xA:
        case 0xB:
        case 0xC:
        case 0xD:
        case 0xF:
          *a7 = 0;
          break;
        case 1:
          *a7 = 8;
          break;
        case 2:
          *a7 = 16;
          break;
        case 3:
          *a7 = 24;
          break;
        case 4:
        case 5:
          *a7 = 32;
          break;
        default:
          return result;
      }
    }
  }
  return result;
}
