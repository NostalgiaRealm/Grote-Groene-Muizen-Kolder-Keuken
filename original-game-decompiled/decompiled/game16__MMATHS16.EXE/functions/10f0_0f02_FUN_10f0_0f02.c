
/* ==== FUN_10f0_0f02 @ 10f0:0f02 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0f02(void)
 * body: 10f0:0f02-10f0:0f67
 */

void __stdcall16far FUN_10f0_0f02(int param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
  lVar1 = *(long *)(iVar3 + 0x20);
  if (((int)lVar1 != param_1) || (*(int *)(iVar3 + 0x22) != param_2)) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1610_07f2;
    lVar2 = *(long *)(iVar3 + 0x144);
    if (lVar1 == lVar2) {
      FUN_10e0_08d6((int)lVar2,*(undefined2 *)(iVar3 + 0x146));
      *(undefined4 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x144) = 0;
    }
  }
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
  *(int *)(iVar3 + 0x20) = param_1;
  *(int *)(iVar3 + 0x22) = param_2;
  return;
}


