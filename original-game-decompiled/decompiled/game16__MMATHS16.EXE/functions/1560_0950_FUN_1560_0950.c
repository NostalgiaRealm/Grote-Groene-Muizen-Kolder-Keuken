
/* ==== FUN_1560_0950 @ 1560:0950 ==== 
 * signature: undefined __stdcall16far FUN_1560_0950(void)
 * body: 1560:0950-1560:097c
 */

undefined2 __stdcall16far FUN_1560_0950(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10d8_0d80(param_1);
  if (puVar1 != (undefined4 *)0x0) {
    return *(undefined2 *)((int)*puVar1 + 0x3a);
  }
  return 0;
}


