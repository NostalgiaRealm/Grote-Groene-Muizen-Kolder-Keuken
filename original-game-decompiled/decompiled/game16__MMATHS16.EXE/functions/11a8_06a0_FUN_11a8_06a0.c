
/* ==== FUN_11a8_06a0 @ 11a8:06a0 ==== 
 * signature: undefined __stdcall16far FUN_11a8_06a0(void)
 * body: 11a8:06a0-11a8:075a
 */

undefined2 __stdcall16far
FUN_11a8_06a0(char param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined1 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 local_9;
  
  local_9 = 0;
  piVar5 = (int *)FUN_11a8_00a8(param_3,param_4,param_5);
  if (piVar5 != (int *)0x0) {
    iVar2 = FUN_1068_0574(piVar5);
    if (iVar2 != 0) {
      uVar6 = FUN_1070_0000(1,0,0x10018);
      iVar1 = ((int *)piVar5)[1];
      iVar3 = *piVar5 + param_2;
      if (param_1 == '\0') {
        FUN_1600_179a(iVar2 - param_2,iVar3,iVar1,iVar3,iVar1);
      }
      else {
        FUN_1088_0756(0,iVar2 - param_2,iVar3,iVar1,iVar3,iVar1);
      }
      FUN_1070_0000(uVar6,0x10018);
      FUN_11b8_109c(piVar5,param_3,param_4,param_5);
      local_9 = 1;
    }
  }
  uVar4 = 0;
  if (piVar5 != (int *)0x0) {
    FUN_1058_0a5e(piVar5);
    uVar4 = extraout_AH;
  }
  return CONCAT11(uVar4,local_9);
}


