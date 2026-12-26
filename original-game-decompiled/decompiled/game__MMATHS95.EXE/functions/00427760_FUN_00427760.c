
/* ==== FUN_00427760 @ 00427760 ==== 
 * signature: undefined __stdcall FUN_00427760(undefined4 * param_1, byte * param_2, short param_3)
 * body: 00427760-00427a13
 */

void FUN_00427760(undefined4 *param_1,byte *param_2,short param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  short sVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  char *pcVar10;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x50415448;
    *(undefined1 *)((int)param_1 + 6) = 0x5c;
    *(undefined2 *)(param_1 + 2) = 0;
    *(short *)(param_1 + 1) = param_3;
    *(undefined2 *)((int)param_1 + 10) = 0;
    *(undefined2 *)(param_1 + 3) = 0;
    *(undefined2 *)((int)param_1 + 0xe) = 0;
    if (param_2 != (byte *)0x0) {
      if (*param_2 == 0xff) {
        uVar6 = 0xffffffff;
        pbVar9 = param_2;
        do {
          pbVar9 = pbVar9 + 1;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
        } while (*pbVar9 != 0);
        uVar6 = ~uVar6 - 1;
      }
      else {
        uVar6 = (uint)*param_2;
      }
      if (uVar6 != 0) {
        if (param_2[1] == 0x40) {
          param_3 = 0;
          *(undefined2 *)(param_1 + 1) = 0;
        }
        iVar8 = (int)param_3;
        FUN_00427d00(param_2,param_1 + 4);
        switch(iVar8) {
        case 0:
          pbVar9 = &DAT_0051a68c;
          break;
        case 1:
          *(undefined1 *)((int)param_1 + 6) = 0x3a;
          pbVar9 = &DAT_0051963c;
          break;
        case 2:
          *(undefined1 *)((int)param_1 + 6) = 0x5c;
          pbVar9 = &DAT_00518188;
          break;
        case 3:
          *(undefined1 *)((int)param_1 + 6) = 0x2f;
          pbVar9 = &DAT_0051a688;
          break;
        default:
          *(undefined1 *)((int)param_1 + 6) = 0x5c;
          pbVar9 = &DAT_00518188;
        }
        if (*(byte *)(param_1 + 4) == 0xff) {
          uVar6 = 0xffffffff;
          pcVar10 = (char *)((int)param_1 + 0x11);
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar4 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar4 != '\0');
          uVar6 = ~uVar6 - 1;
        }
        else {
          uVar6 = (uint)*(byte *)(param_1 + 4);
        }
        if (0 < (int)uVar6) {
          if (*(byte *)(param_1 + 4) == 0xff) {
            uVar6 = 0xffffffff;
            pcVar10 = (char *)((int)param_1 + 0x11);
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar4 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar4 != '\0');
            uVar6 = ~uVar6 - 1;
          }
          else {
            uVar6 = (uint)*(byte *)(param_1 + 4);
          }
          if ((uint)*(byte *)(uVar6 + 0x10 + (int)param_1) == (int)*(char *)((int)param_1 + 6)) {
            if (*(byte *)(param_1 + 4) == 0xff) {
              uVar6 = 0xffffffff;
              pcVar10 = (char *)((int)param_1 + 0x11);
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                cVar4 = *pcVar10;
                pcVar10 = pcVar10 + 1;
              } while (cVar4 != '\0');
              uVar6 = ~uVar6 - 1;
            }
            else {
              uVar6 = (uint)*(byte *)(param_1 + 4);
            }
            *(undefined1 *)(uVar6 + 0x10 + (int)param_1) = 0;
            if (*(byte *)(param_1 + 4) == 0xff) {
              uVar6 = 0xffffffff;
              pcVar10 = (char *)((int)param_1 + 0x11);
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                cVar4 = *pcVar10;
                pcVar10 = pcVar10 + 1;
              } while (cVar4 != '\0');
              uVar6 = ~uVar6 - 1;
            }
            else {
              uVar6 = (uint)*(byte *)(param_1 + 4);
            }
            if ((int)(uVar6 - 1) < 0x100) {
              cVar4 = *(char *)(param_1 + 4);
              if (cVar4 == -1) {
                iVar7 = -1;
                pcVar10 = (char *)((int)param_1 + 0x11);
                do {
                  if (iVar7 == 0) break;
                  iVar7 = iVar7 + -1;
                  cVar4 = *pcVar10;
                  pcVar10 = pcVar10 + 1;
                } while (cVar4 != '\0');
                cVar4 = ~(byte)iVar7 - 1;
              }
              *(char *)(param_1 + 4) = cVar4 + -1;
            }
            else {
              *(undefined1 *)(param_1 + 4) = 0xff;
            }
          }
        }
        FUN_004296d0((int)param_1,pbVar9);
        if (*(short *)(param_1 + 2) < 1) {
          return;
        }
        if (iVar8 == 1) {
          if (*(byte *)(param_1 + 4) == 0xff) {
            uVar6 = 0xffffffff;
            pcVar10 = (char *)((int)param_1 + 0x11);
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar4 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar4 != '\0');
            uVar6 = ~uVar6 - 1;
          }
          else {
            uVar6 = (uint)*(byte *)(param_1 + 4);
          }
          if (uVar6 == 0) {
            return;
          }
          *(undefined2 *)((int)param_1 + 10) = 0;
          return;
        }
        if (iVar8 != 2) {
          return;
        }
        if (*(byte *)(param_1 + 4) == 0xff) {
          uVar6 = 0xffffffff;
          pcVar10 = (char *)((int)param_1 + 0x11);
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar4 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar4 != '\0');
          uVar6 = ~uVar6 - 1;
        }
        else {
          uVar6 = (uint)*(byte *)(param_1 + 4);
        }
        if ((1 < (int)uVar6) && (*(char *)((int)param_1 + 0x12) == ':')) {
          *(undefined2 *)((int)param_1 + 10) = 0;
          return;
        }
        if (param_2[1] != 0x5c) {
          return;
        }
        if (param_2[2] != 0x5c) {
          return;
        }
        puVar1 = (undefined1 *)(*(byte *)((int)param_1 + 0x12) + 0x13 + (int)param_1);
        uVar2 = *puVar1;
        *puVar1 = 0;
        uVar6 = *(byte *)((int)param_1 + 0x12) + 2;
        if (0xfe < uVar6) {
          uVar6 = 0xff;
        }
        *(char *)(param_1 + 4) = (char)uVar6;
        if ((char)uVar6 == -1) {
          uVar6 = 0xffffffff;
          pcVar10 = (char *)((int)param_1 + 0x11);
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar4 = *pcVar10;
            pcVar10 = pcVar10 + 1;
          } while (cVar4 != '\0');
          uVar6 = ~uVar6 - 1;
        }
        else {
          uVar6 = uVar6 & 0xff;
        }
        *(undefined1 *)(uVar6 + 0x11 + (int)param_1) = uVar2;
        sVar3 = *(short *)(param_1 + 2);
        *(char *)((int)param_1 + 0x11) = '\\';
        *(undefined1 *)((int)param_1 + 0x12) = 0x5c;
        *(short *)(param_1 + 2) = sVar3 + -2;
        if (2 < (short)(sVar3 + -2)) {
          if (*(byte *)(param_1 + 4) == 0xff) {
            iVar8 = -1;
            pcVar10 = (char *)((int)param_1 + 0x11);
            do {
              if (iVar8 == 0) break;
              iVar8 = iVar8 + -1;
              cVar4 = *pcVar10;
              pcVar10 = pcVar10 + 1;
            } while (cVar4 != '\0');
            uVar5 = ~(ushort)iVar8 - 1;
          }
          else {
            uVar5 = (ushort)*(byte *)(param_1 + 4);
          }
          *(ushort *)(param_1 + 3) = uVar5 + 1;
        }
        *(undefined2 *)((int)param_1 + 10) = 0;
        return;
      }
    }
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return;
}


