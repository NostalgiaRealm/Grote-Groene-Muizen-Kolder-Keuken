
/* ==== FUN_1278_0380 @ 1278:0380 ==== 
 * signature: undefined __stdcall16far FUN_1278_0380(void)
 * body: 1278:0380-1278:03fa
 */

void __stdcall16far FUN_1278_0380(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  
  uVar5 = 0x1610;
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar2 = (int)*(undefined4 *)&DAT_1610_2944;
  iVar3 = param_2 - *(int *)(iVar2 + 0x12);
  iVar1 = param_1 - *(int *)(iVar2 + 0x10);
  FUN_1018_00f6(iVar1,iVar3,iVar2 + 0x10,uVar4);
  FUN_1278_017e(param_1,param_2);
  FUN_1168_0758(iVar1,iVar3,*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x18));
  FUN_1138_05d4(*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x1c));
  if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x130) != 0) {
    FUN_1340_135e(uVar5);
  }
  FUN_1278_0072(0);
  return;
}


