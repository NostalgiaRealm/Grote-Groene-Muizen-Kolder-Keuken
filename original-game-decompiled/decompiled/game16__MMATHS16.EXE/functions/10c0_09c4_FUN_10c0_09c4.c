
/* ==== FUN_10c0_09c4 @ 10c0:09c4 ==== 
 * signature: undefined __stdcall16far FUN_10c0_09c4(void)
 * body: 10c0:09c4-10c0:09f2;10c0:09f4-10c0:0a0e;10c0:0a10-10c0:0a71
 */

void __stdcall16far FUN_10c0_09c4(undefined4 *param_1,byte *param_2,undefined2 param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_8;
  
  uVar5 = (uint)*param_2;
  param_2 = param_2 + 1;
  local_8 = 0;
  do {
    bVar2 = false;
    pbVar3 = param_2;
    uVar4 = uVar5;
    while( true ) {
      uVar5 = uVar4 - 1;
      if (uVar4 == 0) {
        if (bVar2) {
          local_8 = CONCAT22(-(local_8._2_2_ + (uint)((uint)local_8 != 0)),-(uint)local_8);
        }
        *param_1 = local_8;
        return;
      }
      param_2 = pbVar3 + 1;
      bVar1 = *pbVar3;
      if (bVar1 == 0x2b) break;
      pbVar3 = param_2;
      uVar4 = uVar5;
      if (bVar1 == 0x2d) {
        bVar2 = true;
      }
      else if ((0x2f < bVar1) && (bVar1 < 0x3a)) {
        uVar5 = bVar1 - 0x30;
        local_8 = CONCAT22((local_8._2_2_ * 5 + (uint)CARRY2((uint)local_8,(uint)local_8) * 2 +
                            (uint)CARRY2((uint)local_8 * 2,(uint)local_8 * 2) +
                           (uint)CARRY2((uint)local_8 * 4,(uint)local_8)) * 2 +
                           (uint)CARRY2((uint)local_8 * 5,(uint)local_8 * 5) + ((int)uVar5 >> 0xf) +
                           (uint)CARRY2((uint)local_8 * 10,uVar5),(uint)local_8 * 10 + uVar5);
      }
    }
  } while( true );
}


