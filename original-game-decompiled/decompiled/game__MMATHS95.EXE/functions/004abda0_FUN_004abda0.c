
/* ==== FUN_004abda0 @ 004abda0 ==== 
 * signature: undefined2 __stdcall FUN_004abda0(uint param_1, int * param_2, int param_3, undefined4 param_4)
 * body: 004abda0-004abe4e
 */

undefined2 FUN_004abda0(uint param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  ushort uVar5;
  code *pcVar6;
  
  piVar1 = param_2;
  pcVar6 = (code *)0x0;
  uVar3 = 0;
  iVar4 = param_3;
  if (param_3 == -1) {
    iVar4 = FUN_004bfff0(param_2);
  }
  uVar5 = 0;
  do {
    if ((&DAT_00519b68)[(short)uVar5 * 2] == iVar4) {
      pcVar6 = *(code **)((short)uVar5 * 8 + 0x519b6c);
      break;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 8);
  if (uVar5 < 8) {
    if (param_1._2_2_ == 0) {
      uVar2 = FUN_004c6920(DAT_005125f0);
      param_1 = FUN_004a2400(uVar2);
    }
    else {
      param_1 = FUN_004a2330(param_1);
    }
    if (pcVar6 != (code *)0x0) {
      FUN_00405260(4);
      uVar3 = (*pcVar6)(&param_1,piVar1,0,iVar4,param_4,0);
      FUN_00405260(0);
    }
    return uVar3;
  }
  return 0xffff;
}


