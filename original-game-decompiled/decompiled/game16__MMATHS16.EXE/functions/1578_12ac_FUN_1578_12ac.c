
/* ==== FUN_1578_12ac @ 1578:12ac ==== 
 * signature: undefined __stdcall16far FUN_1578_12ac(void)
 * body: 1578:12ac-1578:13a4
 */

void __stdcall16far FUN_1578_12ac(undefined2 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_40 [4];
  undefined2 local_3c;
  undefined2 local_3a;
  long local_38;
  undefined2 local_34 [25];
  
  cVar1 = FUN_1090_06ae(0x8780,0x1608);
  if (cVar1 != '\0') {
    iVar2 = param_2 + 1;
    puVar7 = local_40;
    uVar4 = ((undefined2 *)*(int *)0x8784)[1];
    uVar6 = *(undefined2 *)*(int *)0x8784;
    uVar8 = unaff_SS;
    lVar5 = FUN_1068_0574(*(undefined2 *)0x8784,*(undefined2 *)0x8786);
    FUN_1220_02aa(lVar5 + -1,uVar6,uVar4,puVar7,uVar8,iVar2);
    FUN_1120_0e94(0x30,0,local_34,unaff_SS);
    local_34[param_2 * 6] = local_3c;
    local_34[param_2 * 6 + 1] = local_3a;
    local_34[param_2 * 6 + 2] = local_3c;
    local_34[param_2 * 6 + 3] = local_3a;
    local_38 = FUN_10a8_1df0(*(undefined2 *)0x8784,*(undefined2 *)0x8786,local_34,unaff_SS);
    if (local_38 != 0) {
      uVar4 = (undefined2)((ulong)param_1 >> 0x10);
      puVar3 = (undefined2 *)param_1;
      *param_1 = 1;
      puVar3[1] = 0;
      puVar3[2] = (int)local_38;
      puVar3[3] = (int)((ulong)local_38 >> 0x10);
    }
    FUN_11c8_0140();
  }
  return;
}


