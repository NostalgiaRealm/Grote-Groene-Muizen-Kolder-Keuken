
/* ==== FUN_1240_0d88 @ 1240:0d88 ==== 
 * signature: undefined __cdecl16far FUN_1240_0d88(void)
 * body: 1240:0d88-1240:0e2e
 */

void __cdecl16far FUN_1240_0d88(void)

{
  int *piVar1;
  long *plVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined2 local_c;
  int local_8;
  int local_6;
  int local_4;
  
  local_18 = 4;
  local_14 = 0;
  piVar1 = (int *)*(undefined4 *)0x8774;
  local_8 = ((int *)piVar1)[1];
  plVar2 = (long *)(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1));
  if (*plVar2 == 1) {
    uVar3 = FUN_1068_0574(plVar2[1]);
    local_6 = (int)uVar3 + -1;
    local_4 = (int)((ulong)uVar3 >> 0x10) - (uint)((int)uVar3 == 0);
    uVar3 = FUN_1010_0446(local_10,unaff_SS,plVar2[1]);
    local_c = (undefined2)((ulong)uVar3 >> 0x10);
    local_14 = FUN_1220_0238((int)uVar3 + local_6,local_c,uVar3);
    FUN_1010_0474(local_10,unaff_SS,plVar2[1]);
  }
  FUN_1060_14ac(&local_18,unaff_SS);
  return;
}


