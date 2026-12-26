
/* ==== FUN_13b8_0f68 @ 13b8:0f68 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0f68(void)
 * body: 13b8:0f68-13b8:1146;13b8:1148-13b8:1188
 */

void __stdcall16far FUN_13b8_0f68(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 + (int)puVar2[4] + *(int *)(puVar2 + 6) * 0xc + 1
                ) & 0x20) != 0) {
    FUN_13b8_0000(param_1);
  }
  FUN_1020_0e90();
  FUN_1020_0e90();
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 + (int)puVar2[4] + *(int *)(puVar2 + 6) * 0xc + 1
                ) & 0x80) != 0) {
    FUN_1020_0e90();
  }
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1456 + (int)puVar2[4] + *(int *)(puVar2 + 6) * 0xc) &
      2) != 0) {
    FUN_1020_0e90();
    FUN_1020_0e90();
  }
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1456 + (int)puVar2[4] + *(int *)(puVar2 + 6) * 0xc) &
      4) != 0) {
    FUN_1020_0e90();
  }
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1456 + (int)puVar2[4] + *(int *)(puVar2 + 6) * 0xc) &
      0x20) != 0) {
    FUN_1020_0e90();
  }
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1456 + (int)puVar2[4] + *(int *)(puVar2 + 6) * 0xc) &
      1) != 0) {
    FUN_1020_0e90();
  }
  FUN_13d8_05e0(&local_16,unaff_SS,*(undefined4 *)((int)*param_1 + 2));
  if ((*(byte *)((int)*param_1 + 1) & 0x80) == 0) {
    local_e = local_16;
    local_a = local_12;
    uVar6 = *(undefined4 *)((int)*param_1 + 0xc);
  }
  else {
    FUN_1010_0d48(*(undefined4 *)((int)*param_1 + 0x10),0,&local_e,unaff_SS);
    FUN_1368_0846(0,&local_6,unaff_SS);
    FUN_1090_0000(&local_e,unaff_SS,&local_16,unaff_SS,&local_6,unaff_SS);
    uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    uVar6 = CONCAT22(*(int *)(iVar3 + 0xe) - local_4,*(int *)(iVar3 + 0xc) - local_6);
  }
  FUN_1018_00f6(uVar6,(undefined4 *)CONCAT22(unaff_SS,&local_e));
  puVar1 = *(undefined4 **)(puVar2 + 2);
  uVar4 = *(undefined2 *)((int)puVar2 + 10);
  *puVar1 = local_e;
  puVar1[1] = local_a;
  return;
}


