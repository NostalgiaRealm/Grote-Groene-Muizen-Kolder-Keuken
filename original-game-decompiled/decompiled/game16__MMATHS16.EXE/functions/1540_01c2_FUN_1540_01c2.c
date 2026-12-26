
/* ==== FUN_1540_01c2 @ 1540:01c2 ==== 
 * signature: undefined __stdcall16far FUN_1540_01c2(void)
 * body: 1540:01c2-1540:0258;1540:025a-1540:02be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __stdcall16far
FUN_1540_01c2(undefined2 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  ulong uVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 local_3a [48];
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_4;
  
  puVar5 = (undefined2 *)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if ((param_3 != 10) && (param_3 != 0xc)) {
    uVar4 = 0;
    *param_2 = 0;
    *param_1 = 0x7fff;
    puVar5[1] = 0;
LAB_1540_02b7:
    return (uint)CONCAT31((int3)(uVar4 >> 8),1);
  }
  if (*(long *)0x877c + 8 < *(long *)0x8778) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = FUN_12e0_2a8e(8);
  }
  if (cVar1 != '\0') {
    uVar7 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
    puVar2 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
    *puVar2 = _DAT_1608_8780;
    puVar2[1] = _DAT_1608_8784;
    _DAT_1608_877c = _DAT_1608_877c + 8;
    _DAT_1608_8780 = 4;
  }
  puVar2 = (undefined4 *)FUN_10a0_1693(local_3a,unaff_SS);
  if ((char)puVar2 != '\0') {
    FUN_1058_0230();
    puVar8 = (undefined4 *)FUN_10d8_013c(param_4);
    local_4 = (undefined2)((ulong)puVar8 >> 0x10);
    puVar2 = (undefined4 *)puVar8;
    if (puVar8 != (undefined4 *)0x0) {
      *param_2 = 0;
      uVar9 = FUN_1018_045e(puVar8);
      local_8 = (undefined2)((ulong)uVar9 >> 0x10);
      *param_1 = (int)uVar9;
      puVar5[1] = local_8;
      local_a = *param_1;
      uVar3 = FUN_10a0_14be(&local_a,unaff_SS,*puVar2,puVar5,uVar6,param_2,local_3a,unaff_SS);
      uVar4 = (ulong)uVar3;
      goto LAB_1540_02b7;
    }
  }
  return (uint)puVar2 & 0xff00;
}


