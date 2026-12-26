
/* ==== FUN_11b8_2508 @ 11b8:2508 ==== 
 * signature: undefined __stdcall16far FUN_11b8_2508(void)
 * body: 11b8:2508-11b8:254c
 */

undefined2 __stdcall16far FUN_11b8_2508(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 local_4;
  
  local_4 = 0;
  if (DAT_1610_0ccc != 0) {
    puVar1 = (undefined4 *)FUN_11c0_0d84(0,0,param_1,DAT_1610_0ccc);
    if (puVar1 != (undefined4 *)0x0) {
      local_4 = *(undefined2 *)((int)*puVar1 + 0x3b6);
    }
  }
  return local_4;
}


