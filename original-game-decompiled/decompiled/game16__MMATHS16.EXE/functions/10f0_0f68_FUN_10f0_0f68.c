
/* ==== FUN_10f0_0f68 @ 10f0:0f68 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0f68(void)
 * body: 10f0:0f68-10f0:115c;10f0:115e-10f0:11c2
 */

void __stdcall16far FUN_10f0_0f68(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 local_340;
  undefined1 local_33e [262];
  int local_238;
  undefined1 local_236 [262];
  int local_130;
  int local_12c;
  byte local_12a;
  undefined4 local_128;
  undefined2 local_124;
  int local_1e [2];
  undefined1 local_1a [2];
  undefined1 local_18 [2];
  int local_16;
  undefined4 local_14;
  undefined2 local_e;
  long local_c;
  long local_8;
  byte local_3;
  
  local_8 = 0;
  local_c = FUN_1068_0574(*(undefined4 *)*param_1);
  iVar4 = FUN_1198_0846();
  if (iVar4 == 0) {
    FUN_1010_0446(local_18,unaff_SS,*(undefined4 *)*param_1);
    local_14 = **(undefined4 **)*param_1;
    if (0 < local_c) {
      do {
        FUN_1120_0e94(0x21c,&local_340,unaff_SS);
        local_12a = 1;
        local_8 = FUN_1228_082c(&local_340,unaff_SS,local_c,local_8,local_14);
        if (local_12c == 0) {
          if (local_238 == 2) {
            if (local_130 == 3) {
              cVar3 = FUN_10f0_1290(local_1e,unaff_SS,local_1a,unaff_SS,local_340,local_33e,unaff_SS
                                    ,*(undefined4 *)((int)*param_1 + 4));
              if (cVar3 != '\0') {
                FUN_11d8_0000(&local_16,unaff_SS,local_236,unaff_SS);
                if (local_16 == 0) {
                  FUN_12a0_06be();
                  *(undefined1 *)((int)&local_124 + (local_124 & 0xff) + 1) = 0;
                  cVar3 = FUN_1178_1418(local_236,unaff_SS,&local_124,unaff_SS);
                  if (cVar3 == '\0') goto LAB_10f0_118b;
                }
                uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
                iVar4 = (int)*param_1;
                puVar1 = (undefined4 *)*(undefined2 *)(iVar4 + 8);
                local_e = *(undefined2 *)(iVar4 + 10);
                *(int *)((int)*puVar1 + local_1e[0] * 8) = local_16;
                *(uint *)((int)*puVar1 + local_1e[0] * 8 + 2) = (uint)local_12a;
                if (*(long *)((int)*puVar1 + local_1e[0] * 8 + 4) == 0) {
                  if (local_128 != (undefined4 *)0x0) {
                    FUN_1120_0a74(local_128);
                  }
                  uVar6 = (undefined2)((ulong)*puVar1 >> 0x10);
                  iVar4 = (int)*puVar1 + local_1e[0] * 8;
                  *(undefined2 *)(iVar4 + 4) = (undefined4 *)local_128;
                  *(undefined2 *)(iVar4 + 6) = local_128._2_2_;
LAB_10f0_111b:
                  local_128 = (undefined4 *)0x0;
                }
              }
            }
            else if (local_130 == 2) {
              uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
              iVar4 = (int)*param_1;
              if (*(int *)(iVar4 + 0x12) == 0 && *(int *)(iVar4 + 0x10) == 0) {
                *(undefined4 *)((int)*param_1 + 0x10) = local_128;
                *(undefined2 *)((int)*param_1 + 0xe) = local_340;
                goto LAB_10f0_111b;
              }
              uVar5 = 0x80;
              do {
                local_3 = *(byte *)((int)*local_128 + uVar5);
                if (local_3 != uVar5) {
                  uVar2 = *(undefined4 *)*(undefined4 *)((int)*param_1 + 0x10);
                  *(byte *)((int)uVar2 + uVar5) = local_3;
                }
                uVar5 = uVar5 + 1;
              } while ((int)uVar5 < 0x100);
            }
          }
LAB_10f0_118b:
          if (local_128 != (undefined4 *)0x0) {
            FUN_1058_0a5e(local_128);
          }
        }
      } while (local_8 < local_c);
    }
    FUN_1010_0474(local_18,unaff_SS,*(undefined4 *)*param_1);
  }
  return;
}


