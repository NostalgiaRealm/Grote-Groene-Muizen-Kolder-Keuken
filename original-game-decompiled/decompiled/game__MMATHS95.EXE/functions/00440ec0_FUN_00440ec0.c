
/* ==== FUN_00440ec0 @ 00440ec0 ==== 
 * signature: undefined __stdcall FUN_00440ec0(void)
 * body: 00440ec0-00440f77
 */

void FUN_00440ec0(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar4 = DAT_005108dc;
  pbVar1 = (byte *)(*DAT_005108e0 + DAT_005108dc);
  DAT_00510926 = (ushort)*pbVar1;
  DAT_005108dc = DAT_005108dc + 1;
  if ((DAT_005108f6 & 0x40) == 0) {
    puVar2 = (undefined1 *)(*DAT_005108e0 + DAT_005108dc);
    DAT_005108dc = iVar4 + 2;
    DAT_00510926 = CONCAT11(*pbVar1,*puVar2);
  }
  if ((0 < DAT_0051087c) &&
     (piVar6 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874), *piVar6 == 6)) {
    puVar3 = (undefined4 *)piVar6[1];
    uVar7 = FUN_004dd210(DAT_00510926);
    cVar5 = (**(code **)(*(int *)*puVar3 + 4))(puVar3,uVar7);
    if (cVar5 != '\0') {
      return;
    }
  }
  DAT_0051092a = DAT_005108ea;
  DAT_00510922 = DAT_005108e0;
  DAT_005108f8 = 2;
  return;
}


