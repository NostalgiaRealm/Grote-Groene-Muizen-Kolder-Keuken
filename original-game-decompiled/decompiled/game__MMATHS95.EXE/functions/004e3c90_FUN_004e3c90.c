
/* ==== FUN_004e3c90 @ 004e3c90 ==== 
 * signature: short __stdcall FUN_004e3c90(undefined2 * param_1, undefined2 * param_2, char param_3)
 * body: 004e3c90-004e3d60
 */

short FUN_004e3c90(undefined2 *param_1,undefined2 *param_2,char param_3)

{
  short sVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int local_8;
  int local_4;
  
  sVar1 = DAT_0051087c;
  if (DAT_0051087c < 1) {
    uVar2 = 1;
    uVar6 = 0x7fff;
  }
  else {
    piVar3 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
    local_8 = *piVar3;
    local_4 = piVar3[1];
    iVar4 = FUN_004e81f0(&local_8);
    uVar6 = (undefined2)iVar4;
    if (DAT_005108fc != 0) {
      return DAT_005108fc;
    }
    uVar2 = uVar6;
    if (sVar1 < 2) {
      if (param_3 != '\0') {
        uVar5 = FUN_00422060();
        uVar2 = (short)uVar5;
      }
    }
    else {
      iVar4 = *DAT_0051086c + DAT_0051087c * -8 + DAT_00510874;
      local_8 = *(int *)(iVar4 + 8);
      local_4 = *(undefined4 *)(iVar4 + 0xc);
      iVar4 = FUN_004e81f0(&local_8);
      uVar6 = (short)iVar4;
    }
  }
  *param_1 = uVar2;
  *param_2 = uVar6;
  return 0;
}


