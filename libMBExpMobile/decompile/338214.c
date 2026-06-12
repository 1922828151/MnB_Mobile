/*
 * func-name: sub_338214
 * func-address: 0x338214
 * export-type: decompile
 * callers: 0x337df4, 0x3394e0
 * callees: 0x50dc4, 0x50eb4, 0x50f8c, 0x50fe0, 0x51004, 0x51094, 0x51118, 0x51124, 0x51130, 0x512a4, 0x514cc, 0x514d8, 0x51520, 0x5161c, 0x51628, 0x51664, 0x51cf4
 */

int sub_338214()
{
  AConfiguration_getLanguage();
  AConfiguration_getCountry();
  AConfiguration_getMcc();
  AConfiguration_getMnc();
  AConfiguration_getOrientation();
  AConfiguration_getTouchscreen();
  AConfiguration_getDensity();
  AConfiguration_getKeyboard();
  AConfiguration_getNavigation();
  AConfiguration_getKeysHidden();
  AConfiguration_getNavHidden();
  AConfiguration_getSdkVersion();
  AConfiguration_getScreenSize();
  AConfiguration_getScreenLong();
  AConfiguration_getUiModeType();
  AConfiguration_getUiModeNight();
  return _android_log_print();
}
