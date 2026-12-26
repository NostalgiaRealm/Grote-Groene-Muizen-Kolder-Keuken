
/* ==== FUN_1098_09ba @ 1098:09ba ==== 
 * signature: undefined __stdcall16far FUN_1098_09ba(void)
 * body: 1098:09ba-1098:09e8
 */

void __stdcall16far FUN_1098_09ba(uint param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
  iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
  if (*(byte *)(iVar1 + 0x46) != param_1) {
    *(undefined1 *)(iVar1 + 0x46) = (char)param_1;
    *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xee) = 1;
  }
  return;
}


