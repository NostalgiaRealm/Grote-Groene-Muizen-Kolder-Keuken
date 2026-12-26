
/* ==== FUN_13a8_0e30 @ 13a8:0e30 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0e30(void)
 * body: 13a8:0e30-13a8:0f1b
 */

void __stdcall16far FUN_13a8_0e30(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  cVar1 = FUN_1050_2096();
  puVar3 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (cVar1 != '\0') {
    *param_1 = *(undefined4 *)param_2;
    puVar3[1] = *(undefined4 *)((int *)param_2 + 2);
    return;
  }
  *param_1 = *(undefined4 *)(iVar2 + 0x18);
  puVar3[1] = *(undefined4 *)(iVar2 + 0x1c);
  lVar6 = FUN_13a8_0000(0xf0002,*(undefined4 *)(iVar2 + 0x20));
  if (lVar6 == 0) {
    cVar1 = FUN_1050_2096();
    if (cVar1 != '\0') {
      iVar2 = FUN_14b8_07c0();
      *(int *)(puVar3 + 1) = *(int *)(puVar3 + 1) + iVar2;
    }
  }
  local_6 = 0;
  local_4 = 0;
  cVar1 = FUN_1050_2096();
  if (cVar1 != '\0') {
    local_4 = ((*(int *)((int)puVar3 + 6) - ((int *)param_2)[3]) + ((int *)param_2)[1]) / 2;
    local_6 = ((*(int *)(puVar3 + 1) - ((int *)param_2)[2]) + *param_2) / 2;
  }
  FUN_1018_00f6(*param_2 - local_6,((int *)param_2)[1] - local_4,param_1);
  return;
}


