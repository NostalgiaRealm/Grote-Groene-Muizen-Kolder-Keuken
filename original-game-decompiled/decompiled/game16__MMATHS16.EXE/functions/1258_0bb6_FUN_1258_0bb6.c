
/* ==== FUN_1258_0bb6 @ 1258:0bb6 ==== 
 * signature: undefined __stdcall16far FUN_1258_0bb6(void)
 * body: 1258:0bb6-1258:0cce
 */

void __stdcall16far
FUN_1258_0bb6(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
             int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined4 local_a;
  
  puVar6 = (undefined4 *)(param_5 * 0x18 + (int)param_2 + 0xc18);
  puVar4 = (undefined4 *)0x8480;
  for (iVar5 = 6; cVar3 = DAT_1608_8480, iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined2 *)param_1;
  puVar7[10] = (int)DAT_1608_8480;
  if (cVar3 != '\0') {
    *(undefined4 *)(puVar7 + 6) = 0;
    if (puVar7[10] == 0x10) {
      local_a = (int *)CONCAT22(DAT_1610_20f6,(int *)0x8482);
      if (0 < *(int *)0x8482) {
        uVar9 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
        iVar5 = (int)*(undefined4 *)*DAT_1610_29f0;
        if (((*(int *)0x8482 <= *(int *)(iVar5 + 8)) && (0 < *(int *)0x8484)) &&
           (*(int *)0x8484 <=
            *(int *)((int)*DAT_1610_0cc8 + *(int *)(iVar5 + *local_a * 0x18 + 8) * 0x166 + 0xe))) {
          uVar10 = FUN_1010_0122(*(undefined4 *)local_a);
          puVar7[6] = (int)uVar10;
          puVar7[7] = (int)((ulong)uVar10 >> 0x10);
        }
      }
    }
    if (*(long *)(puVar7 + 6) != 0) {
      *param_1 = 0x8480;
      puVar7[1] = 0x1608;
      puVar7[4] = param_5 * 8 + (int)param_2 + 0x10f8;
      puVar7[5] = param_2._2_2_;
      *(undefined4 *)(puVar7 + 8) = param_2;
      puVar7[0xc] = param_5;
      puVar7[0xb] = param_4;
      *(undefined4 *)(puVar7 + 2) = param_3;
      FUN_1010_0eb0(puVar7,uVar8);
    }
  }
  return;
}


