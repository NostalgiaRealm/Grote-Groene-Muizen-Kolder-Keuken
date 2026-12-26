
/* ==== FUN_1080_0904 @ 1080:0904 ==== 
 * signature: undefined __stdcall16far FUN_1080_0904(void)
 * body: 1080:0904-1080:09a5
 */

undefined4 __stdcall16far FUN_1080_0904(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined2 local_e;
  undefined2 local_c;
  
  uVar5 = CONCAT22(local_c,local_e);
  FUN_1078_0f88(param_2);
  iVar1 = FUN_1078_1638();
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)FUN_1078_0f16(param_1,param_2);
    uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar2 = (undefined4 *)puVar4;
    if ((*(byte *)(puVar2 + 3) & 1) != 0) {
      uVar5 = *puVar4;
      iVar1 = FUN_1170_017a(uVar5);
      if (*(int *)((int)puVar2 + 0x12) != 0 || *(int *)(puVar2 + 4) != 0) {
        uVar5 = (*(code *)*(undefined2 *)(iVar1 + 8))
                          (0x1170,uVar5,*(int *)(puVar2 + 4),*(int *)((int)puVar2 + 0x12),param_2);
        goto LAB_1080_0992;
      }
    }
    uVar5 = CONCAT22(*(undefined2 *)((int)puVar2 + 6),*(undefined2 *)(puVar2 + 1));
  }
LAB_1080_0992:
  FUN_1078_0fbe(param_2);
  return uVar5;
}


