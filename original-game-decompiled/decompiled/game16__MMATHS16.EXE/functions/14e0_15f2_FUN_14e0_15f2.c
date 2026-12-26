
/* ==== FUN_14e0_15f2 @ 14e0:15f2 ==== 
 * signature: undefined __stdcall16far FUN_14e0_15f2(void)
 * body: 14e0:15f2-14e0:16a5
 */

void __stdcall16far FUN_14e0_15f2(undefined4 param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  uint uVar2;
  int in_DX;
  undefined2 unaff_SS;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_a [2];
  int local_6;
  
  DAT_1610_2896 = 0xc;
  uVar2 = FUN_1010_0410();
  DAT_1610_2892._0_2_ = uVar2 + (uint)DAT_1610_2896;
  DAT_1610_2892._2_2_ = in_DX + DAT_1610_2896._2_2_ + (uint)CARRY2(uVar2,(uint)DAT_1610_2896);
  cVar1 = FUN_14e0_0c32(local_a,unaff_SS,param_2,param_3);
  iVar3 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (cVar1 == '\0') {
    FUN_1010_0d48(iVar3,uVar4,iVar3,uVar4,local_a,unaff_SS);
  }
  if (iVar3 < *(int *)(param_2 + 6) + 0xf) {
    uVar5 = 0x14;
LAB_14e0_1698:
    FUN_14e0_14d6(iVar3,uVar4,uVar5,param_2,param_3);
    return;
  }
  if (iVar3 < local_a[0]) {
    uVar5 = 0x16;
  }
  else {
    if (iVar3 < local_6) {
      FUN_14e0_1386(iVar3,uVar4,0x81,param_2,param_3);
      return;
    }
    if (*(int *)(param_2 + 10) + -0x10 <= iVar3) {
      uVar5 = 0x15;
      goto LAB_14e0_1698;
    }
    uVar5 = 0x17;
  }
  FUN_14e0_147e(iVar3,uVar4,uVar5,param_2,param_3);
  return;
}


