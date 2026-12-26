
/* ==== FUN_00493e00 @ 00493e00 ==== 
 * signature: undefined __stdcall FUN_00493e00(undefined4 * param_1, undefined4 * param_2, short param_3)
 * body: 00493e00-00493f39
 */

void FUN_00493e00(undefined4 *param_1,undefined4 *param_2,short param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  ushort uVar9;
  short local_4;
  
  pcVar8 = (char *)*param_2;
  pcVar6 = (char *)*param_1;
joined_r0x00493e1b:
  if (param_3 < 1) {
    *param_1 = pcVar6;
    *param_2 = pcVar8;
    return;
  }
  pcVar5 = pcVar6;
  if (((param_3 < 3) || (pcVar6[1] != *pcVar6)) || (pcVar6[2] != *pcVar6)) goto LAB_00493e39;
  goto LAB_00493ebb;
LAB_00493e39:
  do {
    pcVar7 = pcVar5;
    param_3 = param_3 + -1;
    pcVar5 = pcVar7 + 1;
    if (param_3 < 1) break;
  } while (((param_3 < 3) || (pcVar7[2] != *pcVar5)) || (pcVar7[3] != *pcVar5));
  sVar4 = (short)pcVar5 - (short)pcVar6;
  for (; 0 < sVar4; sVar4 = sVar4 - local_4) {
    local_4 = sVar4;
    if (0x7f < sVar4) {
      local_4 = 0x7f;
    }
    pcVar7 = pcVar8 + 1;
    *pcVar8 = (char)local_4 + -1;
    uVar2 = (uint)local_4;
    pcVar8 = pcVar7 + uVar2;
    pcVar5 = pcVar6;
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
    pcVar6 = pcVar6 + uVar2;
  }
  if (2 < param_3) {
LAB_00493ebb:
    param_3 = param_3 + -3;
    cVar1 = *pcVar6;
    for (pcVar5 = pcVar6 + 3; (0 < param_3 && (*pcVar5 == cVar1)); pcVar5 = pcVar5 + 1) {
      param_3 = param_3 + -1;
    }
    uVar2 = (int)pcVar5 - (int)pcVar6;
    uVar9 = (ushort)uVar2;
    while (pcVar6 = pcVar5, 0 < (short)uVar9) {
      sVar4 = (short)uVar2;
      local_4 = sVar4;
      if (0x7f < sVar4) {
        local_4 = 0x7f;
      }
      uVar9 = sVar4 - local_4;
      uVar2 = (uint)uVar9;
      *pcVar8 = '\x01' - (char)local_4;
      pcVar8[1] = cVar1;
      pcVar8 = pcVar8 + 2;
    }
  }
  goto joined_r0x00493e1b;
}


