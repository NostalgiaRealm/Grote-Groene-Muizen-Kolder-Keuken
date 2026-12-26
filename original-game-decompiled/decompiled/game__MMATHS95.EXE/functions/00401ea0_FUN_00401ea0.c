
/* ==== FUN_00401ea0 @ 00401ea0 ==== 
 * signature: undefined __stdcall FUN_00401ea0(int * param_1)
 * body: 00401ea0-00402011
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401ea0(int *param_1)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  short local_6;
  undefined2 uStack_4;
  short sStack_2;
  
  uVar4 = FUN_00401030(0);
  uStack_4 = (undefined2)uVar4;
  sStack_2 = (short)((uint)uVar4 >> 0x10);
  if ((param_1[3] != 0) && (sVar1 = (short)param_1[6], sVar1 != 0x12)) {
    bVar2 = false;
    switch(*(undefined1 *)(param_1[3] + 0xe)) {
    case 0:
    case 8:
    case 10:
      break;
    default:
      if ((sVar1 == 0) || (sVar1 == 1)) goto switchD_00401ed8_caseD_2;
      break;
    case 2:
    case 3:
    case 5:
    case 7:
    case 9:
    case 0xc:
    case 0xf:
switchD_00401ed8_caseD_2:
      bVar2 = true;
    }
    if (bVar2) {
      uVar4 = *(undefined4 *)(*param_1 + 2);
      uStack_4 = (undefined2)uVar4;
      sStack_2 = (short)((uint)uVar4 >> 0x10);
      bVar2 = FUN_00407fb0(uVar4,&local_6);
      if (!bVar2) {
        cVar3 = FUN_004a1f60((int *)param_1[3]);
        if (cVar3 == '\0') {
          DAT_00512d06 = 1;
        }
        _DAT_00512688 = DAT_005125be;
        return;
      }
    }
  }
  switch(param_1[5]) {
  case 1:
    FUN_004070b0(param_1);
    break;
  case 2:
  case 3:
  case 4:
  case 0xc:
  case 0xd:
  case 0xe:
    FUN_0041f1e0(param_1);
    break;
  case 5:
  case 6:
    FUN_0043d9d0(param_1);
    break;
  case 7:
  case 8:
  case 9:
  case 10:
    FUN_00418080(param_1);
    break;
  case 0xb:
    FUN_0049a100(param_1);
    break;
  case 0x10:
    if (param_1[3] == 0) break;
    switch(*(undefined1 *)(param_1[3] + 0xe)) {
    case 1:
    case 0xd:
      FUN_004070b0(param_1);
      break;
    case 2:
      FUN_0041d930(param_1);
      break;
    case 3:
      param_1[5] = 7;
      FUN_00418080(param_1);
      break;
    case 5:
      FUN_0049a100(param_1);
      break;
    case 7:
      FUN_004aac70(param_1);
      break;
    case 8:
      FUN_00421c90(param_1);
      break;
    case 9:
      FUN_004416f0(param_1);
      break;
    case 10:
      FUN_00498460(param_1);
      break;
    case 0xc:
      param_1[5] = 0x11;
      goto switchD_00401f45_caseD_11;
    case 0xf:
      FUN_0049c090(param_1);
    }
    break;
  case 0x11:
switchD_00401f45_caseD_11:
    FUN_0049a500(param_1);
  }
  if (sStack_2 != 0) {
    FUN_00407db0(CONCAT22(sStack_2,uStack_4),local_6);
  }
  return;
}


