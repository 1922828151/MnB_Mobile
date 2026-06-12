/*
 * func-name: _ZN7rglKeys19get_key_descriptionEi
 * func-address: 0x29ecb4
 * export-type: decompile
 * callers: 0x29e9a4, 0x29ebd4
 * callees: 0x20ddf0, 0x20e1a0
 */

void __fastcall rglKeys::get_key_description(rglKeys *this, int a2, unsigned int a3)
{
  char *v5; // r1

  rglString::rglString(this, "");
  if ( a3 > 0x5F )
  {
    switch ( a3 )
    {
      case '`':
        v5 = "Gamepad A ";
        goto LABEL_22;
      case 'a':
        v5 = "Gamepad B ";
        goto LABEL_22;
      case 'b':
      case 'e':
        return;
      case 'c':
        v5 = "Gamepad X ";
        goto LABEL_22;
      case 'd':
        v5 = "Gamepad Y ";
        goto LABEL_22;
      case 'f':
        v5 = "Left Bumper";
        goto LABEL_22;
      case 'g':
        v5 = "Right Bumper";
        goto LABEL_22;
      case 'h':
        v5 = "Right Trigger";
        goto LABEL_22;
      case 'i':
        v5 = "Left Trigger";
        goto LABEL_22;
      case 'j':
        v5 = "Left Stick";
        goto LABEL_22;
      case 'k':
        v5 = "Right Stick";
        goto LABEL_22;
      case 'l':
        v5 = "Gamepad Start";
        goto LABEL_22;
    }
  }
  else if ( a3 > 0x12 )
  {
    switch ( a3 )
    {
      case 0x13u:
        v5 = "D-pad Up";
        goto LABEL_22;
      case 0x14u:
        v5 = "D-pad Down";
        goto LABEL_22;
      case 0x15u:
        v5 = "D-pad Left";
        goto LABEL_22;
      case 0x16u:
        v5 = "D-pad Right";
        goto LABEL_22;
      default:
        return;
    }
  }
  else if ( a3 == 4 )
  {
    v5 = "Gamepad Back";
LABEL_22:
    rglString::operator=(this, v5);
  }
}
