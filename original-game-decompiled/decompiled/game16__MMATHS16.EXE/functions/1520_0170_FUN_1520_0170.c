
/* ==== FUN_1520_0170 @ 1520:0170 ==== 
 * signature: undefined __stdcall16far FUN_1520_0170(void)
 * body: 1520:0170-1520:01f2;1520:01f4-1520:025f
 */

int __stdcall16far FUN_1520_0170(char param_1,undefined2 *param_2,undefined2 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 uStack_e;
  undefined2 local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  local_8 = 0;
  local_6 = *(int *)0x8784;
  if (local_6 < 1) {
    local_a = 1;
    local_6 = 0x7fff;
  }
  else {
    piVar1 = (int *)*(undefined4 *)0x8774;
    puVar2 = (undefined4 *)(*(int *)0x877c - (local_6 * 8 - *piVar1));
    local_12 = *puVar2;
    uStack_e = puVar2[1];
    local_a = FUN_1540_1098(&local_12,unaff_SS);
    local_8 = *(int *)0x8804;
    if (local_8 != 0) {
      return local_8;
    }
    local_4 = local_a;
    if (local_6 < 2) {
      if (param_1 != '\0') {
        local_a = FUN_1150_0280();
      }
      local_6 = local_4;
    }
    else {
      piVar1 = (int *)*(undefined4 *)0x8774;
      iVar3 = *(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1);
      local_12 = *(undefined4 *)(iVar3 + 8);
      uStack_e = *(undefined4 *)(iVar3 + 0xc);
      local_6 = FUN_1540_1098(&local_12,unaff_SS);
      local_a = local_4;
    }
  }
  *param_3 = local_a;
  *param_2 = local_6;
  return local_8;
}


