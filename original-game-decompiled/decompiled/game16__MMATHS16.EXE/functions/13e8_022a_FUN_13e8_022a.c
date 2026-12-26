
/* ==== FUN_13e8_022a @ 13e8:022a ==== 
 * signature: undefined __stdcall16far FUN_13e8_022a(void)
 * body: 13e8:022a-13e8:02b2
 */

void __stdcall16far FUN_13e8_022a(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_2 + 4);
  uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
  puVar3 = (undefined4 *)puVar1;
  iVar2 = FUN_1110_1a3c(puVar3,uVar4,*(undefined4 *)((int)(undefined2 *)&DAT_1610_1434 + *param_3),
                        *(undefined4 *)((int)(undefined2 *)&DAT_1610_1438 + *param_3),*puVar1,
                        *(undefined4 *)param_3);
  if (0 < iVar2) {
    if (puVar3[4] == 0) {
      *(int *)((int)puVar3 + 0xe) = iVar2;
      *(undefined4 *)((int)puVar3 + 10) = *(undefined4 *)((int)puVar3 + 6);
      puVar3[4] = param_3;
      puVar3[5] = param_1;
    }
  }
  return;
}


