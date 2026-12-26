
/* ==== FUN_10f0_19a8 @ 10f0:19a8 ==== 
 * signature: undefined __stdcall16far FUN_10f0_19a8(void)
 * body: 10f0:19a8-10f0:19d2
 */

void __stdcall16far FUN_10f0_19a8(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x10) + param_1;
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
  *(int *)(iVar1 + 0x16) = *(int *)(iVar1 + 0x12) + param_2;
  return;
}


