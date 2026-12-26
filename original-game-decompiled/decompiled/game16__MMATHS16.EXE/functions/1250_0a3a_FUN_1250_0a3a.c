
/* ==== FUN_1250_0a3a @ 1250:0a3a ==== 
 * signature: undefined __stdcall16far FUN_1250_0a3a(void)
 * body: 1250:0a3a-1250:0ac6
 */

void __stdcall16far FUN_1250_0a3a(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_SS;
  int iVar5;
  
  if ((param_1 == *(int *)&DAT_1610_2794) &&
     (param_2 == *(int *)((int)(undefined4 *)&DAT_1610_2794 + 2))) {
    *(undefined4 *)&DAT_1610_2794 = 0;
  }
  if (*(char *)(param_1 + 0x6e) != '\0') {
    iVar1 = FUN_1028_095e(0x1610);
    FUN_10f0_0516(0,0,param_1,param_2);
    if ((iVar1 == param_1) && (iVar5 = in_DX, in_DX == param_2)) {
      do {
        iVar4 = (int)((ulong)*(undefined4 *)(param_1 + 0x90) >> 0x10);
        param_1 = (int)*(undefined4 *)(param_1 + 0x90);
        uVar3 = extraout_DX;
        if (iVar4 == 0 && param_1 == 0) goto LAB_1250_0aae;
        iVar5 = iVar4;
      } while (*(char *)(param_1 + 0x6e) == '\0');
      FUN_1230_13ca();
      uVar3 = extraout_DX_00;
LAB_1250_0aae:
      uVar2 = FUN_1028_095e(iVar1,in_DX);
      FUN_10f0_06b6(1,uVar2,uVar3,iVar1,in_DX);
    }
  }
  return;
}


