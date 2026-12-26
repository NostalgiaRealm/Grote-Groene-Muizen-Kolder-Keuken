
/* ==== FUN_1448_2b30 @ 1448:2b30 ==== 
 * signature: undefined __stdcall16far FUN_1448_2b30(void)
 * body: 1448:2b30-1448:2b72;1448:2b74-1448:2ba6;1448:2ba8-1448:2c04;1448:2c06-1448:2c44
 */

undefined4 __stdcall16far
FUN_1448_2b30(undefined4 param_1,long param_2,int param_3,int param_4,undefined4 param_5,
             undefined4 *param_6)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 local_12;
  undefined4 local_e;
  uint local_8;
  undefined4 local_6;
  
  local_6 = FUN_1448_195c(*param_6);
  if (param_4 == 0) {
    if (param_3 == 0x1d3) {
      if (param_2 == 0) {
        lVar1 = FUN_1448_29ee(&local_e,unaff_SS,param_5,local_6);
        local_8 = (uint)((ulong)lVar1 >> 0x10);
        if (lVar1 == 0) {
          lVar1 = FUN_11f8_1000(param_1,local_e);
        }
      }
      else {
        lVar1 = FUN_11f8_0fcc(&local_12,unaff_SS,param_1);
        local_8 = (uint)((ulong)lVar1 >> 0x10);
        if (lVar1 == 0) {
          lVar1 = FUN_1448_2a8c(local_12,param_5,local_6);
        }
      }
      goto LAB_1448_2c2f;
    }
    if (param_3 == 0x1f5) {
      if (param_2 == 0) {
        lVar1 = FUN_1448_28b8(&local_e,unaff_SS,param_5,local_6);
        local_8 = (uint)((ulong)lVar1 >> 0x10);
        if (lVar1 == 0) {
          FUN_14f0_049c(param_1,&local_e,unaff_SS);
          lVar1 = (ulong)local_8 << 0x10;
        }
      }
      else {
        lVar1 = FUN_14f0_0320(&local_e,unaff_SS,param_1);
        local_8 = (uint)((ulong)lVar1 >> 0x10);
        if (lVar1 == 0) {
          lVar1 = FUN_1448_2956(&local_e,unaff_SS,param_5,local_6);
        }
      }
      goto LAB_1448_2c2f;
    }
  }
  lVar1 = FUN_14f0_0020(param_3,param_4,0x800407d5);
LAB_1448_2c2f:
  local_8 = (uint)((ulong)lVar1 >> 0x10);
  FUN_1448_1980(*param_6);
  return CONCAT22(local_8,(int)lVar1);
}


