
/* ==== FUN_10a0_1693 @ 10a0:1693 ==== 
 * signature: undefined __stdcall16far FUN_10a0_1693(void)
 * body: 10a0:1693-10a0:178f
 */

undefined2 __stdcall16far FUN_10a0_1693(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  char cVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined2 local_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  uint local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_a = 0;
  while( true ) {
    if (7 < (int)local_a) {
      *(undefined2 *)((int)param_1 + 8) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
      *(undefined2 *)((int)param_1 + 0x14) = 0;
      *(undefined2 *)((int)param_1 + 0x16) = 0;
      *(undefined2 *)((int)param_1 + 0x20) = 0;
      *(undefined2 *)((int)param_1 + 0x22) = 0;
      *(undefined2 *)((int)param_1 + 0x2c) = 0;
      *(undefined2 *)((int)param_1 + 0x2e) = 0;
      uVar5 = DAT_1610_21d2;
      puVar1 = (uint *)0x877c;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 - 0x40;
      *(int *)0x877e = *(int *)0x877e - (uint)(uVar2 < 0x40);
      return 1;
    }
    piVar4 = (int *)*(undefined4 *)0x8774;
    iVar3 = ((int *)piVar4)[1];
    puVar7 = (undefined2 *)(*piVar4 + *(int *)0x877c + (8 - local_a) * -8);
    local_12 = *puVar7;
    uStack_10 = puVar7[1];
    uStack_e = puVar7[2];
    uStack_c = puVar7[3];
    cVar6 = FUN_1090_02c6(&local_8,unaff_SS,&local_12,unaff_SS);
    if (cVar6 == '\0') break;
    puVar7 = (undefined2 *)((int)param_1 + ((int)local_a >> 1) * 0xc + (local_a & 1) * 4);
    *puVar7 = local_8;
    puVar7[1] = local_6;
    local_a = local_a + 1;
  }
  return 0;
}


