
/* ==== FUN_004b1be0 @ 004b1be0 ==== 
 * signature: undefined __stdcall FUN_004b1be0(int * param_1, undefined4 param_2, int param_3)
 * body: 004b1be0-004b1c6d
 */

void FUN_004b1be0(int *param_1,undefined4 param_2,int param_3)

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
  if (param_3 < 0) {
    bVar2 = true;
  }
  else if (param_3 == 0) {
    if ((*(int *)(iVar1 + 0x1e) == 0) || (*(int *)(iVar1 + 0x22) <= *(int *)(iVar1 + 0x1e))) {
      bVar2 = true;
    }
    else {
      *(undefined4 *)(iVar1 + 0x1a) = 0;
    }
  }
  else {
    *(int *)(iVar1 + 0x1a) = iVar4;
    if (*(int *)(iVar1 + 0x1e) == 0) {
      iVar4 = *(int *)(iVar1 + 0x22);
    }
    else if (iVar4 <= *(int *)(iVar1 + 0x1e)) goto LAB_004b1c48;
    *(int *)(iVar1 + 0x1e) = iVar4;
  }
LAB_004b1c48:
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


