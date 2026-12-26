
/* ==== FUN_0047e480 @ 0047e480 ==== 
 * signature: undefined __stdcall FUN_0047e480(ushort param_1)
 * body: 0047e480-0047e597
 */

void FUN_0047e480(ushort param_1)

{
  ushort uVar1;
  bool bVar2;
  ushort uVar3;
  short sVar4;
  undefined3 extraout_var;
  int *piVar5;
  int iVar6;
  int iVar7;
  ushort local_2;
  
  uVar1 = DAT_0050e8b8;
  iVar7 = 0;
  if (param_1 == 0xffff) {
    uVar3 = FUN_0047dee0(DAT_0050e8b8);
    param_1 = uVar1;
  }
  else {
    uVar3 = DAT_0050e9f8;
    if (param_1 != 0) {
      uVar3 = FUN_0047dee0(param_1);
      bVar2 = FUN_0047df10(param_1);
      iVar7 = CONCAT31(extraout_var,bVar2);
    }
  }
  local_2 = param_1 & 0xff;
  if (DAT_00518720 == 0) {
    DAT_00518754 = 0;
    if (((DAT_00518744 != 0) && (sVar4 = FUN_0047dd40(param_1), -1 < sVar4)) && (iVar7 != 0)) {
      piVar5 = (int *)FUN_0047dd10(sVar4);
      iVar6 = FUN_0047d6d0(*piVar5);
      if (iVar6 != 0) {
        if (DAT_0051874c == 0) {
          return;
        }
        local_2 = DAT_0051874c - 1;
        DAT_0051874c = 0;
      }
    }
    if (((param_1 != 0xffff) && (local_2 == 0xff)) &&
       (iVar6 = FUN_0047fe90(uVar3,(short *)&local_2), iVar6 == 0)) {
      uVar3 = 0;
    }
    DAT_00518730 = (uint)uVar3;
    if (iVar7 == 0) {
      FUN_0047eb80(uVar3);
    }
    DAT_00518730 = DAT_00518730 << 0x10;
    DAT_00518730 = DAT_00518730 | local_2 + 1;
    FUN_00476370(1);
    return;
  }
  DAT_00518754 = param_1;
  return;
}


