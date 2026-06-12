/*
 * func-name: _ZN16rglSound_manager9init_fmodEj
 * func-address: 0x20b5d4
 * export-type: decompile
 * callers: 0x20b97c
 * callees: 0x50e84, 0x51070, 0x510a0, 0x5125c, 0x512bc, 0x513e8, 0x51658, 0x517c0, 0x51ad8, 0x51af0, 0x51d78, 0x51e80
 */

int __fastcall rglSound_manager::init_fmod(FMOD::System **this, unsigned int a2)
{
  FMOD::System **v3; // r4
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r6
  int result; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r1
  int v13; // [sp+Ch] [bp-23Ch] BYREF
  int v14; // [sp+10h] [bp-238h] BYREF
  char v15; // [sp+14h] [bp-234h]
  int v16; // [sp+1Ch] [bp-22Ch] BYREF
  char v17[512]; // [sp+20h] [bp-228h] BYREF

  v3 = this + 1018;
  FMOD_System_Create();
  FMOD::System::setHardwareChannels(this[1018], 0);
  FMOD::System::getNumDrivers(this[1018], &v16);
  if ( v16 )
  {
    FMOD::System::getDriverCaps();
    FMOD::System::setSpeakerMode();
    if ( (v15 & 2) != 0 )
      FMOD::System::setDSPBufferSize(*v3, 0x400u, 10);
    FMOD::System::getDriverInfo();
    if ( strstr(v17, "SigmaTel") )
      FMOD::System::setSoftwareFormat();
  }
  if ( dword_451244 )
    FMOD::System::setOutput();
  v4 = FMOD::System::init(*v3, 100, 2u, 0);
  if ( v4 == 56 )
  {
    FMOD::System::setSpeakerMode();
    v4 = FMOD::System::init(*v3, 100, 2u, 0);
  }
  if ( v4
    && ((*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(
          &rgl_log,
          "WARNING: Audio System initialize error: Auto-detecting new audio output type\n"),
        FMOD::System::setOutput(),
        FMOD::System::init(*v3, 100, 2u, 0)) )
  {
    dword_451244 = 1;
    (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(
      &rgl_log,
      "WARNING: Audio System initialize error: WINMM output is set\n");
    v5 = 6;
    v14 = 6;
    while ( v5 < 28 )
    {
      v6 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Trying sound output(100):");
      v7 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v6 + 24))(v6, &v14);
      (*(void (__fastcall **)(int, char *))(*(_DWORD *)v7 + 16))(v7, "\n");
      FMOD::System::setOutput();
      v8 = FMOD::System::init(*v3, 100, 2u, 0);
      v5 = ++v14;
      if ( !v8 )
        goto LABEL_17;
    }
    v13 = 6;
    do
    {
      v10 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Trying sound output(30):");
      v11 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)v10 + 24))(v10, &v13);
      (*(void (__fastcall **)(int, char *))(*(_DWORD *)v11 + 16))(v11, "\n");
      FMOD::System::setOutput();
      result = FMOD::System::init(*v3, 32, 0, 0);
      v12 = ++v13;
    }
    while ( result && v12 < 28 );
  }
  else
  {
    v14 = 6;
LABEL_17:
    v13 = 6;
    return 0;
  }
  return result;
}
