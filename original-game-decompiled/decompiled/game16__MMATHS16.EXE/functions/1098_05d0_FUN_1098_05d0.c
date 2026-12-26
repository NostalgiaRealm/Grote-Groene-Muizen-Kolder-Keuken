
/* ==== FUN_1098_05d0 @ 1098:05d0 ==== 
 * signature: undefined __stdcall16far FUN_1098_05d0(void)
 * body: 1098:05d0-1098:05fa
 */

void __stdcall16far FUN_1098_05d0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
  if (*(int *)(iVar1 + 0x44) != param_1) {
    *(int *)(iVar1 + 0x44) = param_1;
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xee) = 1;
  }
  return;
}


