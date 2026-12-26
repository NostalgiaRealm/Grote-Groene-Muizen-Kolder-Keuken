
/* ==== FUN_0042c190 @ 0042c190 ==== 
 * signature: undefined __stdcall FUN_0042c190(int * param_1, undefined2 * param_2)
 * body: 0042c190-0042c35f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042c190(int *param_1,undefined2 *param_2)

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  short sVar4;
  uint local_34;
  undefined4 local_30;
  undefined1 local_2c [44];
  
  if ((DAT_0051989c != '\0') && (param_1 == DAT_0050f484)) {
    return;
  }
  uVar3 = FUN_0042c040((int)local_2c,param_1);
  if ((char)uVar3 == '\0') {
    return;
  }
  if (*(char *)(*param_1 + 0x49) == '\0') {
    local_34 = *(uint *)(DAT_00512ac6 + 0x10);
    local_30 = *(undefined4 *)(DAT_00512ac6 + 0x14);
    *(char *)(*param_1 + 0x49) = '\x01';
    FUN_00450900(&local_34);
    bVar2 = FUN_004692a0();
    if (bVar2) {
      FUN_00431300('\0');
    }
  }
  puVar1 = (uint *)(param_2 + 5);
  local_34 = *puVar1;
  FUN_00404f10((short *)puVar1);
  switch(*param_2) {
  case 0:
    if (*(char *)(DAT_005125f0 + 0x396) == '\0') {
      FUN_00405980();
      *(undefined1 *)(DAT_005125f0 + 0x397) = 0;
    }
    break;
  case 1:
    FUN_00457270((int)DAT_00512ac6);
    FUN_004c8450(DAT_005125d4);
    DAT_0051989c = 1;
    DAT_0050f484 = param_1;
    FUN_004ce5d0();
    DAT_0051989c = '\0';
    switch(*(undefined4 *)(param_2 + 1)) {
    case 4:
      FUN_00494550((int)DAT_00512ac6,local_34);
      FUN_00405fb0(0x15);
      break;
    case 5:
      FUN_00499860(param_1,DAT_00512ac6,*puVar1);
      sVar4 = 0x17;
      goto LAB_0042c336;
    case 6:
      goto switchD_0042c228_caseD_6d;
    case 7:
    case 8:
      FUN_00494a40(DAT_00512ac6,(short)*(undefined4 *)(param_2 + 1),'\0');
      FUN_00405fb0(0x16);
    }
    break;
  case 2:
    FUN_004cdd20();
    break;
  case 3:
  case 5:
    FUN_004c8450(DAT_005125d4);
    FUN_004cea40();
    break;
  case 4:
    FUN_004cdd70();
    break;
  case 6:
    FUN_004684d0();
    FUN_004646f0(param_1,DAT_00512ac6);
    break;
  case 8:
    if ((*(byte *)(param_2 + 7) & 1) == 0) {
      FUN_00405fb0(0x12);
    }
    else {
      FUN_00405fb0(0x11);
    }
    break;
  case 0xd:
    sVar4 = 0x16;
LAB_0042c336:
    FUN_00405fb0(sVar4);
    break;
  case 0x6d:
switchD_0042c228_caseD_6d:
    FUN_004998d0(param_1);
  }
  ram0x0051257a = local_34;
  FUN_0042c110(param_1,(int)local_2c);
  return;
}


