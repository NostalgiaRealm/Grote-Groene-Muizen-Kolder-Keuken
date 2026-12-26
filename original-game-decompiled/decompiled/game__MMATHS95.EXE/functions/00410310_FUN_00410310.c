
/* ==== FUN_00410310 @ 00410310 ==== 
 * signature: undefined __stdcall FUN_00410310(void)
 * body: 00410310-004103cd
 */

void FUN_00410310(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  
  iVar4 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  DAT_00510928 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_005108e0 + DAT_005108dc);
    DAT_005108dc = iVar4 + 2;
    DAT_00510928 = CONCAT11(*pbVar1,*puVar2);
  }
  if ((0 < DAT_0051087c) &&
     (piVar6 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874), *piVar6 == 6)) {
    puVar3 = (undefined4 *)piVar6[1];
    cVar5 = (**(code **)(*(int *)*puVar3 + 4))
                      (puVar3,CONCAT22((short)((uint)*DAT_005108a4 >> 0x10),
                                       *(undefined2 *)
                                        (*DAT_005108a4 + 0x18 + (short)DAT_00510928 * 0xe)));
    if (cVar5 != '\0') {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x004103c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_005108a4 + 0x14 + (short)DAT_00510928 * 0xe))();
  return;
}


