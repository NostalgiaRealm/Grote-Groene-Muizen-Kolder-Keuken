
/* ==== FUN_0045a460 @ 0045a460 ==== 
 * signature: undefined __stdcall FUN_0045a460(void)
 * body: 0045a460-0045a545
 */

void FUN_0045a460(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_110 [2];
  byte local_108 [264];
  
  piVar2 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  iVar4 = *piVar2;
  puVar1 = (undefined4 *)piVar2[1];
  if (DAT_00510960 == (int *)0x0) {
    DAT_00510960 = (int *)FUN_00459ec0();
  }
  local_110[0] = 2;
  local_110[1] = 0;
  if (iVar4 != 1) {
    if (iVar4 != 4) {
      FUN_004ddfb0(10);
      return;
    }
    iVar4 = (int)puVar1 + -1;
    if (-1 < iVar4) {
      iVar3 = FUN_00459e10(DAT_00510960);
      if (iVar4 < iVar3) {
        FUN_0046baa0(DAT_00510960,iVar4,local_110);
        goto LAB_0045a51b;
      }
    }
    FUN_004ddfb0(0x36);
    return;
  }
  FUN_00414420(puVar1,local_108);
  FUN_0045a430(local_108,local_110);
LAB_0045a51b:
  FUN_004106f0(local_110);
  return;
}


