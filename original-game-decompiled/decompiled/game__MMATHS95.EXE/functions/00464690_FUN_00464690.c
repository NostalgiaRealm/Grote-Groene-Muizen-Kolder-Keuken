
/* ==== FUN_00464690 @ 00464690 ==== 
 * signature: bool __stdcall FUN_00464690(int * param_1)
 * body: 00464690-004646cd
 */

bool FUN_00464690(int *param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(*param_1 + 0x44);
  if (-1 < sVar1) {
    switch(sVar1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 0xc:
    case 0x10:
      return false;
    default:
      return true;
    }
  }
  return (bool)('\x01' - (*(char *)(*param_1 + 0x46) == '\0'));
}


