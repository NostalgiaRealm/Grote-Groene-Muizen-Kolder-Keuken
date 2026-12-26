
/* ==== FUN_15f8_1170 @ 15f8:1170 ==== 
 * signature: undefined __stdcall16near FUN_15f8_1170(void)
 * body: 15f8:1170-15f8:11d8;15f8:11da-15f8:1206
 */

void FUN_15f8_1170(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 local_4;
  
  iVar3 = (int)param_2;
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_4 != 0 || param_3 != 0) {
    if (((param_1 != 0) && (*(int *)(iVar3 + 100) != 0)) ||
       ((param_1 == 0 && (*(int *)(iVar3 + 0x62) != 0)))) {
      FUN_1600_105c(param_3,param_4);
    }
    if ((param_1 != 0) && (*(long *)(iVar3 + 0x30) != 0)) {
      FUN_1018_046e();
    }
  }
  if (param_1 == 0) {
    iVar4 = *(int *)(iVar3 + 0x58);
    local_4 = *(int *)(iVar3 + 0x5a);
    uVar1 = *(undefined2 *)(iVar3 + 0x5c);
    uVar2 = *(undefined2 *)(iVar3 + 0x5e);
  }
  else {
    iVar4 = *(int *)(iVar3 + 0x44);
    local_4 = *(int *)(iVar3 + 0x46);
    uVar1 = *(undefined2 *)(iVar3 + 0x48);
    uVar2 = *(undefined2 *)(iVar3 + 0x4a);
  }
  if (local_4 != 0 || iVar4 != 0) {
    FUN_1058_0a5e(uVar1,uVar2);
  }
  return;
}


