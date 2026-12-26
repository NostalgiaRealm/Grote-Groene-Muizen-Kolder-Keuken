
/* ==== FUN_1440_0252 @ 1440:0252 ==== 
 * signature: undefined __stdcall16far FUN_1440_0252(void)
 * body: 1440:0252-1440:02c2;1440:02c4-1440:02cc
 */

undefined4 __stdcall16far FUN_1440_0252(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 local_16;
  uint local_14;
  undefined4 local_12;
  undefined2 local_e;
  uint local_c;
  undefined4 local_a;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(uint *)((int)param_1 + 0x2a);
  uVar2 = *(uint *)((int)param_1 + 0x2c);
  uVar3 = uVar2 | uVar1;
  if (uVar3 != 0) {
    local_12 = 0;
    local_4 = uVar2;
    local_16 = FUN_1008_6732(uVar1,uVar2);
    local_14 = uVar3;
    local_e = FUN_1008_6796(uVar1,uVar2);
    local_a = 0;
    local_c = uVar3;
    FUN_1440_0226(uVar1,uVar2);
    FUN_1008_66a6(&local_16);
    return CONCAT22(local_14,local_16);
  }
  return 0;
}


