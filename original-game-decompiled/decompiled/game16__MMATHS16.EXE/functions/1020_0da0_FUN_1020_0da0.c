
/* ==== FUN_1020_0da0 @ 1020:0da0 ==== 
 * signature: undefined __stdcall16far FUN_1020_0da0(void)
 * body: 1020:0da0-1020:0e09
 */

undefined4 * __stdcall16far FUN_1020_0da0(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  bool bVar5;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1020_0e76(&local_a,unaff_SS);
  if ((int)param_2 < 0x20) {
    uVar1 = 1;
    iVar4 = 0;
    bVar2 = (byte)param_2;
    param_2 = param_2 & 0xff;
    while (bVar2 != 0) {
      bVar5 = CARRY2(uVar1,uVar1);
      uVar1 = uVar1 * 2;
      iVar4 = iVar4 * 2 + (uint)bVar5;
      bVar2 = (char)param_2 - 1;
      param_2 = (uint)bVar2;
    }
    local_a = CONCAT22(iVar4,uVar1);
  }
  else if ((int)param_2 < 0x40) {
    uVar1 = 1;
    iVar4 = 0;
    bVar2 = (byte)(param_2 - 0x20);
    uVar3 = param_2 - 0x20 & 0xff;
    while (bVar2 != 0) {
      bVar5 = CARRY2(uVar1,uVar1);
      uVar1 = uVar1 * 2;
      iVar4 = iVar4 * 2 + (uint)bVar5;
      bVar2 = (char)uVar3 - 1;
      uVar3 = (uint)bVar2;
    }
    local_6 = CONCAT22(iVar4,uVar1);
  }
  *param_1 = local_a;
  param_1[1] = local_6;
  return param_1;
}


