
/* ==== FUN_004eb0b0 @ 004eb0b0 ==== 
 * signature: undefined __stdcall FUN_004eb0b0(undefined4 * param_1, undefined4 param_2)
 * body: 004eb0b0-004eb0fd
 */

void FUN_004eb0b0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    switch(param_2) {
    case 0x21d:
      uVar2 = 1;
      break;
    default:
      goto switchD_004eb0d8_caseD_21e;
    case 0x236:
      uVar2 = 0;
      break;
    case 0x237:
      uVar2 = 2;
      break;
    case 0x238:
      uVar2 = 3;
    }
    *(undefined1 *)(iVar1 + 0x1b) = uVar2;
    FUN_004e8f40(*param_1,8);
  }
switchD_004eb0d8_caseD_21e:
  return;
}


