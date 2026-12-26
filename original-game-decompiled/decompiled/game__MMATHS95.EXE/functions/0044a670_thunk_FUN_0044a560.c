
/* ==== thunk_FUN_0044a560 @ 0044a670 ==== 
 * signature: uint * __stdcall thunk_FUN_0044a560(void)
 * body: 0044a670-0044a674
 * thunk to: FUN_0044a560
 */

uint * thunk_FUN_0044a560(void)

{
  uint uVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  
  bVar2 = false;
  puVar5 = (uint *)FUN_0040dd10(0x26);
  if (puVar5 != (uint *)0x0) {
    *(undefined2 *)*puVar5 = 0;
    puVar6 = thunk_FUN_0040de60();
    *(uint **)(*puVar5 + 2) = puVar6;
    uVar1 = *puVar5;
    if (*(int *)(uVar1 + 2) != 0) {
      uVar7 = FUN_0040dd10(0x10);
      *(undefined4 *)(uVar1 + 6) = uVar7;
      uVar1 = *puVar5;
      if (*(int *)(uVar1 + 6) != 0) {
        uVar7 = FUN_0040dd10(0x10);
        *(undefined4 *)(uVar1 + 10) = uVar7;
        if (*(int *)(*puVar5 + 10) != 0) {
          *(undefined2 *)(*puVar5 + 0xe) = 0xffff;
          uVar7 = FUN_0040dd10(0x10);
          *(undefined4 *)(*puVar5 + 0x10) = uVar7;
          puVar3 = DAT_00514590;
          uVar1 = *puVar5;
          if (*(int *)(uVar1 + 0x10) != 0) {
            bVar2 = true;
            *(undefined4 *)(uVar1 + 0x14) = *DAT_00514590;
            *(undefined4 *)(uVar1 + 0x18) = puVar3[1];
          }
        }
      }
    }
    *(undefined4 *)(*puVar5 + 0x1c) = 0;
    iVar4 = DAT_005193e0;
    uVar1 = *puVar5;
    *(undefined4 *)(uVar1 + 0x20) = *(undefined4 *)(DAT_005193e0 + 0xf2);
    *(undefined2 *)(uVar1 + 0x24) = *(undefined2 *)(iVar4 + 0xf6);
  }
  if ((!bVar2) && (puVar5 != (uint *)0x0)) {
    FUN_004444e0(puVar5);
    puVar5 = (uint *)0x0;
  }
  return puVar5;
}


