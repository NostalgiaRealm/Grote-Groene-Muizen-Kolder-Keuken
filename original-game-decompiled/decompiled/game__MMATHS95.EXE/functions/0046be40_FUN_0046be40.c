
/* ==== FUN_0046be40 @ 0046be40 ==== 
 * signature: undefined __stdcall FUN_0046be40(void)
 * body: 0046be40-0046bee8
 */

void FUN_0046be40(void)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined2 uVar5;
  int *piVar6;
  ushort uVar7;
  
  iVar3 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  uVar7 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    uVar7 = CONCAT11(*pbVar1,*(undefined1 *)(*DAT_005108e0 + DAT_005108dc));
    DAT_005108dc = iVar3 + 2;
  }
  if (((0 < DAT_0051087c) &&
      (piVar6 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874), *piVar6 == 6)) &&
     (puVar2 = (undefined4 *)piVar6[1],
     cVar4 = (**(code **)(*(int *)*puVar2 + 4))
                       (puVar2,CONCAT22((short)((uint)((short)uVar7 * 7) >> 0x10),
                                        *(undefined2 *)(*DAT_005108a4 + 0x18 + (short)uVar7 * 0xe)))
     , cVar4 != '\0')) {
    return;
  }
  puVar2 = DAT_0051090e;
  if (DAT_0051090e != (undefined4 *)0x0) {
    uVar5 = FUN_0041af70(uVar7);
    (**(code **)(*(int *)*puVar2 + 0x24))(puVar2,uVar5);
  }
  return;
}


