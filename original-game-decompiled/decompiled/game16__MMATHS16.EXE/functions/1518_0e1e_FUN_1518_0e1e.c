
/* ==== FUN_1518_0e1e @ 1518:0e1e ==== 
 * signature: undefined __stdcall16far FUN_1518_0e1e(void)
 * body: 1518:0e1e-1518:0e46;1518:0e48-1518:0f57
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __stdcall16far FUN_1518_0e1e(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  
  if (*(long *)0x877c + 8 < *(long *)0x8778) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = FUN_12e0_2a8e(8);
  }
  uVar5 = 0x1610;
  if (cVar3 != '\0') {
    uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
    *puVar1 = _DAT_1608_8780;
    puVar1[1] = _DAT_1608_8784;
    _DAT_1608_877c = _DAT_1608_877c + 8;
    _DAT_1608_8780 = 4;
    uVar5 = unaff_SS;
  }
  uVar6 = *(undefined2 *)&DAT_1610_216c;
  *(undefined4 *)0x8780 = 6;
  *(undefined4 *)0x8784 = param_1;
  if (*(long *)0x877c + 8 < *(long *)0x8778) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = FUN_12e0_2a8e(8);
  }
  if (cVar3 != '\0') {
    uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
    *puVar1 = _DAT_1608_8780;
    puVar1[1] = _DAT_1608_8784;
    _DAT_1608_877c = _DAT_1608_877c + 8;
    _DAT_1608_8780 = 4;
    uVar5 = unaff_SS;
  }
  *(undefined4 *)0x8784 = 1;
  uVar6 = 0x37;
  puVar2 = (undefined2 *)((int)*(undefined4 *)*param_1 + 4);
  cVar3 = (*(code *)*puVar2)();
  if (cVar3 == '\0') {
    FUN_1058_0230(uVar6,param_1);
    uVar4 = FUN_11c8_0140();
  }
  else {
    if (DAT_1608_8800 == 2) {
      FUN_1060_076e(0,0x20000);
    }
    uVar4 = 0x1608;
    if (DAT_1608_8838 == 4) {
      uVar4 = 0;
      if ((DAT_1608_883c._2_2_ | (uint)DAT_1608_883c) != 0) {
        return (uint)CONCAT31((uint3)(byte)((DAT_1608_883c._2_2_ | (uint)DAT_1608_883c) >> 8),1);
      }
    }
  }
  return uVar4 & 0xff00;
}


