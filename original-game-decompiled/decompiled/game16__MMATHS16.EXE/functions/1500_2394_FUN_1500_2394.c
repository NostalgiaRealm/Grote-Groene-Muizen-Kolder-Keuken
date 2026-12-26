
/* ==== FUN_1500_2394 @ 1500:2394 ==== 
 * signature: undefined __stdcall16far FUN_1500_2394(void)
 * body: 1500:2394-1500:2408;1500:240a-1500:2497
 */

int __stdcall16far FUN_1500_2394(char param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_1e;
  undefined4 uStack_1a;
  undefined4 local_16;
  int local_12;
  undefined4 *local_10;
  undefined4 local_c;
  long local_8;
  int local_4;
  
  if (param_1 == 'h') {
    uVar2 = 0x56e0;
  }
  else if (param_1 == 'i') {
    uVar2 = 0x5740;
  }
  else if (param_1 == 'j') {
    uVar2 = 0x5710;
  }
  else {
    uVar2 = 0x56b0;
  }
  local_c._2_2_ = 0x1608;
  local_12 = FUN_14f8_33a2(&local_16,unaff_SS,param_3);
  if (local_12 == 0) {
    local_c = CONCAT22(local_c._2_2_,uVar2);
    local_10 = (undefined4 *)FUN_1158_0000(local_16,0x1c0008);
    if (local_10 == (undefined4 *)0x0) {
      local_12 = DAT_1610_143e;
    }
    else {
      *(undefined4 *)*local_10 = local_c;
      FUN_14f8_35a0(param_2,local_10,param_3);
      local_8 = 0;
      if ((-1 < local_16) && ((0 < local_16._2_2_ || ((int)local_16 != 0)))) {
        local_4 = 0;
        iVar1 = local_12;
        do {
          local_12 = iVar1;
          local_12 = FUN_14f8_3636(&local_1e,unaff_SS,param_3);
          if (local_12 != 0) break;
          uVar2 = (undefined2)((ulong)*local_10 >> 0x10);
          iVar1 = (int)*local_10 + local_4;
          *(undefined4 *)(iVar1 + 0x14) = local_1e;
          *(undefined4 *)(iVar1 + 0x18) = uStack_1a;
          local_4 = local_4 + 8;
          local_8 = local_8 + 1;
          iVar1 = 0;
        } while (local_8 < local_16);
      }
      *(long *)((int)*local_10 + 8) = local_8;
    }
  }
  return local_12;
}


