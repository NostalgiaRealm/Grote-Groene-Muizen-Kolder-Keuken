
/* ==== FUN_004ed350 @ 004ed350 ==== 
 * signature: int __stdcall FUN_004ed350(void)
 * body: 004ed350-004ed41f
 */

int FUN_004ed350(void)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined2 uStack_2;
  
  puVar2 = FUN_00437f90(1);
  iVar6 = 0;
  FUN_004a8250();
  iVar3 = FUN_00470240((int *)puVar2);
  uVar4 = FUN_00401000((short)((uint)iVar3 >> 0x10),(short)iVar3);
  while (iVar3 != -1) {
    sVar1 = (short)uVar4;
    if ((((0 < sVar1) && (sVar1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
        (uStack_2 = (short)((uint)uVar4 >> 0x10), 0 < uStack_2)) &&
       (uStack_2 <=
        *(short *)(*DAT_0051a670 + 0xe +
                  *(short *)(*(int *)*DAT_005125f0 + 8 + sVar1 * 0x18) * 0x166))) {
      iVar5 = FUN_00407c40(uVar4,0x15,0,0);
      iVar6 = iVar6 + iVar5;
    }
    iVar3 = FUN_004f3920((int *)puVar2,iVar3);
    uVar4 = FUN_00401000((short)((uint)iVar3 >> 0x10),(short)iVar3);
  }
  FUN_00438000(puVar2);
  return iVar6;
}


