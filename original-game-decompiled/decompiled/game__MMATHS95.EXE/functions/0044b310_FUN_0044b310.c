
/* ==== FUN_0044b310 @ 0044b310 ==== 
 * signature: undefined __stdcall FUN_0044b310(uint param_1)
 * body: 0044b310-0044b379
 */

void FUN_0044b310(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  ushort uVar4;
  
  uVar4 = 0;
  iVar1 = (param_1 & 0xffff) * 0xfe + 6 + DAT_005124ac;
  if (*(short *)(DAT_005124ac + 0x814) != 0) {
    do {
      puVar2 = (undefined4 *)(iVar1 + 0xcc + (uint)uVar4 * 4);
      puVar3 = (uint *)*puVar2;
      if (puVar3 != (uint *)0x0) {
        FUN_0040eb00(puVar3);
        *puVar2 = 0;
        *(undefined4 *)(iVar1 + 200) = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(DAT_005124ac + 0x814));
  }
  FUN_0044b250(iVar1);
  return;
}


