
/* ==== FUN_1240_11a2 @ 1240:11a2 ==== 
 * signature: undefined __cdecl16far FUN_1240_11a2(void)
 * body: 1240:11a2-1240:1216
 */

void __cdecl16far FUN_1240_11a2(void)

{
  int *piVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 uVar3;
  undefined4 local_16;
  undefined4 uStack_12;
  undefined4 local_e;
  undefined4 uStack_a;
  undefined4 *local_6;
  int local_4;
  
  piVar1 = (int *)*(undefined4 *)0x8774;
  local_4 = ((int *)piVar1)[1];
  local_6 = (undefined4 *)(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1));
  local_e = *local_6;
  uStack_a = local_6[1];
  local_16 = local_6[2];
  uStack_12 = local_6[3];
  uVar3 = 4;
  lVar2 = FUN_1240_078c(&local_16,unaff_SS,&local_e,unaff_SS);
  FUN_1078_0258(lVar2 + 1,uVar3);
  return;
}


