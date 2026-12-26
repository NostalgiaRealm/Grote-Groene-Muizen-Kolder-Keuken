
/* ==== FUN_1170_0be4 @ 1170:0be4 ==== 
 * signature: undefined __stdcall16far FUN_1170_0be4(void)
 * body: 1170:0be4-1170:0c44;1170:0c46-1170:0cbe;1170:0cc0-1170:0cea;1170:0cec-1170:0d46;1170:0d48-1170:0e0c;1170:0e0e-1170:0eda;1170:0edc-1170:0f00
 */

void __stdcall16far FUN_1170_0be4(int param_1,byte *param_2,undefined4 *param_3,int param_4)

{
  char *pcVar1;
  undefined1 uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined2 uVar9;
  undefined4 local_6;
  
  if (param_4 == 0 && param_3 == (undefined4 *)0x0) {
    return;
  }
  *param_3 = 0x50415448;
  *(int *)(param_3 + 1) = param_1;
  *(undefined1 *)((int)param_3 + 6) = 0x5c;
  *(undefined2 *)(param_3 + 2) = 0;
  *(undefined2 *)((int)param_3 + 10) = 0;
  *(undefined2 *)(param_3 + 3) = 0;
  *(undefined2 *)((int)param_3 + 0xe) = 0;
  if (param_2 != (byte *)0x0) {
    uVar9 = (undefined2)((ulong)param_2 >> 0x10);
    pbVar7 = (byte *)param_2;
    if (*param_2 == 0xff) {
      uVar4 = 0xffff;
      pbVar8 = pbVar7;
      do {
        pbVar8 = pbVar8 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar8 != 0);
      uVar4 = ~uVar4 - 1;
    }
    else {
      uVar4 = (uint)*param_2;
    }
    if (uVar4 != 0) {
      if (pbVar7[1] == 0x40) {
        param_1 = 0;
        *(undefined2 *)(param_3 + 1) = 0;
      }
      FUN_1170_10a6(param_3 + 4,param_4,param_2);
      if (param_1 == 0) {
        local_6 = 0x16100cde;
      }
      else if (param_1 == 1) {
        local_6 = 0x16100ce2;
        *(undefined1 *)((int)param_3 + 6) = 0x3a;
      }
      else {
        if (param_1 == 2) {
          local_6._0_2_ = 0xce4;
        }
        else {
          if (param_1 == 3) {
            local_6 = 0x16100ce6;
            *(undefined1 *)((int)param_3 + 6) = 0x2f;
            goto LAB_1170_0cd0;
          }
          local_6._0_2_ = 0xce8;
        }
        local_6 = CONCAT22(0x1610,(undefined2)local_6);
        *(undefined1 *)((int)param_3 + 6) = 0x5c;
      }
LAB_1170_0cd0:
      if (*(char *)(param_3 + 4) == -1) {
        pcVar3 = (char *)((int)param_3 + 0x11);
        uVar4 = 0xffff;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar1 = pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (*pcVar1 != '\0');
        uVar4 = ~uVar4 - 1;
      }
      else {
        uVar4 = (uint)*(byte *)(param_3 + 4);
      }
      if (0 < (int)uVar4) {
        if (*(char *)(param_3 + 4) == -1) {
          pcVar3 = (char *)((int)param_3 + 0x11);
          uVar4 = 0xffff;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar1 = pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (*pcVar1 != '\0');
          uVar4 = ~uVar4 - 1;
        }
        else {
          uVar4 = (uint)*(byte *)(param_3 + 4);
        }
        if ((uint)*(byte *)((int)param_3 + uVar4 + 0x10) == (int)*(char *)((int)param_3 + 6)) {
          if (*(char *)(param_3 + 4) == -1) {
            pcVar3 = (char *)((int)param_3 + 0x11);
            uVar4 = 0xffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar1 = pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (*pcVar1 != '\0');
            uVar4 = ~uVar4 - 1;
          }
          else {
            uVar4 = (uint)*(byte *)(param_3 + 4);
          }
          *(undefined1 *)((int)param_3 + uVar4 + 0x10) = 0;
          if (*(char *)(param_3 + 4) == -1) {
            pcVar3 = (char *)((int)param_3 + 0x11);
            uVar4 = 0xffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar1 = pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (*pcVar1 != '\0');
            uVar4 = ~uVar4 - 1;
          }
          else {
            uVar4 = (uint)*(byte *)(param_3 + 4);
          }
          if ((int)(uVar4 - 1) < 0x100) {
            if (*(char *)(param_3 + 4) == -1) {
              pcVar3 = (char *)((int)param_3 + 0x11);
              iVar5 = -1;
              do {
                if (iVar5 == 0) break;
                iVar5 = iVar5 + -1;
                pcVar1 = pcVar3;
                pcVar3 = pcVar3 + 1;
              } while (*pcVar1 != '\0');
              cVar6 = ~(byte)iVar5 - 1;
            }
            else {
              cVar6 = *(char *)(param_3 + 4);
            }
            *(char *)(param_3 + 4) = cVar6 + -1;
          }
          else {
            *(undefined1 *)(param_3 + 4) = 0xff;
          }
        }
      }
      FUN_1180_05e6(local_6,param_3,param_4);
      if (*(int *)(param_3 + 2) < 1) {
        return;
      }
      if (param_1 == 1) {
        if (*(char *)(param_3 + 4) == -1) {
          pcVar3 = (char *)((int)param_3 + 0x11);
          uVar4 = 0xffff;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar1 = pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (*pcVar1 != '\0');
          uVar4 = ~uVar4 - 1;
        }
        else {
          uVar4 = (uint)*(byte *)(param_3 + 4);
        }
        if (uVar4 == 0) {
          return;
        }
      }
      else {
        if (param_1 != 2) {
          return;
        }
        if (*(char *)(param_3 + 4) == -1) {
          pcVar3 = (char *)((int)param_3 + 0x11);
          uVar4 = 0xffff;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            pcVar1 = pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (*pcVar1 != '\0');
          uVar4 = ~uVar4 - 1;
        }
        else {
          uVar4 = (uint)*(byte *)(param_3 + 4);
        }
        if (((int)uVar4 < 2) || (*(char *)((int)param_3 + 0x12) != ':')) {
          if (pbVar7[1] != 0x5c) {
            return;
          }
          if (pbVar7[2] != 0x5c) {
            return;
          }
          uVar2 = *(undefined1 *)((int)param_3 + *(byte *)((int)param_3 + 0x12) + 0x13);
          *(undefined1 *)((int)param_3 + *(byte *)((int)param_3 + 0x12) + 0x13) = 0;
          uVar4 = *(byte *)((int)param_3 + 0x12) + 2;
          if (0xff < uVar4) {
            uVar4 = 0xff;
          }
          *(char *)(param_3 + 4) = (char)uVar4;
          if ((char)uVar4 == -1) {
            pcVar3 = (char *)((int)param_3 + 0x11);
            uVar4 = 0xffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar1 = pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (*pcVar1 != '\0');
            uVar4 = ~uVar4 - 1;
          }
          else {
            uVar4 = (uint)*(byte *)(param_3 + 4);
          }
          *(undefined1 *)((int)param_3 + uVar4 + 0x11) = uVar2;
          *(undefined1 *)((int)param_3 + 0x12) = 0x5c;
          *(undefined1 *)((int)param_3 + 0x11) = 0x5c;
          *(int *)(param_3 + 2) = *(int *)(param_3 + 2) + -2;
          if (2 < *(int *)(param_3 + 2)) {
            if (*(char *)(param_3 + 4) == -1) {
              pcVar3 = (char *)((int)param_3 + 0x11);
              uVar4 = 0xffff;
              do {
                if (uVar4 == 0) break;
                uVar4 = uVar4 - 1;
                pcVar1 = pcVar3;
                pcVar3 = pcVar3 + 1;
              } while (*pcVar1 != '\0');
              uVar4 = ~uVar4 - 1;
            }
            else {
              uVar4 = (uint)*(byte *)(param_3 + 4);
            }
            *(uint *)(param_3 + 3) = uVar4 + 1;
          }
        }
      }
      *(undefined2 *)((int)param_3 + 10) = 0;
      return;
    }
  }
  *(undefined1 *)((int)param_3 + 0x11) = 0;
  *(undefined1 *)(param_3 + 4) = 0;
  return;
}


