
/* ==== FUN_1448_07a8 @ 1448:07a8 ==== 
 * signature: undefined __stdcall16far FUN_1448_07a8(void)
 * body: 1448:07a8-1448:0810
 */

long __stdcall16far
FUN_1448_07a8(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_144 [262];
  undefined1 local_3e [56];
  long local_6;
  
  local_6 = FUN_1450_1022(local_3e,unaff_SS,param_4);
  if (local_6 == 0) {
    FUN_1450_13ce(local_144,unaff_SS,param_3);
    iVar1 = FUN_11e0_050a(local_144,unaff_SS);
    *param_1 = iVar1;
    param_1[1] = iVar1 >> 0xf;
    if (-1 < iVar1 && *param_1 == 0) {
      local_6 = -0x7ffbf440;
    }
    FUN_1450_114c(local_3e,unaff_SS);
  }
  return local_6;
}


