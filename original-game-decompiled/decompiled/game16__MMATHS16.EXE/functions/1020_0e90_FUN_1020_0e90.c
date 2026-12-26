
/* ==== FUN_1020_0e90 @ 1020:0e90 ==== 
 * signature: undefined __stdcall16far FUN_1020_0e90(void)
 * body: 1020:0e90-1020:0ebc;1020:0ebe-1020:0ee5
 */

void __stdcall16far FUN_1020_0e90(uint param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined2 uVar6;
  bool bVar7;
  
  puVar5 = (uint *)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  if ((int)param_1 < 0x20) {
    uVar1 = 1;
    uVar4 = 0;
    bVar2 = (byte)param_1;
    param_1 = param_1 & 0xff;
    while (bVar2 != 0) {
      bVar7 = CARRY2(uVar1,uVar1);
      uVar1 = uVar1 * 2;
      uVar4 = uVar4 * 2 + (uint)bVar7;
      bVar2 = (char)param_1 - 1;
      param_1 = (uint)bVar2;
    }
    *param_2 = *param_2 | uVar1;
    puVar5[1] = puVar5[1] | uVar4;
    return;
  }
  if ((int)param_1 < 0x40) {
    uVar1 = 1;
    uVar4 = 0;
    bVar2 = (byte)(param_1 - 0x20);
    uVar3 = param_1 - 0x20 & 0xff;
    while (bVar2 != 0) {
      bVar7 = CARRY2(uVar1,uVar1);
      uVar1 = uVar1 * 2;
      uVar4 = uVar4 * 2 + (uint)bVar7;
      bVar2 = (char)uVar3 - 1;
      uVar3 = (uint)bVar2;
    }
    puVar5[2] = puVar5[2] | uVar1;
    puVar5[3] = puVar5[3] | uVar4;
  }
  return;
}


