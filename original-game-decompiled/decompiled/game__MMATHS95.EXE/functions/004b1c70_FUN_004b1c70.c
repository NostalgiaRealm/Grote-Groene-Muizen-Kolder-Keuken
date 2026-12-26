
/* ==== FUN_004b1c70 @ 004b1c70 ==== 
 * signature: undefined __stdcall FUN_004b1c70(int * param_1, undefined4 param_2, int param_3)
 * body: 004b1c70-004b1d08
 */

void FUN_004b1c70(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x22) == 0) {
    uVar3 = FUN_004f4c14();
    *(undefined4 *)(iVar1 + 0x22) = uVar3;
  }
  iVar4 = FUN_004b1b60(param_2,param_3);
  bVar2 = false;
  iVar1 = *param_1;
  if (param_3 < 1) {
    bVar2 = true;
  }
  else if (iVar4 < *(int *)(iVar1 + 0x22)) {
    *(int *)(iVar1 + 0x1e) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(iVar1 + 0x1e) = *(undefined4 *)(iVar1 + 0x22);
    }
    else if (iVar4 < *(int *)(iVar1 + 0x1a)) {
      *(int *)(iVar1 + 0x1e) = *(int *)(iVar1 + 0x1a);
    }
    if (*(int *)(iVar1 + 0x1a) == -1) {
      *(undefined4 *)(iVar1 + 0x1a) = 0;
    }
  }
  else if (*(int *)(iVar1 + 0x1a) < 1) {
    bVar2 = true;
  }
  else {
    *(int *)(iVar1 + 0x1e) = *(int *)(iVar1 + 0x22);
  }
  if (bVar2) {
    *(undefined4 *)(iVar1 + 0x1a) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x1e) = 0;
    *(undefined1 *)(iVar1 + 7) = 0;
  }
  else {
    *(undefined1 *)(iVar1 + 7) = 1;
  }
  FUN_004b2610();
  return;
}


