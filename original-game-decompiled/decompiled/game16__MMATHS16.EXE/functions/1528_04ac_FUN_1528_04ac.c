
/* ==== FUN_1528_04ac @ 1528:04ac ==== 
 * signature: undefined __cdecl16far FUN_1528_04ac(void)
 * body: 1528:04ac-1528:0566
 */

void __cdecl16far FUN_1528_04ac(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 local_1a;
  undefined4 uStack_16;
  undefined4 local_12;
  undefined4 uStack_e;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  piVar1 = (int *)*(undefined4 *)0x8774;
  puVar2 = (undefined4 *)(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1));
  local_12 = *puVar2;
  uStack_e = puVar2[1];
  piVar1 = (int *)*(undefined4 *)0x8774;
  iVar3 = *(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1);
  local_1a = *(undefined4 *)(iVar3 + 8);
  uStack_16 = *(undefined4 *)(iVar3 + 0xc);
  local_6 = FUN_1540_1098(&local_12,unaff_SS);
  local_4 = local_6 >> 0xf;
  if (*(int *)0x8804 == 0) {
    local_a = FUN_1540_1098(&local_1a,unaff_SS);
    local_8 = local_a >> 0xf;
    if (*(int *)0x8804 == 0) {
      uVar5 = 4;
      uVar4 = FUN_1570_07be(local_a,local_6);
      FUN_1078_0258(uVar4,uVar5);
    }
  }
  return;
}


