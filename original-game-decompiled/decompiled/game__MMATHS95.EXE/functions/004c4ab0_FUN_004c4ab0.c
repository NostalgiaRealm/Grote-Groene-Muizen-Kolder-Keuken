
/* ==== FUN_004c4ab0 @ 004c4ab0 ==== 
 * signature: undefined __stdcall FUN_004c4ab0(int * param_1, undefined4 param_2)
 * body: 004c4ab0-004c4b8c
 */

void FUN_004c4ab0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  short sVar6;
  char *pcVar7;
  short local_114;
  short local_112;
  int *local_110;
  int local_10c;
  byte local_108;
  char local_107 [263];
  
  if ((param_1 != (int *)0x0) && (local_110 = *(int **)(*param_1 + 4), local_110 != (int *)0x0)) {
    piVar3 = (int *)FUN_00423d80(param_2,'\0');
    if (piVar3 != (int *)0x0) {
      sVar6 = 0;
      piVar2 = *(int **)(*piVar3 + 4);
      local_112 = *(short *)(*piVar3 + 2);
      if (0 < local_112) {
        do {
          FUN_0045cf40(*(short *)(*piVar2 + 6 + sVar6 * 0x12),&local_108);
          local_107[local_108] = '\0';
          if (local_108 == 0xff) {
            uVar5 = 0xffffffff;
            pcVar7 = local_107;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            uVar5 = ~uVar5 - 1;
          }
          else {
            uVar5 = (uint)local_108;
          }
          if (uVar5 != 0) {
            uVar4 = FUN_0044b6f0(local_110,&local_108,2,&local_114,&local_10c);
            if ((char)uVar4 != '\0') {
              *(short *)(*piVar2 + 6 + sVar6 * 0x12) = local_114;
            }
          }
          sVar6 = sVar6 + 1;
        } while (sVar6 < local_112);
      }
    }
  }
  return;
}


