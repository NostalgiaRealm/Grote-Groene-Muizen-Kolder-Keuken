
/* ==== FUN_1010_0db0 @ 1010:0db0 ==== 
 * signature: undefined __stdcall16far FUN_1010_0db0(void)
 * body: 1010:0db0-1010:0eaf
 */

void __stdcall16far
FUN_1010_0db0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
             int param_5)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar3[1] = param_3;
  puVar3[4] = param_2;
  *(undefined2 *)((int)puVar3 + 0x16) = param_4;
  *(int *)(puVar3 + 6) = param_5;
  pcVar2 = (char *)((int)param_2 + param_5 * 0x18 + 0x5e8);
  *(char **)param_1 = pcVar2;
  *(undefined2 *)((int)puVar3 + 2) = param_2._2_2_;
  cVar1 = *pcVar2;
  *(int *)(puVar3 + 5) = (int)cVar1;
  if (cVar1 != '\0') {
    puVar3[3] = 0;
    if ((*(int *)(puVar3 + 5) == 0x10) && (0 < *(int *)((int)*param_1 + 2))) {
      uVar7 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar4 = (int)*(undefined4 *)*DAT_1610_29f0;
      if ((*(int *)((int)*param_1 + 2) <= *(int *)(iVar4 + 8)) &&
         ((0 < *(int *)((int)*param_1 + 4) &&
          (uVar8 = (undefined2)((ulong)*param_1 >> 0x10), iVar5 = (int)*param_1,
          *(int *)(iVar5 + 4) <=
          *(int *)((int)*DAT_1610_0cc8 + *(int *)(iVar4 + *(int *)(iVar5 + 2) * 0x18 + 8) * 0x166 +
                  0xe))))) {
        uVar9 = FUN_1010_0122(*(undefined4 *)((int)*param_1 + 2));
        *(int *)(puVar3 + 3) = (int)uVar9;
        *(undefined2 *)((int)puVar3 + 0xe) = (int)((ulong)uVar9 >> 0x10);
      }
    }
    *(int *)(puVar3 + 2) = param_5 * 8 + (int)param_2 + 0xac8;
    *(undefined2 *)((int)puVar3 + 10) = param_2._2_2_;
    FUN_1010_0eb0(puVar3,uVar6);
  }
  return;
}


