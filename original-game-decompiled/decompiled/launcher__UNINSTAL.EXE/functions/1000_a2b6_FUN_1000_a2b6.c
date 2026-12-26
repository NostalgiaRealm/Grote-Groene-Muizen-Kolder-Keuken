
/* ==== FUN_1000_a2b6 @ 1000:a2b6 ==== 
 * signature: undefined __cdecl16near FUN_1000_a2b6(void)
 * body: 1000:a2b6-1000:a54f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_a2b6(void)

{
  int iVar1;
  char *pcVar2;
  undefined2 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  undefined2 uVar11;
  undefined1 local_152 [256];
  char local_52 [64];
  int local_12;
  char *local_10;
  undefined2 in_stack_0000fff2;
  
  uVar3 = 0x1008;
  if (DAT_1008_03fe != '\0') {
    GETWINDOWSDIRECTORY(unaff_CS,0x100,local_152);
    iVar1 = LSTRLEN(0x1070,local_152);
    if (local_152[iVar1 + -1] != '\\') {
      LSTRCAT(0x1070,0xad2c,0x1000,local_152);
    }
    LSTRCAT(0x1070,0x3fe,0x1008,local_152);
    local_12 = _LCREAT(0x1070,0,local_152);
    if (local_12 != -1) {
      uVar11 = 0x1000;
      iVar1 = GETPRIVATEPROFILESTRING
                        (0x1070,DAT_1008_03ea,DAT_1008_03ec,0x4000,DAT_1008_06e4,DAT_1008_06e6,
                         0xb1f2,0x1000,0xb25e,0x1000,0xb1f4);
      if ((*_DAT_1008_06e4 == '\x7f') && (iVar1 == 1)) {
        LSTRCPY(0x1070,0xb266,0x1000,(char *)_DAT_1008_06e4);
      }
      else {
        while( true ) {
          pcVar7 = (char *)FUN_1000_0ff2(DAT_1008_06e4,DAT_1008_06e6,0x5e,uVar11);
          uVar9 = (undefined2)((ulong)pcVar7 >> 0x10);
          pcVar6 = (char *)pcVar7;
          pcVar5 = pcVar6;
          if (pcVar7 == (char *)0x0) break;
          for (; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
          }
          for (; pcVar6 <= pcVar5; pcVar5 = pcVar5 + -1) {
            pcVar5[1] = *pcVar5;
          }
          *pcVar7 = '\r';
          pcVar6[1] = '\n';
        }
      }
      FUN_1000_a550(local_52);
      uVar11 = DAT_1008_06e6;
      pcVar6 = local_10;
      for (pcVar5 = DAT_1008_06e4; iVar1 = local_12, *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
        if ((((*pcVar5 == '%') && ('0' < pcVar5[1])) && (pcVar5[1] < '9')) && (pcVar5[2] == '%')) {
          if (pcVar5[1] < '5') {
            pcVar2 = (char *)(pcVar5[1] * 0x80 + -0x1402);
            in_stack_0000fff2 = uVar3;
          }
          else {
            if (pcVar5[1] == '5') {
              if (*(int *)&DAT_1008_06ba == 0) {
                pcVar2 = (char *)0xb858;
              }
              else {
                pcVar2 = (char *)0xb84e;
              }
            }
            else {
              if (pcVar5[1] == '6') {
                pcVar2 = local_52;
                in_stack_0000fff2 = unaff_SS;
                goto LAB_1000_a485;
              }
              if (pcVar5[1] == '7') {
                if (*(int *)&DAT_1008_03d2 == 0) {
                  pcVar2 = (char *)0xb86a;
                }
                else {
                  pcVar2 = (char *)0xb862;
                }
              }
              else {
                pcVar2 = pcVar6;
                if (pcVar5[1] != '8') goto LAB_1000_a485;
                if (*(int *)&DAT_1008_03d2 == 0) {
                  pcVar2 = (char *)0xad58;
                }
                else {
                  pcVar2 = (char *)0xb872;
                }
              }
            }
            in_stack_0000fff2 = 0x1000;
          }
LAB_1000_a485:
          iVar1 = LSTRLEN(0x1070,pcVar2);
          iVar1 = iVar1 + -3;
          pcVar6 = pcVar2;
          if (iVar1 < 1) {
            if (iVar1 < 0) {
              for (pcVar4 = pcVar5 + 3; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
                pcVar4[iVar1] = *pcVar4;
              }
              pcVar4[iVar1] = '\0';
            }
          }
          else {
            for (pcVar4 = pcVar5 + 3; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
            }
            for (; uVar3 = unaff_SS, pcVar5 + 3 <= pcVar4; pcVar4 = pcVar4 + -1) {
              pcVar4[iVar1] = *pcVar4;
            }
          }
          for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
            *pcVar5 = *pcVar6;
            pcVar5 = pcVar5 + 1;
          }
          pcVar5 = pcVar5 + -1;
          local_10 = pcVar2;
        }
      }
      uVar11 = *(undefined2 *)&DAT_1008_06e6;
      uVar9 = *(undefined2 *)&DAT_1008_06e4;
      uVar8 = *(undefined2 *)&DAT_1008_06e6;
      iVar10 = local_12;
      uVar3 = LSTRLEN(0x1070,*(undefined2 *)&DAT_1008_06e4);
      _LWRITE(0x1070,uVar3,uVar8,uVar9);
      _LCLOSE(0x1070,iVar1,uVar11,iVar10);
    }
  }
  return;
}


