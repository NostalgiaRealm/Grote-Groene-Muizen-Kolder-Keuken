
/* ==== FUN_10a0_1790 @ 10a0:1790 ==== 
 * signature: undefined __stdcall16far FUN_10a0_1790(void)
 * body: 10a0:1790-10a0:17bb
 */

void __stdcall16far FUN_10a0_1790(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
  if (*(int *)(iVar1 + 0x48) != param_1) {
    *(int *)(iVar1 + 0x48) = param_1;
    uVar2 = FUN_10b0_0ab2(param_1);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x3c) = uVar2;
  }
  return;
}


