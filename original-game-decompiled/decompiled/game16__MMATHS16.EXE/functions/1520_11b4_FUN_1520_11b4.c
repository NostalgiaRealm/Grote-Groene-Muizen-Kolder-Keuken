
/* ==== FUN_1520_11b4 @ 1520:11b4 ==== 
 * signature: undefined __cdecl16far FUN_1520_11b4(void)
 * body: 1520:11b4-1520:124d
 */

void __cdecl16far FUN_1520_11b4(void)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_16;
  undefined4 local_12;
  undefined1 local_e [2];
  undefined2 local_c;
  undefined1 local_a [2];
  undefined2 local_8;
  undefined4 local_6;
  
  local_6 = 0;
  if (*(int *)0x8784 == 1) {
    piVar1 = (int *)*(undefined4 *)0x8774;
    puVar3 = (undefined4 *)(*(int *)0x877c - (8 - *piVar1));
    local_16 = *puVar3;
    local_12 = puVar3[1];
    cVar2 = FUN_1500_3834(&local_16,unaff_SS);
    if (cVar2 != '\0') {
      local_6 = local_12;
      local_c = 0;
      local_8 = 0;
      goto LAB_1520_122f;
    }
  }
  iVar4 = FUN_1520_0000(local_a,unaff_SS,local_e,unaff_SS);
  if (iVar4 != 0) {
    return;
  }
LAB_1520_122f:
  FUN_1578_0030(local_a,unaff_SS,local_e,unaff_SS,local_6);
  FUN_1060_14ac(0);
  return;
}


