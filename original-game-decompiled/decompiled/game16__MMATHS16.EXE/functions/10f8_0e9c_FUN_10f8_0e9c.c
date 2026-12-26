
/* ==== FUN_10f8_0e9c @ 10f8:0e9c ==== 
 * signature: undefined __stdcall16far FUN_10f8_0e9c(void)
 * body: 10f8:0e9c-10f8:0f44
 */

void __stdcall16far FUN_10f8_0e9c(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  
  uVar4 = 0x1610;
  iVar3 = in_DX;
  if (*(char *)(param_1 + 0x6e) == '\0') {
    uVar1 = FUN_1028_095e(0x1610);
    FUN_10f0_0516((*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) + 0x13) & 0x40) <<
                  8,0x10001,param_1,param_2);
    iVar3 = extraout_DX;
    iVar2 = FUN_1028_095e();
    if ((iVar2 == param_1) && (iVar3 == param_2)) {
      FUN_10f0_06b6((*(byte *)&DAT_1610_0020 & 1) == 0,param_1,iVar3,uVar1,in_DX);
      iVar3 = extraout_DX_00;
    }
  }
  if (*(char *)(param_1 + 0x6e) != '\0') {
    iVar2 = FUN_1028_095e(uVar4);
    if ((iVar2 == param_1) && (iVar3 == param_2)) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(param_1 + 0x82) >> 0x10);
      iVar3 = (int)*(undefined4 *)*(undefined4 *)(param_1 + 0x82);
      if ((*(byte *)(iVar3 + 0x13) & 0x80) != 0x80) {
        SETFOCUS(0x1028,*(undefined2 *)(iVar3 + 0x10));
      }
    }
  }
  return;
}


