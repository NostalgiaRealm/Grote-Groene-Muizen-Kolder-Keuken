
/* ==== FUN_004e1580 @ 004e1580 ==== 
 * signature: undefined4 __stdcall FUN_004e1580(int param_1)
 * body: 004e1580-004e1636
 */

undefined4 FUN_004e1580(int param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 in_EAX;
  int iVar3;
  uint uVar4;
  int local_8;
  uint *local_4;
  
  if (DAT_00510964 == (int *)0x0) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  iVar3 = FUN_00459e10(DAT_00510964);
  iVar1 = iVar3;
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
    FUN_0046baa0(DAT_00510964,iVar1,&local_8);
    uVar4 = FUN_004e13e0(&local_8);
    puVar2 = local_4;
    if (((char)uVar4 != '\0') && (uVar4 = *local_4, *(int *)(uVar4 + 0x14) == param_1)) {
      if (0 < *(int *)(uVar4 + 0xc)) {
        uVar4 = FUN_004ddfe0(0x60);
        return uVar4 & 0xffffff00;
      }
      if ((*(uint *)(uVar4 + 8) & 1) != 0) {
        FUN_004e1520((int *)local_4);
      }
      FUN_004e1210((int *)puVar2);
      FUN_0046bb30(DAT_00510964,iVar1);
    }
    iVar3 = FUN_0040eb40(local_8,local_4);
  } while( true );
}


