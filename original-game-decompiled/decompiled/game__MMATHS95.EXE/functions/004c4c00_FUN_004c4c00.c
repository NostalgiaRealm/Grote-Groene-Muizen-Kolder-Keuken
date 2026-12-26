
/* ==== FUN_004c4c00 @ 004c4c00 ==== 
 * signature: uint __stdcall FUN_004c4c00(uint * param_1, undefined4 param_2)
 * body: 004c4c00-004c4d15
 */

uint FUN_004c4c00(uint *param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  size_t sVar8;
  short sVar9;
  short sVar10;
  char *pcVar11;
  short local_112;
  int local_110;
  int *local_10c;
  byte local_108;
  char local_107 [263];
  
  piVar5 = (int *)FUN_00423d80(param_2,'\x01');
  uVar6 = 0;
  if (piVar5 != (int *)0x0) {
    sVar9 = 0;
    iVar3 = *piVar5;
    local_10c = *(int **)(iVar3 + 4);
    sVar2 = *(short *)(iVar3 + 2);
    uVar6 = CONCAT22((short)((uint)iVar3 >> 0x10),sVar2);
    if (0 < sVar2) {
      do {
        sVar10 = *(short *)(sVar9 * 0x12 + 6 + *local_10c);
        FUN_0045cf40(sVar10,&local_108);
        local_107[local_108] = '\0';
        if (local_108 == 0xff) {
          uVar6 = 0xffffffff;
          pcVar11 = local_107;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar1 != '\0');
          uVar7 = ~uVar6 - 1;
        }
        else {
          uVar7 = (uint)local_108;
        }
        uVar6 = 0;
        if ((uVar7 != 0) &&
           (uVar6 = FUN_0044b6f0((int *)param_1,&local_108,2,&local_112,&local_110),
           (char)uVar6 == '\0')) {
          if (sVar10 == 0) {
            sVar10 = 1000;
          }
          uVar4 = FUN_004c4b90((int *)param_1,sVar10);
          if (local_108 == 0xff) {
            uVar6 = 0xffffffff;
            pcVar11 = local_107;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar11;
              pcVar11 = pcVar11 + 1;
            } while (cVar1 != '\0');
            sVar8 = ~uVar6 - 1;
          }
          else {
            sVar8 = (size_t)local_108;
          }
          uVar6 = FUN_004f3eb0(param_1,local_107,sVar8,uVar4 | 0x20000,&local_110);
          if ((short)uVar6 != 0) {
            return uVar6;
          }
        }
        sVar9 = sVar9 + 1;
      } while (sVar9 < sVar2);
    }
  }
  return uVar6 & 0xffff0000;
}


