
/* ==== FUN_14c8_0a6e @ 14c8:0a6e ==== 
 * signature: undefined __stdcall16far FUN_14c8_0a6e(void)
 * body: 14c8:0a6e-14c8:0ab1
 */

int __stdcall16far
FUN_14c8_0a6e(undefined2 param_1,undefined4 param_2,ulong param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_e [12];
  
  FUN_14c8_0742(local_e,unaff_SS);
  iVar1 = FUN_14c8_0766(0x10,1,param_3 / 0x22 << 6,param_2,param_4,local_e,unaff_SS);
  return iVar1 * 2;
}


