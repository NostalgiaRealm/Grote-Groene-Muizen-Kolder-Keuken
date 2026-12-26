
/* ==== FUN_13c0_187c @ 13c0:187c ==== 
 * signature: undefined __stdcall16far FUN_13c0_187c(void)
 * body: 13c0:187c-13c0:1890;13c0:1892-13c0:1997
 */

int __stdcall16far FUN_13c0_187c(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined4 local_116;
  undefined1 local_112 [262];
  uint local_c;
  int local_a;
  uint local_8;
  int local_6;
  undefined2 local_4;
  
  if (DAT_1610_2e0f == '\0') {
    return 0;
  }
  FUN_1170_0f02(local_112,unaff_SS,param_1);
  FUN_1188_0008(local_112,unaff_SS,local_112,unaff_SS);
  FUN_1130_0c04(0,0,0,&local_8,unaff_SS,0);
  iVar1 = FUN_13c0_0012(&local_4,unaff_SS,local_112,unaff_SS);
  if (iVar1 == -2) {
    FUN_13d0_0cb8(0x7fffffff);
    iVar1 = FUN_13c0_0012(&local_4,unaff_SS,local_112,unaff_SS);
  }
  if (iVar1 == 0) {
    *(undefined2 *)(param_2 + 0x2a) = local_4;
    local_116 = (int *)CONCAT22(param_3,(int *)(param_2 + 0x18));
    FUN_13c0_0158((int *)(param_2 + 0x18),param_3,local_4);
    FUN_1018_00f6(-*local_116,-*(int *)(param_2 + 0x1a),local_116);
    uVar3 = extraout_DX;
    uVar5 = local_4;
    uVar2 = FUN_11b8_00b2();
    FUN_13c0_1170(uVar2,uVar3,uVar5);
    FUN_13c0_0e8c(0,local_4);
    FUN_1130_0c04(0,0,0,0,0,0,&local_c,unaff_SS,0,0);
    iVar4 = (local_6 - local_a) - (uint)(local_8 < local_c);
    *(int *)(param_2 + 0x26) = local_8 - local_c;
    *(int *)(param_2 + 0x28) = iVar4;
    if (iVar4 < 0) {
      *(undefined4 *)(param_2 + 0x26) = 0;
    }
  }
  return iVar1;
}


