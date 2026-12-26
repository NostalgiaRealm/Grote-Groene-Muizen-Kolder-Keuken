
/* ==== FUN_11f8_15f0 @ 11f8:15f0 ==== 
 * signature: undefined __stdcall16far FUN_11f8_15f0(void)
 * body: 11f8:15f0-11f8:16ac;11f8:16ae-11f8:16e7
 */

undefined2 __stdcall16far
FUN_11f8_15f0(undefined4 *param_1,undefined2 param_2,int param_3,char param_4,undefined4 *param_5)

{
  uint uVar1;
  ulong uVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  local_a = *(undefined4 *)((int)*param_5 + 8);
  if (param_3 == 0x294) {
    if (param_4 == '\0') {
      *param_1 = 4;
      local_a._2_2_ = (uint)((ulong)local_a >> 0x10);
      local_a._0_2_ = local_a._2_2_;
LAB_11f8_16c5:
      uVar2 = (ulong)(uint)local_a;
      *(uint *)(param_1 + 1) = (uint)local_a;
      *(int *)((int)param_1 + 6) = (int)(uint)local_a >> 0xf;
      goto LAB_11f8_16e0;
    }
  }
  else if (param_3 == 0x295) {
    local_6 = CONCAT22(local_6._2_2_,(undefined2)local_6);
    if (param_4 == '\0') {
      *param_1 = 4;
      goto LAB_11f8_16c5;
    }
  }
  else {
    local_6 = FUN_11f8_17d0(param_1,param_2,param_3,param_3 >> 0xf,
                            CONCAT11((char)((uint)&local_a >> 8),param_4),&local_a,unaff_SS);
    uVar2 = local_6 & 0xffff;
    if (local_6 == 0) goto LAB_11f8_16e0;
    if ((param_3 == 0x46) || (param_3 == 0x197)) {
      if (param_4 == '\0') {
        *param_1 = 8;
        param_1[1] = 0x28;
        goto LAB_11f8_16e0;
      }
    }
    else if (local_6 != 0x800407d6) {
      if (local_6 == 0x800407d5) {
        return 0x700;
      }
      FUN_1540_1280(local_6);
      uVar1 = FUN_1500_64f4();
      uVar2 = (ulong)uVar1;
      goto LAB_11f8_16e0;
    }
  }
  uVar1 = FUN_1500_650a(param_3,param_3 >> 0xf,0x390008);
  uVar2 = (ulong)uVar1;
LAB_11f8_16e0:
  return (int)CONCAT31((int3)(uVar2 >> 8),1);
}


