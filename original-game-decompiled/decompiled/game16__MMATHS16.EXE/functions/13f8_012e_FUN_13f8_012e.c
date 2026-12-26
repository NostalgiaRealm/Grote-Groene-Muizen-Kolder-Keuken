
/* ==== FUN_13f8_012e @ 13f8:012e ==== 
 * signature: undefined __stdcall16far FUN_13f8_012e(void)
 * body: 13f8:012e-13f8:0166
 */

void __stdcall16far FUN_13f8_012e(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*(undefined4 *)(param_1 + 0x10);
  FUN_10a8_1966((undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10),
                (long)*(int *)((int)*puVar1 + 0x3c),0);
  FUN_1378_18da(*(undefined4 *)(param_1 + 0x10));
  return;
}


