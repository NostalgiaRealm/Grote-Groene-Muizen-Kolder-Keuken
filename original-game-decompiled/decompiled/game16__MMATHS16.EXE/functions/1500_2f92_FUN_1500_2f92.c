
/* ==== FUN_1500_2f92 @ 1500:2f92 ==== 
 * signature: undefined __stdcall16far FUN_1500_2f92(void)
 * body: 1500:2f92-1500:2fca;1500:2fcc-1500:3038;1500:303a-1500:30fe;1500:3100-1500:3162;1500:3164-1500:31e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1500_2f92(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (long *)CONCAT22(DAT_1610_214e,(long *)0x877c);
  local_a = (long *)CONCAT22(DAT_1610_214e,(long *)0x8778);
  if (*(long *)0x877c + 8 < *(long *)0x8778) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = FUN_12e0_2a8e(8);
  }
  uVar5 = 0x1610;
  if (cVar3 != '\0') {
    uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
    puVar4 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
    *puVar4 = _DAT_1608_8780;
    puVar4[1] = _DAT_1608_8784;
    _DAT_1608_877c = _DAT_1608_877c + 8;
    _DAT_1608_8780 = 4;
    uVar5 = unaff_SS;
  }
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar4 = (undefined4 *)param_2;
  local_e = (undefined4 *)CONCAT22(*(undefined2 *)&DAT_1610_214e,(undefined4 *)0x8784);
  *(undefined4 *)0x8784 = puVar4[1];
  if (*local_6 + 8 < *local_a) {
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
  *local_e = *param_2;
  if (*local_6 + 8 < *local_a) {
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
  *local_e = puVar4[3];
  if (*local_6 + 8 < *local_a) {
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
  *local_e = puVar4[2];
  if (*local_6 + 8 < *local_a) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = FUN_12e0_2a8e(8);
  }
  if (cVar3 != '\0') {
    uVar5 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
    puVar4 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
    *puVar4 = _DAT_1608_8780;
    puVar4[1] = _DAT_1608_8784;
    _DAT_1608_877c = _DAT_1608_877c + 8;
    _DAT_1608_8780 = 4;
    uVar5 = unaff_SS;
  }
  *local_e = 0x80000004;
  FUN_1258_10d2();
  if (*(int *)0x8804 == 0) {
    puVar2 = *(undefined2 **)*local_e;
    *puVar2 = 0x5710;
    ((undefined2 *)puVar2)[1] = 0x1608;
    *param_1 = _DAT_1608_8780;
    ((undefined4 *)param_1)[1] = _DAT_1608_8784;
    FUN_1058_0230();
  }
  return;
}


