
/* ==== FUN_13c0_0ada @ 13c0:0ada ==== 
 * signature: undefined __stdcall16far FUN_13c0_0ada(void)
 * body: 13c0:0ada-13c0:0b02;13c0:0b04-13c0:0b09
 */

undefined2 __stdcall16far FUN_13c0_0ada(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  uint local_6;
  uint local_4;
  
  iVar1 = FUN_13c0_11d8(&local_6,unaff_SS,0x4018,param_1);
  if ((iVar1 != 0) && ((local_4 | local_6) != 0)) {
    return CONCAT11((char)((local_4 | local_6) >> 8),1);
  }
  return 0;
}


