
/* ==== FUN_0047d590 @ 0047d590 ==== 
 * signature: undefined2 __stdcall FUN_0047d590(undefined4 * param_1, undefined4 * param_2, uint param_3)
 * body: 0047d590-0047d5cd
 */

undefined2 FUN_0047d590(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  *DAT_005145b8 = 0;
  puVar1 = FUN_0040ac10(param_3);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00414aa0(param_1,(undefined4 *)*puVar1,param_3);
  }
  *param_2 = puVar1;
  return *DAT_005145b8;
}


