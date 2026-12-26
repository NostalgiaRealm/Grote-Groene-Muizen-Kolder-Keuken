
/* ==== FUN_004b1420 @ 004b1420 ==== 
 * signature: undefined __stdcall FUN_004b1420(int * param_1, undefined4 param_2, int param_3)
 * body: 004b1420-004b1533
 */

void FUN_004b1420(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *param_1;
  iVar1 = *(int *)(iVar3 + 0x36);
  iVar2 = *(int *)(iVar3 + 0x3a);
  if (iVar1 != 0) {
    switch(param_2) {
    case 0:
      iVar3 = FUN_004b1b60(iVar1,param_3);
      uVar4 = FUN_004f4c96();
      if (iVar2 != 0) {
        *(undefined1 *)(*param_1 + 0x5b) = 1;
        iVar1 = *param_1;
        *(int *)(iVar1 + 0x5c) = iVar3;
        *(undefined4 *)(iVar1 + 0x60) = 0;
        *(undefined4 *)(iVar1 + 100) = uVar4;
        *(undefined4 *)(iVar1 + 0x68) = 0;
      }
      break;
    case 1:
      if (*(int *)(iVar3 + 0x12) != param_3) {
        FUN_004f5074();
      }
      if (iVar2 != 0) {
        if ((0 < param_3) && (param_3 < 0x106)) {
          param_3 = 0x106;
        }
        FUN_004f5074();
      }
      *(int *)(*param_1 + 0x12) = param_3;
      break;
    case 2:
      FUN_004b1be0(param_1,iVar1,param_3);
      break;
    case 3:
      FUN_004b1c70(param_1,iVar1,param_3);
      break;
    case 4:
      FUN_004b2530(param_1);
    }
    iVar3 = *param_1;
    uVar4 = FUN_004f4de8();
    *(undefined4 *)(iVar3 + 0x4e) = uVar4;
    *(undefined1 *)(*param_1 + 0x5a) = 0;
  }
  return;
}


