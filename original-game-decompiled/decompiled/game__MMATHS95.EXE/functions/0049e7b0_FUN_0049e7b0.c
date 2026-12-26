
/* ==== FUN_0049e7b0 @ 0049e7b0 ==== 
 * signature: undefined __stdcall FUN_0049e7b0(int * param_1)
 * body: 0049e7b0-0049e859
 */

void FUN_0049e7b0(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *param_1;
  if ((*(char *)(iVar5 + 6) == '\0') || (*(char *)(iVar5 + 0xb) == '\0')) goto LAB_0049e850;
  iVar3 = FUN_0049e3d0(*(short *)(iVar5 + 0x3e));
  iVar5 = *param_1;
  if (*(char *)(iVar5 + 0x5c) == '\0') {
    uVar4 = *(uint *)(iVar5 + 0x1e);
    if (uVar4 == 0) {
      uVar4 = FUN_0049e3b0(*(short *)(iVar5 + 0x3e));
    }
  }
  else {
    uVar4 = (*(uint *)(iVar5 + 0x1a) == 0) - 1 & *(uint *)(iVar5 + 0x1a);
  }
  cVar1 = *(char *)(*param_1 + 0x5c);
  if (cVar1 == '\0') {
LAB_0049e814:
    if ((int)uVar4 <= iVar3) {
LAB_0049e818:
      *(undefined1 *)(*param_1 + 6) = 0;
      FUN_0049e860();
      return;
    }
  }
  else {
    if (iVar3 <= (int)uVar4) goto LAB_0049e818;
    if (cVar1 == '\0') goto LAB_0049e814;
  }
  iVar5 = FUN_0049e760(param_1);
  if (iVar5 != 0) {
    bVar2 = FUN_0049e880(param_1);
    if (!bVar2) {
      *(undefined1 *)(*param_1 + 6) = 0;
      FUN_0049e860();
      return;
    }
    FUN_0049db60(param_1);
  }
LAB_0049e850:
  FUN_0049e860();
  return;
}


