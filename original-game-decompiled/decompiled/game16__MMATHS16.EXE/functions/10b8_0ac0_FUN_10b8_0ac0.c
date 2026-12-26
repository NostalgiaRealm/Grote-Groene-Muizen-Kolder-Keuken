
/* ==== FUN_10b8_0ac0 @ 10b8:0ac0 ==== 
 * signature: undefined __stdcall16far FUN_10b8_0ac0(void)
 * body: 10b8:0ac0-10b8:0b38;10b8:0b3a-10b8:0bd4;10b8:0bd6-10b8:0ce4;10b8:0ce6-10b8:0d22;10b8:0d24-10b8:0d5a;10b8:0d5c-10b8:0d8a;10b8:0d8c-10b8:0dd0
 */

void __stdcall16far FUN_10b8_0ac0(long *param_1,char param_2,undefined4 param_3)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int extraout_DX;
  int iVar7;
  long *plVar8;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined1 local_e [2];
  uint local_c;
  undefined8 local_a;
  
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  iVar7 = (int)param_3;
  plVar8 = (long *)param_1;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar7 + 0x138) < 1) {
    FUN_10b8_08f2(iVar7,uVar10);
    if (*(char *)(iVar7 + 0x1a) == -1) {
      pcVar9 = (char *)(iVar7 + 0x1b);
      uVar6 = 0xffff;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar1 = pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (*pcVar1 != '\0');
      local_c = ~uVar6 - 1;
    }
    else {
      local_c = (uint)*(byte *)(iVar7 + 0x1a);
    }
    if ((int)local_c < 1) {
      *param_1 = 0;
      plVar8[1] = 0;
    }
    else {
      iVar4 = (int)*(char *)(iVar7 + 0x1b);
      if (((iVar4 < 0x30) || (0x39 < iVar4)) && (iVar4 != 0x2e)) {
        if (((DAT_1608_8773 != '\0') && (local_c == 3)) && (*(int *)(iVar7 + 0x14) == 2)) {
          bVar2 = *(byte *)(iVar4 * 2 + -0x7b14);
          local_a = (double)CONCAT17(bVar2,(undefined7)local_a);
          if ((0x60 < bVar2) && (bVar2 < 0x69)) {
            iVar7 = ((uint)*(byte *)(iVar7 + 0x1c) + (uint)bVar2 * 8 + -0x33f) * 8 +
                    (uint)*(byte *)(iVar7 + 0x1d);
            *param_1 = 4;
            *(int *)(plVar8 + 1) = iVar7;
            *(int *)((int)plVar8 + 6) = iVar7 >> 0xf;
            return;
          }
        }
        if (*(char *)(iVar7 + 0x1b) == '\"') {
          FUN_14f8_2a74(param_1,iVar7,uVar10);
          return;
        }
        iVar5 = FUN_1158_0f5a(local_e,unaff_SS,iVar7 + 0x1a,uVar10,*(undefined4 *)0x8790);
        *(int *)0x86ec = iVar5;
        if (iVar5 < 0) {
          return;
        }
        iVar4 = iVar5 >> 0xf;
        if ((param_2 != '\0') && (iVar5 < 0x2b)) {
          *param_1 = 8;
          *(int *)(plVar8 + 1) = iVar5;
          *(int *)((int)plVar8 + 6) = iVar4;
          if (*(long *)(iVar7 + 0x10) < 1) {
            return;
          }
          iVar7 = (int)plVar8[1];
          if (*(int *)((int)plVar8 + 6) != 0) {
            return;
          }
          if (iVar7 == 0x12) {
            cVar3 = FUN_14f8_2516();
            if (cVar3 == '\0') {
              cVar3 = FUN_14f8_2516();
              if (cVar3 == '\0') {
                return;
              }
              *(undefined2 *)(plVar8 + 1) = 0x14;
            }
            else {
              *(undefined2 *)(plVar8 + 1) = 0x13;
            }
          }
          else if (iVar7 == 0x15) {
            cVar3 = FUN_14f8_2516();
            if (cVar3 == '\0') {
              return;
            }
            *(undefined2 *)(plVar8 + 1) = 0x16;
          }
          else {
            if (iVar7 != 0x17) {
              return;
            }
            cVar3 = FUN_14f8_2516();
            if (cVar3 == '\0') {
              return;
            }
            *(undefined2 *)(plVar8 + 1) = 0x18;
          }
          *(undefined2 *)((int)plVar8 + 6) = 0;
          return;
        }
        *param_1 = 8;
      }
      else {
        if ((*(uint *)(iVar7 + 0x14) == local_c) && (*(int *)(iVar7 + 0x14) < 10)) {
          *param_1 = 4;
          FUN_1148_16d6(plVar8 + 1,uVar11,iVar7 + 0x1a,uVar10);
          return;
        }
        *param_1 = 0;
        plVar8[1] = 0;
        FUN_10e8_1600(plVar8,uVar11,iVar7 + 0x1a,uVar10);
        if (*param_1 != 9) {
          FUN_14f8_2bfa();
          return;
        }
        local_a = **(double **)plVar8[1];
        if (*(double *)0x211e < local_a) {
          return;
        }
        if (*(uint *)(iVar7 + 0x14) != local_c) {
          return;
        }
        FUN_1058_0a96(*param_1,plVar8[1]);
        *param_1 = 4;
        iVar4 = extraout_DX;
        iVar5 = FUN_1008_0440();
      }
      *(int *)(plVar8 + 1) = iVar5;
      *(int *)((int)plVar8 + 6) = iVar4;
    }
  }
  else {
    *(int *)(iVar7 + 0x138) = *(int *)(iVar7 + 0x138) + -1;
    iVar7 = iVar7 + *(int *)(iVar7 + 0x138) * 8;
    *param_1 = *(long *)(iVar7 + 0x120);
    plVar8[1] = *(long *)(iVar7 + 0x124);
  }
  return;
}


