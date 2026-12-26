
/* ==== FUN_004a8a70 @ 004a8a70 ==== 
 * signature: int __stdcall FUN_004a8a70(int * param_1, undefined4 * param_2)
 * body: 004a8a70-004a8b31
 */

int FUN_004a8a70(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  undefined2 local_10 [2];
  undefined2 local_c;
  undefined2 local_8;
  undefined2 local_4;
  
  iVar4 = 0;
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0xe) == '\x0f') {
    if ((*(byte *)(iVar1 + 0x38) & 1) == 0) {
      iVar4 = FUN_004b9c80(*(int **)(iVar1 + 0x18),(undefined4 *)local_10);
      if (iVar4 == 0) {
        FUN_004a1ec0((int *)*param_1,0xc,local_10,0x10);
      }
      else {
        sVar3 = FUN_00438eb0((int *)*param_1,0xc,local_10,0x10);
        if (sVar3 == 0x10) {
          iVar4 = 0;
        }
      }
      if (iVar4 == 0) {
        *(undefined2 *)(*param_1 + 0x30) = local_10[0];
        *(undefined2 *)(*param_1 + 0x32) = local_c;
        *(undefined2 *)(*param_1 + 0x34) = local_8;
        *(undefined2 *)(*param_1 + 0x36) = local_4;
        *(byte *)(*param_1 + 0x38) = *(byte *)(*param_1 + 0x38) | 1;
      }
    }
    iVar1 = *param_1;
    if ((*(byte *)(iVar1 + 0x38) & 1) != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x34);
      *param_2 = *(undefined4 *)(iVar1 + 0x30);
      param_2[1] = uVar2;
      return iVar4;
    }
    FUN_00401d90((undefined2 *)param_2,0xfff0,0xfff0,0x10,0x10);
  }
  return iVar4;
}


