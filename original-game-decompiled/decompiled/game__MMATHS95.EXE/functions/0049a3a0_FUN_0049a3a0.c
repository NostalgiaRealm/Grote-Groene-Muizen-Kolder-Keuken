
/* ==== FUN_0049a3a0 @ 0049a3a0 ==== 
 * signature: undefined __stdcall FUN_0049a3a0(int * param_1)
 * body: 0049a3a0-0049a479
 */

void FUN_0049a3a0(int *param_1)

{
  uint *puVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  short sVar7;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar4 = param_1[3];
  if (iVar4 == 0) {
    return;
  }
  iVar5 = *param_1;
  FUN_00401d90((undefined2 *)&local_8,*(short *)(iVar5 + 0xe),*(short *)(iVar5 + 0xc),
               (*(short *)(iVar4 + 0x16) - *(short *)(iVar4 + 0x12)) + *(short *)(iVar5 + 0xe),
               *(short *)(iVar5 + 0x12) + *(short *)(iVar5 + 0xc));
  iVar4 = param_1[3];
  cVar2 = *(char *)(iVar4 + 0x21);
  if (cVar2 == '\0') {
    sVar7 = *(short *)(iVar4 + 0x26);
  }
  else {
    if (cVar2 == '\x01') {
      uVar3 = *(ushort *)((int)param_1 + 0x1a);
      if ((short)uVar3 < 0x40) {
        puVar1 = (uint *)(((short)(uVar3 & 0xffe7) >> 3) + 0x1434 + param_1[4]);
        *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
      }
      sVar7 = *(short *)(param_1[3] + 0x26);
      if (sVar7 < 0x20) {
        sVar7 = 0x1f;
      }
      local_4 = CONCAT22(local_4._2_2_ + 0x10,sVar7 + (short)local_8);
      goto LAB_0049a462;
    }
    if (cVar2 != '\x02') goto LAB_0049a462;
    sVar7 = *(short *)(iVar4 + 0x26);
    if (sVar7 < 3) {
      sVar7 = 2;
    }
  }
  local_4 = CONCAT22(local_4._2_2_,sVar7 + (short)local_8);
LAB_0049a462:
  puVar6 = (undefined4 *)param_1[2];
  *puVar6 = local_8;
  puVar6[1] = local_4;
  return;
}


