
/* ==== FUN_1600_8eac @ 1600:8eac ==== 
 * signature: undefined __cdecl16far FUN_1600_8eac(void)
 * body: 1600:8eac-1600:8f2e
 */

void __cdecl16far FUN_1600_8eac(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 in_DX;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar7;
  undefined2 local_12 [8];
  
  if (*(int *)(param_1 + 0x52) == 0 && *(int *)(param_1 + 0x50) == 0) {
    unaff_CS = 0x15c0;
    uVar3 = FUN_15c0_0872(*(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),0x2144,
                          0x15c8);
    *(undefined2 *)(param_1 + 0x50) = uVar3;
    *(undefined2 *)(param_1 + 0x52) = in_DX;
  }
  puVar2 = (undefined2 *)((int)*param_3 + 0x14);
  lVar7 = (*(code *)*puVar2)(unaff_CS,(undefined4 *)param_3,(int)((ulong)param_3 >> 0x10),7,0,
                             local_12);
  if (lVar7 != 0) {
    puVar5 = local_12;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      puVar2 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = 0;
    }
  }
  puVar6 = (undefined2 *)&DAT_1610_2cf8;
  puVar5 = local_12;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar1 = *puVar2;
  }
  return;
}


