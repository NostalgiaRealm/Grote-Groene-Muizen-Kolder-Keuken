
/* ==== FUN_004ef980 @ 004ef980 ==== 
 * signature: undefined __stdcall FUN_004ef980(undefined4 param_1, undefined2 * param_2, ushort param_3, uint * param_4, undefined4 param_5)
 * body: 004ef980-004efb14
 */

void FUN_004ef980(undefined4 param_1,undefined2 *param_2,ushort param_3,uint *param_4,
                 undefined4 param_5)

{
  ushort uVar1;
  undefined4 *puVar2;
  FARPROC pFVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_00401360(param_4);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = param_3 & 0xf0;
  if (uVar1 == 0x40) {
    if (puVar2[2] == 0) {
      (*(code *)*puVar2)(param_1,param_2,&DAT_0051b7c8,param_5);
    }
    else {
      pFVar3 = GetProcAddress((HMODULE)puVar2[3],s_ThunkCallGeneral32_0051b8f4);
      if (pFVar3 == (FARPROC)0x0) {
        return;
      }
      (*pFVar3)(param_1,param_2,&DAT_0051b7c8,puVar2[1],*puVar2,param_5);
    }
    goto switchD_004efac1_caseD_50;
  }
  switch(uVar1) {
  case 0x20:
    *param_2 = 1;
    break;
  case 0x30:
    *param_2 = 3;
    break;
  default:
    *param_2 = 4;
    break;
  case 0x50:
    break;
  case 0x60:
    *param_2 = 5;
    break;
  case 0x90:
    *param_2 = 9;
  }
  if (puVar2[2] == 0) {
    iVar4 = FUN_004f01e0((short)param_1,(int)(param_2 + 3),&DAT_0051b7c8,(undefined *)*puVar2,
                         param_5);
LAB_004efaae:
    *(int *)(param_2 + 1) = iVar4;
  }
  else {
    pFVar3 = GetProcAddress((HMODULE)puVar2[3],s_ThunkCallFixed32_0051b8e0);
    if (pFVar3 != (FARPROC)0x0) {
      iVar4 = (*pFVar3)(param_1,param_2 + 3,&DAT_0051b7c8,puVar2[1],*puVar2,param_5);
      goto LAB_004efaae;
    }
  }
  switch(uVar1) {
  case 0x20:
    if (*(int *)(param_2 + 1) != 0) {
      *param_2 = 1;
    }
    break;
  case 0x30:
    if (*(int *)(param_2 + 1) != 0) {
      *param_2 = 3;
    }
    break;
  default:
    *param_2 = 4;
    break;
  case 0x50:
    break;
  case 0x60:
    if (*(int *)(param_2 + 1) != 0) {
      *param_2 = 5;
    }
    break;
  case 0x90:
    if (*(int *)(param_2 + 1) != 0) {
      *param_2 = 9;
    }
  }
switchD_004efac1_caseD_50:
  FUN_00401390(param_4);
  return;
}


