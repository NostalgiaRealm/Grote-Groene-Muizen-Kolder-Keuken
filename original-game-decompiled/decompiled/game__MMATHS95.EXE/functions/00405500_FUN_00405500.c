
/* ==== FUN_00405500 @ 00405500 ==== 
 * signature: undefined __stdcall FUN_00405500(char param_1)
 * body: 00405500-004055b9
 */

void FUN_00405500(char param_1)

{
  int iVar1;
  short sVar2;
  bool bVar3;
  short local_24;
  short sStack_22;
  int local_20 [7];
  int local_4;
  
  sVar2 = *(short *)(DAT_005125d4 + 0x16f0);
  if (sVar2 == 0) {
    return;
  }
  iVar1 = DAT_005125d4 + sVar2 * 0x18;
  if (param_1 != '\0') goto LAB_0040557b;
  local_24 = (short)*(undefined4 *)(iVar1 + 0x5ea);
  if (*(short *)(iVar1 + 0xc1a) == local_24) {
    sStack_22 = (short)((uint)*(undefined4 *)(iVar1 + 0x5ea) >> 0x10);
    bVar3 = false;
    if (*(short *)(iVar1 + 0xc1c) != sStack_22) goto LAB_00405552;
  }
  else {
LAB_00405552:
    bVar3 = true;
  }
  if ((!bVar3) && (FUN_00401de0(sVar2,0x28,0,DAT_005125d4,local_20), local_4 != 0)) {
    return;
  }
LAB_0040557b:
  if (*(short *)(DAT_005125d4 + 0x16ee) != 0) {
    FUN_004109b0((short *)(sVar2 * 8 + DAT_005125d4 + 0x10f8),-1,-1);
  }
  FUN_004cf530(DAT_005125d4,0);
  return;
}


