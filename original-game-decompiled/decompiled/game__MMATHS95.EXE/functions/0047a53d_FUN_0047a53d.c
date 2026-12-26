
/* ==== FUN_0047a53d @ 0047a53d ==== 
 * signature: undefined __stdcall FUN_0047a53d(undefined2 * param_1, undefined2 * param_2)
 * body: 0047a53d-0047a5f1
 */

void FUN_0047a53d(undefined2 *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 in_EAX;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  bool bVar9;
  uint local_8;
  
  uVar1 = DAT_005137dc;
  uVar5 = CONCAT22((short)((uint)in_EAX >> 0x10),DAT_005137b4);
  if (DAT_005137b4 < DAT_005137fe) {
    iVar7 = (int)param_2 + 1;
    uVar2 = *param_2;
    sVar3 = DAT_005137b4 - 1;
    uVar5 = DAT_005137b8;
    while( true ) {
      do {
        *param_1 = uVar2;
        param_1 = param_1 + 1;
        bVar9 = uVar1 <= uVar5;
        uVar5 = uVar5 - uVar1;
      } while (bVar9 && uVar5 != 0);
      uVar5 = uVar5 + 0x10000;
      if (sVar3 == 0) break;
      puVar8 = (undefined2 *)(iVar7 + 1);
      iVar7 = iVar7 + 2;
      uVar2 = *puVar8;
      sVar3 = sVar3 + -1;
    }
    return;
  }
  local_8 = 0;
  uVar6 = DAT_005137b8;
  uVar4 = DAT_005137fe;
  do {
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),*param_2);
    if (local_8 < uVar5) {
      local_8 = uVar5;
    }
    bVar9 = uVar6 < uVar1;
    uVar6 = uVar6 - uVar1;
    if (bVar9 || uVar6 == 0) {
      *param_1 = *param_2;
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        return;
      }
      uVar6 = uVar6 + 0x10000;
      param_1 = param_1 + 1;
      local_8 = 0;
    }
    param_2 = param_2 + 1;
  } while( true );
}


