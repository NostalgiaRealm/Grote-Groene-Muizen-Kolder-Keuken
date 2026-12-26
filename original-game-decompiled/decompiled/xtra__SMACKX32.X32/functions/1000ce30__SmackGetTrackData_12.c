
/* ==== _SmackGetTrackData@12 @ 1000ce30 ==== 
 * signature: uint __stdcall _SmackGetTrackData@12(int param_1, uint * param_2)
 * body: 1000ce30-1000cf2a
 */

uint _SmackGetTrackData_12(int param_1,uint *param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
                    /* 0xce30  25  _SmackGetTrackData@12 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3a8) != 0) {
    return 0;
  }
  bVar2 = FUN_1000b330((uint *)&stack0x0000000c);
  if (6 < bVar2) {
    return 0;
  }
  puVar1 = *(uint **)(param_1 + 1000 + (uint)bVar2 * 4);
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  if ((*(uint *)(param_1 + (uint)bVar2 * 4 + 0x48) & 0x80000000) == 0) {
    uVar4 = *puVar1;
    if ((uVar4 != 4) && (uVar4 != 3)) {
      puVar5 = puVar1;
      for (uVar3 = uVar4 - 4 >> 2; puVar5 = puVar5 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_2 = *puVar5;
        param_2 = param_2 + 1;
      }
      for (uVar4 = uVar4 - 4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)param_2 = (char)*puVar5;
        puVar5 = (uint *)((int)puVar5 + 1);
        param_2 = (uint *)((int)param_2 + 1);
      }
    }
    return *puVar1 - 4;
  }
  if ((puVar1[1] != 0) && (puVar1[1] != 0xffffffff)) {
    if (DAT_10018794 == (uint *)0x0) {
      DAT_10018794 = (uint *)FUN_1000a980(param_1,0x2000);
      if (DAT_10018794 == (uint *)0x0) {
        return 0;
      }
    }
    FUN_10014650(puVar1 + 2,puVar1[1],DAT_10018794,param_2,param_2 + 0x400000,param_2);
  }
  return puVar1[1];
}


