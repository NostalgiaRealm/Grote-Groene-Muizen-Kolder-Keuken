
/* ==== FUN_0044b3d0 @ 0044b3d0 ==== 
 * signature: undefined __stdcall FUN_0044b3d0(int * param_1)
 * body: 0044b3d0-0044b614
 */

void FUN_0044b3d0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  short *psVar7;
  short local_336 [2];
  short local_332;
  int local_330;
  int local_32c;
  int local_328;
  byte local_324;
  undefined1 auStack_323 [263];
  short local_21c;
  byte abStack_21a [262];
  short local_114;
  byte local_112 [262];
  short local_c;
  short local_8;
  byte local_6;
  uint *local_4;
  
  iVar5 = 0;
  local_32c = FUN_00410d10(*(uint **)*param_1);
  uVar2 = FUN_0042d400(*(uint **)*param_1,'\0');
  if ((short)uVar2 == 0) {
    FUN_00401360(*(uint **)*param_1);
    local_328 = **(int **)*param_1;
    if (0 < local_32c) {
      do {
        psVar7 = &local_21c;
        for (iVar4 = 0x87; iVar4 != 0; iVar4 = iVar4 + -1) {
          psVar7[0] = 0;
          psVar7[1] = 0;
          psVar7 = psVar7 + 2;
        }
        local_6 = 1;
        iVar5 = FUN_00445380(local_328,iVar5,local_32c,&local_21c);
        if (local_8 == 0) {
          if (local_114 == 2) {
            if (local_c == 3) {
              uVar3 = FUN_0044b6f0(*(int **)(*param_1 + 4),abStack_21a,local_21c,&local_332,
                                   &local_330);
              if ((char)uVar3 != '\0') {
                FUN_00436ee0(local_112,local_336);
                if (local_336[0] == 0) {
                  FUN_0045cf40(0,&local_324);
                  auStack_323[local_324] = 0;
                  iVar4 = FUN_00428f20(&local_324,local_112);
                  if ((char)iVar4 == '\0') goto LAB_0044b5d8;
                }
                piVar1 = *(int **)(*param_1 + 8);
                *(short *)(*piVar1 + local_330 * 8) = local_336[0];
                *(ushort *)(*piVar1 + 2 + local_330 * 8) = (ushort)local_6;
                if (*(int *)(*piVar1 + 4 + local_330 * 8) == 0) {
                  if (local_4 != (uint *)0x0) {
                    FUN_004f4020(local_4);
                  }
                  *(uint **)(*piVar1 + 4 + local_330 * 8) = local_4;
                  local_4 = (uint *)0x0;
                }
              }
            }
            else if (local_c == 2) {
              if (*(int *)(*param_1 + 0x10) == 0) {
                *(int *)(*param_1 + 0x10) = (int)local_4;
                *(short *)(*param_1 + 0xe) = local_21c;
                local_4 = (uint *)0x0;
              }
              else {
                sVar6 = 0x80;
                do {
                  uVar2 = (uint)sVar6;
                  if (*(byte *)(*local_4 + uVar2) != uVar2) {
                    *(byte *)(**(int **)(*param_1 + 0x10) + uVar2) = *(byte *)(*local_4 + uVar2);
                  }
                  sVar6 = sVar6 + 1;
                } while (sVar6 < 0x100);
              }
            }
          }
LAB_0044b5d8:
          if (local_4 != (uint *)0x0) {
            FUN_0040eb00(local_4);
          }
        }
      } while (iVar5 < local_32c);
    }
    FUN_00401390(*(uint **)*param_1);
  }
  return;
}


