
/* ==== FUN_10a8_198c @ 10a8:198c ==== 
 * signature: undefined __stdcall16far FUN_10a8_198c(void)
 * body: 10a8:198c-10a8:19bb
 */

void __stdcall16far FUN_10a8_198c(int param_1,long param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar1 = (int)DAT_1610_29f0;
  if (*(int *)(iVar1 + 0x96) == param_1) {
    if (*(long *)(iVar1 + 0x92) == param_2) {
      FUN_1110_05da(*(undefined2 *)(iVar1 + 0x96),(int)param_2,param_2._2_2_);
    }
  }
  return;
}


