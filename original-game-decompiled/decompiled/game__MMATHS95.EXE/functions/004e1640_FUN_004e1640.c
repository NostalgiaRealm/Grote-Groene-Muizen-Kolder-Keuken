
/* ==== FUN_004e1640 @ 004e1640 ==== 
 * signature: undefined __stdcall FUN_004e1640(void)
 * body: 004e1640-004e1712
 */

void FUN_004e1640(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_8 [2];
  
  piVar2 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  iVar4 = *piVar2;
  puVar1 = (undefined4 *)piVar2[1];
  if (DAT_00510964 == (int *)0x0) {
    FUN_004ddfb0(0x4b);
    return;
  }
  local_8[0] = 2;
  local_8[1] = 0;
  if (iVar4 != 1) {
    if (iVar4 != 4) {
      FUN_004ddfb0(10);
      return;
    }
    iVar4 = (int)puVar1 + -1;
    if (-1 < iVar4) {
      iVar3 = FUN_00459e10(DAT_00510964);
      if (iVar4 < iVar3) {
        FUN_0046baa0(DAT_00510964,iVar4,local_8);
        goto LAB_004e16ee;
      }
    }
    FUN_004ddfb0(0x4b);
    return;
  }
  FUN_004e1400(puVar1,local_8);
LAB_004e16ee:
  FUN_004106f0(local_8);
  return;
}


