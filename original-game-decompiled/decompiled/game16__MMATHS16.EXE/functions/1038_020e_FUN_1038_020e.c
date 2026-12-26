
/* ==== FUN_1038_020e @ 1038:020e ==== 
 * signature: undefined __stdcall16far FUN_1038_020e(void)
 * body: 1038:020e-1038:0324
 */

void __stdcall16far FUN_1038_020e(char param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  long *plVar5;
  undefined2 in_DX;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_3e [6];
  undefined2 local_38;
  undefined4 local_36;
  undefined2 local_32;
  undefined2 *local_30;
  undefined2 local_26 [8];
  undefined4 local_16;
  int local_12;
  undefined2 local_10;
  undefined4 local_e;
  int local_a;
  uint local_8;
  int local_4;
  
  uVar7 = 0x1028;
  uVar3 = FUN_1028_095e(0x1610);
  local_e = CONCAT22(in_DX,uVar3);
  local_26[0] = 0;
  local_12 = *(int *)((int)*(undefined4 *)*(undefined4 *)0x8860 + 8);
  local_10 = 0;
  if (0 < local_12) {
    iVar6 = 0;
    local_a = local_12;
    do {
      piVar2 = (int *)*(undefined4 *)0x8860;
      local_4 = ((int *)piVar2)[1];
      iVar4 = *piVar2 + iVar6;
      plVar5 = (long *)(iVar4 + 0x14);
      if ((((*plVar5 != 0) && (*(long *)(iVar4 + 0x18) != 0)) &&
          ((*(byte *)(iVar4 + 0x1c) & 1) != 0)) &&
         (((param_1 != '\0' || ((*(byte *)(iVar4 + 0x1c) & 2) != 0)) || (*plVar5 == local_e)))) {
        local_8 = *(uint *)(iVar4 + 0x1c);
        if ((local_8 & 4) != 0) {
          FUN_1010_0546(&local_16,unaff_SS);
          uVar7 = 0x1010;
          FUN_1010_0592(*plVar5);
        }
        local_38 = 8;
        local_32 = 4;
        local_36 = 0x8c;
        local_30 = local_26;
        puVar1 = (undefined2 *)*(undefined2 **)*(undefined4 *)(iVar4 + 0x18);
        (*(code *)*puVar1)(uVar7,*(undefined4 *)(iVar4 + 0x18),0xff42,local_3e);
        if ((local_8 & 4) != 0) {
          uVar7 = 0x1010;
          FUN_1010_0592(local_16);
        }
      }
      iVar6 = iVar6 + 10;
      local_a = local_a + -1;
    } while (local_a != 0);
  }
  return;
}


