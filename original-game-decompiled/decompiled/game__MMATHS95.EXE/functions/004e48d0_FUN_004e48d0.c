
/* ==== FUN_004e48d0 @ 004e48d0 ==== 
 * signature: undefined __stdcall FUN_004e48d0(void)
 * body: 004e48d0-004e4977
 */

void FUN_004e48d0(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_0051087c < 1) {
    FUN_004ddfe0(0x2e);
    return;
  }
  piVar2 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  iVar1 = piVar2[1];
  if (*piVar2 != 8) {
    FUN_004ddfe0(0x2e);
    return;
  }
  switch(iVar1) {
  case 0xa0:
    FUN_004e4740('\0');
    return;
  case 0xa1:
    FUN_004e4740('\x01');
    return;
  case 0xa2:
  case 0x16a:
    FUN_004e4890(iVar1);
    return;
  case 0xa3:
    FUN_004e4810('\x01');
    return;
  case 0xa4:
    FUN_004e4810('\0');
    return;
  default:
    FUN_004ddfe0(0x2e);
    return;
  }
}


