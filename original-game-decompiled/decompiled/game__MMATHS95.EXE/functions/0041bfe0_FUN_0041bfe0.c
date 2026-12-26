
/* ==== FUN_0041bfe0 @ 0041bfe0 ==== 
 * signature: undefined __stdcall FUN_0041bfe0(int * param_1, short param_2)
 * body: 0041bfe0-0041c0af
 */

void FUN_0041bfe0(int *param_1,short param_2)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar3;
  short sVar4;
  int local_20 [8];
  
  if (*(char *)((int)param_1 + 0x1701) != '\0') {
    if ((param_1[0x4bb] != 0) || (param_1[0x4bc] != 0)) {
      sVar4 = 6;
      do {
        FUN_00401de0(sVar4,0x10,0x512570,(int)param_1,local_20);
        sVar4 = sVar4 + 1;
      } while (sVar4 < 0x36);
    }
    uVar3 = 1;
    bVar1 = true;
    if (*(char *)((int)param_1 + 0x1703) == '\0') {
      uVar2 = FUN_004052e0((int)param_1);
      if ((char)uVar2 == '\0') {
        FUN_00405300(param_1,2);
      }
      else {
        FUN_00441000((int)param_1);
        bVar1 = false;
      }
    }
    else {
      FUN_00441000((int)param_1);
      FUN_00441020(param_1);
    }
    if ((0 < param_2) && (bVar1)) {
      FUN_0041dd70((short *)(param_1 + 0x192),param_2);
    }
    uVar2 = FUN_004052e0((int)param_1);
    if ((char)uVar2 != '\0') {
      *(undefined1 *)((int)param_1 + 0x1703) = 1;
      uVar3 = *(undefined1 *)((int)param_1 + 0x1702);
    }
    *(undefined1 *)((int)param_1 + 0x16fe) = uVar3;
    *(undefined1 *)((int)param_1 + 0x1701) = uVar3;
  }
  return;
}


