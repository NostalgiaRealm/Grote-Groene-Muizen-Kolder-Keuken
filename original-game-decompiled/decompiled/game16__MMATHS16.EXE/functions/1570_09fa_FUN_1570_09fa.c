
/* ==== FUN_1570_09fa @ 1570:09fa ==== 
 * signature: undefined __stdcall16far FUN_1570_09fa(void)
 * body: 1570:09fa-1570:0a41
 */

void __stdcall16far FUN_1570_09fa(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  
  cVar4 = FUN_1148_088a(1,&param_2,unaff_SS);
  uVar3 = DAT_1610_29f0._2_2_;
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(param_2 * 0xe + (int)DAT_1610_29f0 + 0x82);
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    puVar7 = (undefined4 *)param_1;
    for (iVar6 = 2; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)puVar5;
  }
  return;
}


