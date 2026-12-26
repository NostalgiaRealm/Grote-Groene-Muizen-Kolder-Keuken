
/* ==== FUN_13a8_081e @ 13a8:081e ==== 
 * signature: undefined __stdcall16far FUN_13a8_081e(void)
 * body: 13a8:081e-13a8:0866
 */

void __stdcall16far FUN_13a8_081e(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 6;
  do {
    puVar2 = (undefined4 *)FUN_1018_0dfe(10,iVar1,param_2,param_3);
    if ((puVar2 != (undefined4 *)0x0) && (*(int *)((int)*puVar2 + 2) == param_1)) {
      FUN_1188_0700(10,iVar1,param_2,param_3);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x36);
  return;
}


