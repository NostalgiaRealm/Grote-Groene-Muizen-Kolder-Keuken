
/* ==== thunk_FUN_0040de60 @ 0040e020 ==== 
 * signature: uint * __stdcall thunk_FUN_0040de60(void)
 * body: 0040e020-0040e024
 * thunk to: FUN_0040de60
 */

uint * thunk_FUN_0040de60(void)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  HDC hdc;
  ushort uStack_2;
  
  hdc = DAT_005193e4;
  if (DAT_005193e0 != 0) {
    hdc = *(HDC *)(DAT_005193e0 + 10);
  }
  puVar5 = FUN_0040ac10(0x54);
  if (puVar5 != (uint *)0x0) {
    uStack_2 = FUN_0040dd40(hdc,(undefined2 *)0x0);
    if (((DAT_005145d0 != (int *)0x0) && ((int *)*DAT_005145d0 != (int *)0x0)) &&
       (piVar3 = *(int **)(*(int *)*DAT_005145d0 + 0x16), piVar3 != (int *)0x0)) {
      uStack_2 = *(ushort *)(*piVar3 + 0x20);
    }
    sVar1 = *(short *)(DAT_00514570 + 0xc);
    sVar2 = *(short *)(DAT_00514570 + 10);
    iVar6 = (int)(short)uStack_2 * (int)sVar1;
    *(undefined4 *)*puVar5 = 0x7fff;
    *(ushort *)(*puVar5 + 4) =
         (short)((int)(iVar6 + (iVar6 >> 0x1f & 7U)) >> 3) + 1U & 0x3ffe | 0x8000;
    *(undefined2 *)(*puVar5 + 6) = 0;
    *(undefined2 *)(*puVar5 + 8) = 0;
    *(short *)(*puVar5 + 10) = sVar2 + -1;
    *(short *)(*puVar5 + 0xc) = sVar1 + -1;
    *(undefined2 *)(*puVar5 + 0xe) = 0xc000;
    *(undefined2 *)(*puVar5 + 0x10) = 0;
    *(undefined4 *)(*puVar5 + 0x12) = 0;
    iVar6 = GetDeviceCaps(hdc,0x58);
    *(int *)(*puVar5 + 0x16) = iVar6 << 0x10;
    iVar6 = GetDeviceCaps(hdc,0x5a);
    *(int *)(*puVar5 + 0x1a) = iVar6 << 0x10;
    *(undefined2 *)(*puVar5 + 0x1e) = 0;
    *(ushort *)(*puVar5 + 0x20) = uStack_2;
    *(undefined2 *)(*puVar5 + 0x22) = 1;
    *(undefined2 *)(*puVar5 + 0x24) = *(undefined2 *)(*puVar5 + 0x20);
    *(undefined4 *)(*puVar5 + 0x26) = 0;
    uVar7 = FUN_0040dd10(0x10);
    *(undefined4 *)(*puVar5 + 0x2a) = uVar7;
    *(undefined4 *)(*puVar5 + 0x2e) = 0;
    *(undefined2 *)(*puVar5 + 0x32) = 0x10;
    *(undefined4 *)(*puVar5 + 0x34) = 0;
    *(undefined4 *)(*puVar5 + 0x3c) = 0;
    *(undefined4 *)(*puVar5 + 0x40) = 0;
    *(undefined4 *)(*puVar5 + 0x38) = 0;
    *(undefined4 *)(*puVar5 + 0x44) = 0;
    *(undefined4 *)(*puVar5 + 0x48) = 0;
    *(undefined4 *)(*puVar5 + 0x4c) = 0;
    *(undefined4 *)(*puVar5 + 0x50) = 0;
    if (8 < (short)uStack_2) {
      *(undefined2 *)(*puVar5 + 0x1e) = 0x10;
      *(undefined2 *)(*puVar5 + 0x22) = 3;
      uVar4 = *puVar5;
      if (*(short *)(uVar4 + 0x20) == 0x10) {
        *(undefined2 *)(uVar4 + 0x24) = 5;
      }
      else {
        *(undefined2 *)(uVar4 + 0x24) = 8;
        if (*(short *)(*puVar5 + 0x20) == 0x20) {
          *(undefined2 *)(*puVar5 + 0x22) = 4;
        }
      }
    }
    if (*(int *)(*puVar5 + 0x2a) == 0) {
      FUN_0040b0f0(puVar5);
      puVar5 = (uint *)0x0;
    }
    return puVar5;
  }
  return (uint *)0x0;
}


