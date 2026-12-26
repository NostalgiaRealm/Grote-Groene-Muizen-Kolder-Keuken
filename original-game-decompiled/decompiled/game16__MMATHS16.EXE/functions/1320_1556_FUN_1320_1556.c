
/* ==== FUN_1320_1556 @ 1320:1556 ==== 
 * signature: undefined __stdcall16far FUN_1320_1556(void)
 * body: 1320:1556-1320:1632
 */

undefined4 __stdcall16far FUN_1320_1556(undefined2 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  byte *pbVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong *puVar7;
  int local_12;
  undefined2 uStack_10;
  int local_6;
  
  local_12 = 0;
  uStack_10 = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  puVar2 = (undefined2 *)*param_2;
  uVar1 = *(undefined2 *)((int)(undefined4 *)param_2 + 2);
  pbVar3 = (byte *)((undefined2 *)puVar2 + 7);
  pbVar3 = pbVar3 + *pbVar3 + 1;
  local_6 = 1;
  if (*pbVar3 != 0) {
    puVar7 = (ulong *)0xf7e;
    do {
      pbVar6 = pbVar3 + *pbVar3 + 2;
      uVar5 = ZEXT24(pbVar6 + 1);
      pbVar3 = pbVar6 + 3;
      if (((((ulong *)0xff9 < puVar7) ||
           ((uVar5 = *(ulong *)((undefined2 *)puVar2 + 5), (uVar5 & *(ulong *)0xf7a) != 0 &&
            (uVar5 = uVar5 & *puVar7, uVar5 != 0)))) && (*pbVar6 != 0)) &&
         (iVar4 = FUN_1320_03ee(param_1,(int)CONCAT31((int3)(uVar5 >> 8),*pbVar6)), iVar4 != 0)) {
        uStack_10 = *puVar2;
        local_12 = local_6;
        break;
      }
      puVar7 = puVar7 + 1;
      local_6 = local_6 + 1;
    } while (*pbVar3 != 0);
  }
  return CONCAT22(uStack_10,local_12);
}


