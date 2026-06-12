/*
 * func-name: _ZN16rglSound_manager10initializeEv
 * func-address: 0x20b97c
 * export-type: decompile
 * callers: 0x2561d4
 * callees: 0x51298, 0x51c4c, 0x20b5d4, 0x2133ac
 */

int __fastcall rglSound_manager::initialize(FMOD::System **this)
{
  int result; // r0
  unsigned int v3; // r1
  int inited; // r5
  unsigned int v5; // r1

  result = dword_4511E4;
  if ( !dword_4511E4 )
  {
    if ( rglSound_manager::init_fmod(this, 0x620u) )
    {
      usleep(0x186A0u);
      usleep(0x186A0u);
      inited = rglSound_manager::init_fmod(this, v3);
      if ( inited )
      {
        usleep(0xF4240u);
        rgl_warning("Audio system was not initialized correctly. Error Code: %d", inited);
        usleep(0x2710u);
        rglSound_manager::init_fmod(this, v5);
      }
    }
    return FMOD::System::set3DSettings(this[1018], 1.0, 1.0, 1.0);
  }
  return result;
}
