
/* ==== FUN_15a0_0cd8 @ 15a0:0cd8 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0cd8(void)
 * body: 15a0:0cd8-15a0:0d1a;15a0:0d1c-15a0:0d26;15a0:0d28-15a0:0d30
 */

undefined4 * __stdcall16far FUN_15a0_0cd8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  iVar1 = FUN_1240_0000(param_2);
  if (-1 < iVar1 + -1) {
    do {
      puVar3 = (undefined4 *)FUN_15a0_0ca4(iVar2,param_2);
      if ((puVar3 != (undefined4 *)0x0) && (*(int *)((int)*puVar3 + 8) == param_1)) {
        return puVar3;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar1 + -1);
  }
  return (undefined4 *)0x0;
}


