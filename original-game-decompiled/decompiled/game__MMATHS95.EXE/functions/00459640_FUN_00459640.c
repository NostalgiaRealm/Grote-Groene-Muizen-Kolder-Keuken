
/* ==== FUN_00459640 @ 00459640 ==== 
 * signature: int __stdcall FUN_00459640(uint param_1, uint param_2)
 * body: 00459640-00459745
 */

int FUN_00459640(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 local_4;
  
  iVar3 = (param_2 & 0xffff) * 0xfe + 6 + DAT_005124ac;
  if (param_1 == 0) {
    param_1 = FUN_004592f0(0x5622,2,8);
  }
  FUN_0044b310(param_2);
  local_4 = 1;
  while( true ) {
    *(uint *)(iVar3 + 200) = param_1;
    bVar1 = true;
    if (param_1 == 0) break;
    uVar5 = 0;
    if (*(short *)(DAT_005124ac + 0x814) != 0) {
      do {
        iVar2 = FUN_00410fa0(param_1,1);
        *(int *)(iVar3 + 0xcc + uVar5 * 4) = iVar2;
        if (iVar2 == 0) {
          bVar1 = false;
          local_4 = 0;
        }
        uVar4 = (short)uVar5 + 1;
        uVar5 = (uint)uVar4;
      } while (uVar4 < *(ushort *)(DAT_005124ac + 0x814));
    }
    if (bVar1) break;
    param_1 = param_1 >> 1;
    FUN_0044b310(param_2);
  }
  if ((((local_4 != 0) && (*(int *)(iVar3 + 0xf4) != 0)) && (*(int *)(iVar3 + 0xf4) != 0x6f6f6e)) &&
     (iVar3 = FUN_004afa10(iVar3), iVar3 == 0)) {
    FUN_0044b310(param_2);
    local_4 = 0;
  }
  return local_4;
}


