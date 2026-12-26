
/* ==== FUN_1548_0766 @ 1548:0766 ==== 
 * signature: undefined __stdcall16far FUN_1548_0766(void)
 * body: 1548:0766-1548:077a
 */

undefined4 __stdcall16far FUN_1548_0766(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  return CONCAT22(*(undefined2 *)(iVar1 + 0x2e),*(undefined2 *)(iVar1 + 0x2c));
}


