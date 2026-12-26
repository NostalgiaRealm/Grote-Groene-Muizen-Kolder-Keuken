
/* ==== FUN_00415bb0 @ 00415bb0 ==== 
 * signature: undefined __stdcall FUN_00415bb0(undefined4 * param_1, undefined4 * param_2, short param_3)
 * body: 00415bb0-00415c81
 */

void FUN_00415bb0(undefined4 *param_1,undefined4 *param_2,short param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *local_4;
  
  pcVar6 = (char *)*param_1;
  local_4 = (char *)*param_2;
  while ((pcVar5 = pcVar6, 0 < param_3 && (pcVar6 <= DAT_0050f470))) {
    cVar1 = *pcVar6;
    pcVar5 = pcVar6 + 1;
    if (cVar1 < '\0') {
      sVar4 = 1 - cVar1;
      if (param_3 < sVar4) {
        sVar4 = param_3;
      }
      cVar1 = *pcVar5;
      uVar3 = (uint)sVar4;
      pcVar5 = local_4;
      for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(uint *)pcVar5 = CONCAT22(CONCAT11(cVar1,cVar1),CONCAT11(cVar1,cVar1));
        pcVar5 = pcVar5 + 4;
      }
      for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar5 = cVar1;
        pcVar5 = pcVar5 + 1;
      }
      pcVar6 = pcVar6 + 2;
    }
    else {
      sVar4 = cVar1 + 1;
      if (param_3 < sVar4) {
        sVar4 = param_3;
      }
      uVar3 = (uint)sVar4;
      pcVar6 = pcVar5 + uVar3;
      if (DAT_0050f470 < pcVar5 + (uVar3 - 1)) break;
      pcVar7 = local_4;
      for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pcVar7 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      }
    }
    local_4 = local_4 + uVar3;
    param_3 = param_3 - sVar4;
  }
  *param_1 = pcVar5;
  *param_2 = local_4;
  return;
}


