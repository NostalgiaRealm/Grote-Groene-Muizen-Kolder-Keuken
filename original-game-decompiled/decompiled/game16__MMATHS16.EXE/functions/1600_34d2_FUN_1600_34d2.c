
/* ==== FUN_1600_34d2 @ 1600:34d2 ==== 
 * signature: undefined __stdcall16far FUN_1600_34d2(void)
 * body: 1600:34d2-1600:351a;1600:351c-1600:3523
 */

uint __stdcall16far FUN_1600_34d2(int *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  iVar2 = FUN_1148_16ea(param_3);
  uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  uVar3 = *(int *)((int)DAT_1610_29f0 + 0x26) + 1;
  if ((iVar2 < (int)uVar3) &&
     (uVar3 = iVar2 * 4, uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28),
     *(int *)((int)uVar1 + uVar3 + -4) == param_3)) {
    if ((param_2 | (uint)param_1) != 0) {
      *param_1 = iVar2;
    }
    return CONCAT11((char)((param_2 | (uint)param_1) >> 8),1);
  }
  return uVar3 & 0xff00;
}


