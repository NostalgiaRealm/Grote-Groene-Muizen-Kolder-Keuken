
/* ==== FUN_15f8_13e0 @ 15f8:13e0 ==== 
 * signature: undefined __stdcall16far FUN_15f8_13e0(void)
 * body: 15f8:13e0-15f8:1432;15f8:1434-15f8:1530;15f8:1532-15f8:15f8
 */

void __stdcall16far
FUN_15f8_13e0(int param_1,undefined4 *param_2,undefined2 param_3,int param_4,int param_5,
             undefined4 param_6,undefined4 param_7,long param_8,long param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 unaff_SS;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  int local_80;
  int local_7e;
  undefined2 local_74;
  int local_6c;
  int local_6a;
  long local_68;
  ulong local_64;
  undefined2 *local_54;
  undefined2 local_4c;
  undefined2 local_46;
  undefined4 local_3c;
  int local_38;
  undefined4 local_36;
  int local_32;
  undefined1 local_22 [8];
  int local_1a;
  int local_18;
  undefined4 local_12;
  undefined4 uStack_e;
  undefined1 local_a [2];
  int local_8;
  undefined2 *local_6;
  
  local_12 = *param_2;
  uStack_e = param_2[1];
  if ((param_9 != 0) && (param_5 != 0 || param_4 != 0)) {
    if (param_1 == 0x20) {
      local_6a = 0xf - (**(uint **)*(undefined4 *)((int)*(undefined4 *)0x947c + 8) >> 0xc);
    }
    else {
      local_6a = 0;
    }
    local_68 = param_8;
    if (param_8 == 0) {
      local_64 = 0;
    }
    else {
      uVar3 = (uint)param_8 & 0xf83f;
      local_64 = (ulong)((uint)((byte)((ulong)param_8 >> 0x10) & 0xf8) << 7 |
                        (uVar3 >> 3 | (byte)param_8 & 0xf8) >> 3);
    }
    iVar1 = FUN_15f8_0cbc(&local_1a,unaff_SS,1,&local_88,unaff_SS,param_4,param_5);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_15f8_0cbc(local_22,unaff_SS,0,&local_88,unaff_SS,param_7), iVar1 != 0)) {
      local_6 = (undefined2 *)FUN_1010_0446(local_a,unaff_SS,param_9);
      local_88 = 0;
      local_86 = *local_6;
      local_84 = 0;
      local_82 = ((undefined2 *)local_6)[1];
      FUN_15f8_1208(&local_1a,unaff_SS,&local_12,unaff_SS,local_22,unaff_SS,param_6,&local_88,
                    unaff_SS);
      if (local_7e == 0x10) {
        local_74 = 0x5b8;
      }
      else {
        local_74 = 0x46c;
      }
      if (local_80 != 0) {
        local_4c = 0;
      }
      local_46 = 0;
      local_18 = local_12._2_2_ - local_18;
      if (local_18 < 0) {
        local_18 = 0;
      }
      local_8 = (int)local_12 - local_1a;
      if (local_8 < 0) {
        local_8 = 0;
      }
      uVar3 = (uint)((long)local_8 * (long)local_6c);
      iVar1 = local_7e * local_18 + (local_7e * local_18 >> 0xf & 7U);
      uVar2 = iVar1 >> 3;
      uVar4 = uVar3 + uVar2;
      local_3c = CONCAT22(local_3c._2_2_ +
                          ((iVar1 >> 0xf) +
                           (int)((ulong)((long)local_8 * (long)local_6c) >> 0x10) +
                           (uint)CARRY2(uVar3,uVar2) + (uint)CARRY2((uint)local_3c,uVar4)) * 0x1000,
                          (uint)local_3c + uVar4);
      if (local_7e < 8) {
        local_38 = local_18 % (int)(8 / (long)local_7e);
      }
      else {
        local_38 = 0;
      }
      local_36 = local_3c;
      local_32 = local_38;
      local_54 = (undefined2 *)CONCAT22((int)((ulong)local_6 >> 0x10),(undefined2 *)local_6 + 3);
      FUN_15f8_0c0a(&local_88,unaff_SS);
      FUN_1010_0474(local_a,unaff_SS,param_9);
    }
    FUN_15f8_1170(0,&local_88,unaff_SS,param_7);
    FUN_15f8_1170(1,&local_88,unaff_SS,param_4,param_5);
  }
  return;
}


