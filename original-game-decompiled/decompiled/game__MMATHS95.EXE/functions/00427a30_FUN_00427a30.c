
/* ==== FUN_00427a30 @ 00427a30 ==== 
 * signature: undefined __stdcall FUN_00427a30(int * param_1, byte * param_2)
 * body: 00427a30-00427b4b
 */

void FUN_00427a30(int *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int local_4;
  
  if (*param_1 != 0x50415448) {
    FUN_00427cc0(param_1,(byte *)0x0,2);
  }
  pbVar4 = (byte *)(param_1 + 4);
  FUN_00427d00(&DAT_005198a8,param_2);
  local_4 = 1;
  if (0 < (short)param_1[2]) {
    do {
      FUN_00428fa0(pbVar4,param_2);
      if (*pbVar4 == 0xff) {
        uVar2 = 0xffffffff;
        pbVar5 = pbVar4;
        do {
          pbVar5 = pbVar5 + 1;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
        } while (*pbVar5 != 0);
        uVar2 = ~uVar2 - 1;
      }
      else {
        uVar2 = (uint)*pbVar4;
      }
      pbVar4 = pbVar4 + uVar2 + 1;
      if (local_4 < (short)param_1[2]) {
        if (*param_2 == 0xff) {
          uVar2 = 0xffffffff;
          pbVar5 = param_2;
          do {
            pbVar5 = pbVar5 + 1;
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
          } while (*pbVar5 != 0);
          uVar2 = ~uVar2 - 1;
        }
        else {
          uVar2 = (uint)*param_2;
        }
        param_2[uVar2 + 2] = 0;
        if (*param_2 == 0xff) {
          uVar2 = 0xffffffff;
          pbVar5 = param_2;
          do {
            pbVar5 = pbVar5 + 1;
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
          } while (*pbVar5 != 0);
          uVar2 = ~uVar2 - 1;
        }
        else {
          uVar2 = (uint)*param_2;
        }
        if ((int)(uVar2 + 1) < 0x100) {
          bVar1 = *param_2;
          if (bVar1 == 0xff) {
            iVar3 = -1;
            pbVar5 = param_2;
            do {
              pbVar5 = pbVar5 + 1;
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
            } while (*pbVar5 != 0);
            bVar1 = ~(byte)iVar3 - 1;
          }
          *param_2 = bVar1 + 1;
        }
        else {
          *param_2 = 0xff;
        }
        if (*param_2 == 0xff) {
          uVar2 = 0xffffffff;
          pbVar5 = param_2;
          do {
            pbVar5 = pbVar5 + 1;
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
          } while (*pbVar5 != 0);
          uVar2 = ~uVar2 - 1;
        }
        else {
          uVar2 = (uint)*param_2;
        }
        param_2[uVar2] = *(byte *)((int)param_1 + 6);
      }
      local_4 = local_4 + 1;
    } while (local_4 <= (short)param_1[2]);
  }
  return;
}


