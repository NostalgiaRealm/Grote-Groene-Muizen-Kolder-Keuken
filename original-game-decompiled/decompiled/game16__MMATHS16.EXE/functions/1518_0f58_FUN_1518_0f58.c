
/* ==== FUN_1518_0f58 @ 1518:0f58 ==== 
 * signature: undefined __stdcall16far FUN_1518_0f58(void)
 * body: 1518:0f58-1518:106a;1518:106c-1518:107b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1518_0f58(undefined4 *param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined2 *puVar3;
  char cVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined2 uVar6;
  
  plVar2 = (long *)((int)*param_1 + 4);
  *plVar2 = *plVar2 + 1;
  if (*(long *)0x877c + 8 < *(long *)0x8778) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = FUN_12e0_2a8e(8);
  }
  uVar5 = 0x1610;
  if (cVar4 != '\0') {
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
    cVar4 = '\x01';
  }
  else {
    cVar4 = FUN_12e0_2a8e(8);
  }
  if (cVar4 != '\0') {
    uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
    *puVar1 = _DAT_1608_8780;
    puVar1[1] = _DAT_1608_8784;
    _DAT_1608_877c = _DAT_1608_877c + 8;
    _DAT_1608_8780 = 4;
    uVar5 = unaff_SS;
  }
  *(undefined4 *)0x8784 = 1;
  uVar6 = 0x1e0;
  puVar3 = (undefined2 *)((int)*(undefined4 *)*param_1 + 4);
  cVar4 = (*(code *)*puVar3)();
  if (cVar4 == '\0') {
    FUN_1058_0230(uVar6,param_1);
    FUN_11c8_0140();
  }
  else if (*(int *)0x8800 == 2) {
    FUN_1060_076e(0,0x20000);
    return;
  }
  return;
}


