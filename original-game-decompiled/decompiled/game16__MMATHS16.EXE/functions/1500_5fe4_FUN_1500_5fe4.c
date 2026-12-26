
/* ==== FUN_1500_5fe4 @ 1500:5fe4 ==== 
 * signature: undefined __stdcall16far FUN_1500_5fe4(void)
 * body: 1500:5fe4-1500:6042;1500:6044-1500:60d4;1500:60d6-1500:60f0
 */

int __stdcall16far FUN_1500_5fe4(char param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  undefined4 local_26 [2];
  undefined1 local_1e [8];
  undefined4 local_16;
  undefined4 local_12;
  undefined4 *local_e;
  int local_a;
  long local_8;
  int local_4;
  
  if (param_1 == 'l') {
    uVar4 = 0x57a0;
  }
  else {
    uVar4 = 0x5770;
  }
  local_12._2_2_ = 0x1608;
  local_a = FUN_14f8_33a2(&local_16,unaff_SS,param_3);
  if (local_a == 0) {
    local_12 = CONCAT22(local_12._2_2_,uVar4);
    local_e = (undefined4 *)FUN_1158_0000(local_16,0x240010);
    if (local_e == (undefined4 *)0x0) {
      local_a = DAT_1610_143e;
    }
    else {
      *(undefined4 *)*local_e = local_12;
      FUN_14f8_35a0(param_2,local_e,param_3);
      local_8 = 0;
      iVar5 = local_a;
      if ((-1 < local_16) && ((0 < local_16._2_2_ || ((int)local_16 != 0)))) {
        local_4 = 0;
        do {
          iVar5 = FUN_14f8_3636(local_26,unaff_SS,param_3);
          if (iVar5 != 0) break;
          local_a = FUN_14f8_3636(local_1e,unaff_SS,param_3);
          iVar5 = local_a;
          if (local_a != 0) break;
          uVar3 = *local_e;
          puVar8 = (undefined4 *)((int)uVar3 + local_4 + 0x14);
          puVar7 = local_26;
          for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
            puVar2 = puVar8;
            puVar8 = puVar8 + 1;
            puVar1 = puVar7;
            puVar7 = puVar7 + 1;
            *puVar2 = *puVar1;
          }
          local_4 = local_4 + 0x10;
          local_8 = local_8 + 1;
        } while (local_8 < local_16);
      }
      local_a = iVar5;
      *(long *)((int)*local_e + 8) = local_8;
    }
  }
  return local_a;
}


