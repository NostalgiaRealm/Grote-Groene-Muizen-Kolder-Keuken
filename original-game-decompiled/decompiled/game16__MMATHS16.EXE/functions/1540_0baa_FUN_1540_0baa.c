
/* ==== FUN_1540_0baa @ 1540:0baa ==== 
 * signature: undefined __stdcall16far FUN_1540_0baa(void)
 * body: 1540:0baa-1540:0d3c;1540:0d3e-1540:0dad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_1540_0baa(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  char cVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  if (piVar5[2] < 1) {
    *param_2 = 4;
    ((undefined4 *)param_2)[1] = (long)*param_1;
    return;
  }
  local_4 = 1;
  local_8 = (long *)CONCAT22(DAT_1610_2174,(long *)0x877c);
  local_c = (long *)CONCAT22(DAT_1610_2174,(long *)0x8778);
  if (*(long *)0x877c + 8 < *(long *)0x8778) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = FUN_12e0_2a8e(8);
  }
  if (cVar4 != '\0') {
    uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
    puVar1 = (undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x8774 + (int)*local_8);
    *puVar1 = _DAT_1608_8780;
    puVar1[1] = _DAT_1608_8784;
    *local_8 = *local_8 + 8;
    _DAT_1608_8780 = 4;
  }
  uVar7 = DAT_1610_2174;
  local_10 = (undefined4 *)CONCAT22(DAT_1610_2174,(undefined4 *)0x8780);
  *(undefined4 *)0x8780 = 4;
  uVar3 = DAT_1610_2174;
  iVar2 = piVar5[1];
  local_14 = (int *)CONCAT22(DAT_1610_2174,(int *)0x8784);
  *(int *)0x8784 = piVar5[2];
  *(int *)0x8786 = iVar2;
  if (0 < piVar5[4]) {
    if (*local_8 + 8 < *local_c) {
      cVar4 = '\x01';
    }
    else {
      cVar4 = FUN_12e0_2a8e(8);
    }
    if (cVar4 != '\0') {
      uVar8 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
      puVar1 = (undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x8774 + (int)*local_8);
      *puVar1 = *(undefined4 *)0x8780;
      puVar1[1] = *(undefined4 *)0x8784;
      *local_8 = *local_8 + 8;
      *(undefined4 *)0x8780 = 4;
    }
    *local_10 = 4;
    iVar2 = piVar5[3];
    *local_14 = piVar5[4];
    *(int *)0x8786 = iVar2;
    local_4 = 2;
  }
  if (*local_8 + 8 < *local_c) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = FUN_12e0_2a8e(8);
  }
  if (cVar4 != '\0') {
    uVar6 = (undefined2)((ulong)*DAT_1608_8774 >> 0x10);
    puVar1 = (undefined4 *)((int)*DAT_1608_8774 + DAT_1608_877c);
    *puVar1 = _DAT_1608_8780;
    puVar1[1] = _DAT_1608_8784;
    _DAT_1608_877c = _DAT_1608_877c + 8;
    _DAT_1608_8780 = 4;
  }
  *local_10 = 4;
  *local_14 = local_4;
  *(undefined2 *)0x8786 = 0x8000;
  FUN_1258_10d2();
  *param_2 = *(undefined4 *)0x8780;
  ((undefined4 *)param_2)[1] = *(undefined4 *)0x8784;
  FUN_1058_0230();
  return;
}


