
/* ==== FUN_1098_09ea @ 1098:09ea ==== 
 * signature: undefined __stdcall16far FUN_1098_09ea(void)
 * body: 1098:09ea-1098:0a1b
 */

void __stdcall16far FUN_1098_09ea(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  if (param_1 == 0) {
    param_1 = 0xc;
  }
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
  if (*(int *)(iVar1 + 0x4a) != param_1) {
    *(int *)(iVar1 + 0x4a) = param_1;
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xee) = 1;
  }
  return;
}


