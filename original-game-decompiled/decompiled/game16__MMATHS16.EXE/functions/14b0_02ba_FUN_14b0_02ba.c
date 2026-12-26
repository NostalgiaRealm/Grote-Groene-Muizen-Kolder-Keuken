
/* ==== FUN_14b0_02ba @ 14b0:02ba ==== 
 * signature: undefined __stdcall16far FUN_14b0_02ba(void)
 * body: 14b0:02ba-14b0:02ec
 */

void __stdcall16far FUN_14b0_02ba(int param_1,undefined2 param_2)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x16f8) & 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_14b0_0174(param_1,param_2);
  }
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x16f8) = *(byte *)(param_1 + 0x16f8) & 0xdf;
  }
  return;
}


