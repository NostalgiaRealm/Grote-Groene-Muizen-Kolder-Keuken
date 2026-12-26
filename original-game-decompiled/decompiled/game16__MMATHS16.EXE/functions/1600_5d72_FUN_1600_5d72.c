
/* ==== FUN_1600_5d72 @ 1600:5d72 ==== 
 * signature: undefined __stdcall16far FUN_1600_5d72(void)
 * body: 1600:5d72-1600:5e54
 */

uint __stdcall16far FUN_1600_5d72(byte *param_1,byte *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  uint local_e;
  uint local_c;
  int local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  local_a = 1;
  local_8 = 1;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 0xff) {
    uVar5 = 0xffff;
    pbVar6 = (byte *)param_2;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pbVar6 != 0);
    local_4 = ~uVar5 - 1;
  }
  else {
    local_4 = (uint)*param_2;
  }
  if (*param_1 == 0xff) {
    uVar5 = 0xffff;
    pbVar6 = (byte *)param_1;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
    } while (*pbVar6 != 0);
    uVar5 = ~uVar5 - 1;
    local_6 = uVar5;
  }
  else {
    uVar5 = (uint)*param_1;
  }
  uVar4 = 0;
  uVar3 = 0;
  if (uVar5 == local_4) {
    while( true ) {
      if ((int)local_4 < 1) {
        return (uint)CONCAT31((int3)(uVar4 >> 8),1);
      }
      uVar1 = FUN_1238_0462(&local_c,unaff_SS,0x8380,0x1608,
                            (byte *)CONCAT22(uVar7,(byte *)param_2 + local_a));
      uVar2 = FUN_1238_0462(&local_e,unaff_SS,0x8380,0x1608,
                            (byte *)CONCAT22(param_1._2_2_,(byte *)param_1 + local_8));
      uVar3 = local_c;
      if (local_e != local_c) break;
      uVar5 = FUN_12e8_0214(0x7f80,0x1608,uVar1);
      uVar3 = FUN_12e8_0214(0x7f80,0x1608,uVar2);
      if (uVar3 != uVar5) break;
      uVar4 = (ulong)local_c;
      local_a = local_a + local_c;
      local_8 = local_8 + local_e;
      local_4 = local_4 - local_c;
    }
  }
  return uVar3 & 0xff00;
}


