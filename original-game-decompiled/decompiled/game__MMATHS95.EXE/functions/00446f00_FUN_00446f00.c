
/* ==== FUN_00446f00 @ 00446f00 ==== 
 * signature: undefined __stdcall FUN_00446f00(void)
 * body: 00446f00-00446faa
 */

void FUN_00446f00(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_30 [10];
  undefined4 local_8;
  undefined4 local_4;
  
  piVar2 = (int *)(DAT_005193e0 + 0xe);
  piVar3 = local_30;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  if (*(int *)(DAT_005193e0 + 2) == 0) {
    local_8 = 0;
    local_4 = 0x10001;
  }
  else {
    local_8 = *(undefined4 *)(*(int *)(DAT_005193e0 + 2) + 0x30);
    local_4 = *(undefined4 *)(*(int *)(DAT_005193e0 + 2) + 0x34);
  }
  if (local_30[0] != 0) {
    FUN_0048e2d0((short *)((int)&local_8 + 2),(short *)&local_8);
    if (local_30[1] != 0) {
      FUN_0048e6b0((short *)((int)&local_4 + 2),(short *)&local_4);
    }
  }
  piVar2 = local_30;
  piVar3 = (int *)(DAT_005193e0 + 0xe);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  *(undefined4 *)(DAT_005193e0 + 0x10e) = 1;
  return;
}


