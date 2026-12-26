
/* ==== FUN_1600_6548 @ 1600:6548 ==== 
 * signature: undefined __stdcall16far FUN_1600_6548(void)
 * body: 1600:6548-1600:65b4;1600:65b6-1600:65cb
 */

undefined2 __stdcall16far FUN_1600_6548(int param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined4 uStack_18;
  undefined4 local_e;
  
  uStack_18 = (long)param_1;
  local_e = (long)param_1;
  lVar3 = (long)param_2 % (local_e * 600);
  if (lVar3 / (uStack_18 * 0x3c) != 0) {
    iVar2 = (int)(lVar3 % (uStack_18 * 0x3c));
    if (iVar2 == 0) {
      uVar1 = (int)param_2 + 2;
    }
    else {
      if (iVar2 != 1) goto LAB_1600_65c1;
      uVar1 = (int)param_2 + 1;
    }
    param_2 = (ulong)uVar1;
  }
LAB_1600_65c1:
  return (int)param_2;
}


