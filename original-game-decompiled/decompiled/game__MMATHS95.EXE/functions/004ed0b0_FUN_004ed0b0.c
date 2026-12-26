
/* ==== FUN_004ed0b0 @ 004ed0b0 ==== 
 * signature: int __stdcall FUN_004ed0b0(int * param_1)
 * body: 004ed0b0-004ed17a
 */

int FUN_004ed0b0(int *param_1)

{
  undefined4 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_68 [10];
  undefined4 local_40 [3];
  undefined1 local_32;
  int local_2c [11];
  
  iVar4 = *param_1;
  uVar1 = *(undefined4 *)(iVar4 + 0x12);
  iVar3 = *(int *)(iVar4 + 0x1a);
  if (*(int *)(iVar4 + 0x16) != 2) {
    return 0;
  }
  puVar5 = local_40;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_32 = 2;
  local_2c[0] = 0;
  FUN_004a9480(local_68,param_1,uVar1,(int)*(short *)(*param_1 + 0x10),iVar3);
  FUN_00421df0((int)local_40,0,local_68,iVar3);
  iVar3 = *(short *)(*param_1 + 0x10) + iVar3;
  FUN_004a9480(local_68,param_1,uVar1,iVar3,*(int *)(*param_1 + 8) - iVar3);
  FUN_00421df0((int)local_40,3,local_68,0);
  sVar2 = DAT_005125be;
  if (DAT_005125be == 0x10) {
    DAT_005125be = 0;
  }
  if ((sVar2 != 0) && (local_2c[0] != 0)) {
    FUN_00410cf0(local_2c);
  }
  return local_2c[0];
}


