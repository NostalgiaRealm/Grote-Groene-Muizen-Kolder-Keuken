
/* ==== FUN_14f0_04b0 @ 14f0:04b0 ==== 
 * signature: undefined __stdcall16far FUN_14f0_04b0(void)
 * body: 14f0:04b0-14f0:0506;14f0:0508-14f0:051b
 */

long __stdcall16far FUN_14f0_04b0(undefined2 *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 local_a;
  long local_6;
  
  local_6 = FUN_14f0_0320(param_1,param_2,param_3);
  lVar2 = 0;
  if (local_6 != 0) {
    lVar2 = FUN_14f0_009e(&local_a,unaff_SS,param_3);
    if (lVar2 == 0) {
      local_6 = lVar2;
      iVar1 = FUN_14f0_0530(local_a);
      if (iVar1 == -200) {
        lVar2 = -0x7ffbffff;
      }
      else {
        *param_1 = 0xffff;
        param_1[1] = iVar1;
        lVar2 = local_6;
      }
    }
  }
  return lVar2;
}


