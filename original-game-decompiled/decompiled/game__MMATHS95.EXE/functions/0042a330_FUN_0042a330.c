
/* ==== FUN_0042a330 @ 0042a330 ==== 
 * signature: undefined4 __stdcall FUN_0042a330(int * param_1, int * param_2)
 * body: 0042a330-0042a3e2
 */

undefined4 FUN_0042a330(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  short sVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *local_8;
  
  uVar8 = 0;
  local_8 = (uint *)0x0;
  puVar4 = FUN_0040e030(0x2a00);
  if (puVar4 != (ushort *)0x0) {
    local_8 = FUN_0040ac10(0x10000);
    if (local_8 != (uint *)0x0) {
      uVar9 = *local_8;
      iVar2 = *param_2;
      iVar3 = *param_1;
      sVar7 = *(short *)(iVar3 + 6) + 1;
      FUN_0042b2a0(uVar9,(undefined1 *)puVar4,iVar3,sVar7);
      do {
        uVar8 = FUN_00427720(uVar9,(char *)puVar4,sVar7);
      } while (0 < (short)uVar8);
      sVar7 = -0x8000;
      puVar6 = (undefined1 *)(iVar2 + 6);
      puVar5 = puVar6;
      do {
        puVar1 = (undefined1 *)(uVar9 + 1);
        uVar9 = uVar9 + 2;
        *puVar5 = *puVar1;
        puVar5 = puVar5 + 1;
        sVar7 = sVar7 + -1;
      } while (sVar7 != 0);
      uVar8 = 1;
      *puVar6 = *(undefined1 *)(iVar3 + 6);
      *(undefined1 *)(iVar2 + 0x8005) = 0;
    }
    if (puVar4 != (ushort *)0x0) {
      FUN_0040dd20((uint)puVar4);
    }
  }
  if (local_8 != (uint *)0x0) {
    FUN_0040b0f0(local_8);
  }
  return uVar8;
}


