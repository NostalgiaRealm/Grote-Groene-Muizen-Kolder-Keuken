
/* ==== FUN_1158_0000 @ 1158:0000 ==== 
 * signature: undefined __stdcall16far FUN_1158_0000(void)
 * body: 1158:0000-1158:0054;1158:0056-1158:0097
 */

undefined4 * __stdcall16far FUN_1158_0000(long param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
                    /* Segment:    44
                       Offset:     000f7780
                       Length:     1316
                       Min Alloc:  1317
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  param_3 = param_3 - param_2;
  if (param_1 < 0) {
    param_1 = 0;
  }
  iVar2 = param_3 >> 0xf;
  puVar1 = (undefined4 *)FUN_1068_082c(1,param_1 * param_2 + (long)param_3);
  if (iVar2 == 0 && puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(undefined4 *)((int)*puVar1 + 8) = 0;
  *(long *)((int)*puVar1 + 0xc) = param_1;
  *(int *)((int)*puVar1 + 0x10) = param_3;
  *(int *)((int)*puVar1 + 0x12) = param_2;
  return puVar1;
}


