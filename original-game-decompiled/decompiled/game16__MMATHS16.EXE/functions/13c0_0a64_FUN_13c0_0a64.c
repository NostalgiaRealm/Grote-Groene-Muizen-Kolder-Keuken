
/* ==== FUN_13c0_0a64 @ 13c0:0a64 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0a64(void)
 * body: 13c0:0a64-13c0:0a8c;13c0:0a8e-13c0:0a93
 */

undefined2 __stdcall16far FUN_13c0_0a64(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  uint local_6;
  uint local_4;
  
  iVar1 = FUN_13c0_11d8(&local_6,unaff_SS,0x4014,param_1);
  if ((iVar1 != 0) && ((local_4 | local_6) != 0)) {
    return CONCAT11((char)((local_4 | local_6) >> 8),1);
  }
  return 0;
}


