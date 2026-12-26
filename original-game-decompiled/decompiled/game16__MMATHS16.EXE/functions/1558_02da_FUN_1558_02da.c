
/* ==== FUN_1558_02da @ 1558:02da ==== 
 * signature: undefined __stdcall16far FUN_1558_02da(void)
 * body: 1558:02da-1558:031b
 */

/* WARNING: Removing unreachable block (ram,0x1558030c) */

undefined2 __stdcall16far FUN_1558_02da(undefined4 param_1,undefined4 *param_2)

{
  long lVar1;
  
  lVar1 = FUN_1010_02c0(*param_2);
  if ((lVar1 != 0) && (lVar1 = FUN_11e0_0e4a(0x106,param_1,1,lVar1), 0 < lVar1)) {
    return 1;
  }
  return 0;
}


