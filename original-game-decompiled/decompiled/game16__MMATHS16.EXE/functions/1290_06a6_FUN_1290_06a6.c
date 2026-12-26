
/* ==== FUN_1290_06a6 @ 1290:06a6 ==== 
 * signature: undefined __cdecl16far FUN_1290_06a6(void)
 * body: 1290:06a6-1290:073d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1290_06a6(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  char cVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  
  if (*(long *)0x877c + 8 < *(long *)0x8778) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = FUN_12e0_2a8e(8);
  }
  uVar4 = 0x1610;
  if (cVar3 != '\0') {
    uVar4 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
    *puVar1 = _DAT_1608_8780;
    puVar1[1] = _DAT_1608_8784;
    _DAT_1608_877c = _DAT_1608_877c + 8;
    _DAT_1608_8780 = 4;
    uVar4 = unaff_SS;
  }
  uVar2 = *(undefined2 *)&DAT_1610_214e;
  *(undefined4 *)0x8780 = 4;
  *(undefined4 *)0x8784 = 0x80000000;
  FUN_1258_10d2();
  uVar4 = *(undefined2 *)0x8784;
  FUN_1058_0230();
  return uVar4;
}


