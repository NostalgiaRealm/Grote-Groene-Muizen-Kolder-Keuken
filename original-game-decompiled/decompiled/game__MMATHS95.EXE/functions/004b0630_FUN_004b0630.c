
/* ==== FUN_004b0630 @ 004b0630 ==== 
 * signature: undefined __stdcall FUN_004b0630(int * param_1, uint param_2)
 * body: 004b0630-004b0720
 */

void FUN_004b0630(int *param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = FUN_0049e460(param_1);
  cVar1 = *(char *)(*param_1 + 0x5c);
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    cVar2 = FUN_0049e1d0();
    if (cVar2 != '\0') {
      *(undefined1 *)(*param_1 + 0x5c) = 1;
    }
  }
  else {
    *(undefined1 *)(*param_1 + 0x5c) = 0;
  }
  bVar3 = FUN_0049e5f0(param_1);
  uVar5 = FUN_0049e5b0(param_1);
  cVar2 = DAT_00512670;
  if ((char)uVar5 != '\0') {
    if (((bVar3) || (iVar4 == 0)) || (*(char *)(*param_1 + 0x5c) != cVar1)) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
  }
  iVar4 = ((int)((param_2 & 0xffff) * 1000) >> 0x10) + ((int)param_2 >> 0x10) * 1000;
  FUN_0049e4b0(param_1,iVar4);
  if (iVar4 == 0) {
    FUN_004b0cc0(param_1);
  }
  else {
    if (bVar3) {
      iVar4 = *param_1;
      if ((*(int *)(iVar4 + 0x1e) == 0) && (*(char *)(iVar4 + 0x5c) != '\0')) {
        FUN_0049e250(param_1);
      }
      else if ((*(int *)(iVar4 + 0x1a) == 0) && (*(char *)(iVar4 + 0x5c) == '\0')) {
        FUN_0049e230(param_1);
      }
    }
    if (cVar2 != '\0') {
      FUN_004b0c70(param_1);
      return;
    }
  }
  return;
}


