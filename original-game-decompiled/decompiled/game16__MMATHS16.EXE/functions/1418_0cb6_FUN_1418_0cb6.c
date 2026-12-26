
/* ==== FUN_1418_0cb6 @ 1418:0cb6 ==== 
 * signature: undefined __stdcall16far FUN_1418_0cb6(void)
 * body: 1418:0cb6-1418:0cf6;1418:0cf8-1418:0d80
 */

undefined2 __stdcall16far FUN_1418_0cb6(int *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined2 local_a;
  
  local_a = 0;
  iVar3 = FUN_1290_0536(0,param_3);
  if (iVar3 == -1) {
    local_a = 1;
  }
  else {
    uVar6 = FUN_1418_0806();
    iVar3 = (int)((ulong)uVar6 >> 0x10);
    *param_1 = (int)uVar6;
    param_1[1] = iVar3;
    if (iVar3 == 0 && *param_1 == 0) {
      local_a = 4;
    }
    else {
      piVar2 = *(int **)param_1;
      iVar3 = *piVar2;
      iVar1 = ((int *)piVar2)[1];
      if (*(long *)(iVar3 + 0x14) == 0) {
        if (*(long *)(iVar3 + 0x10) == 0) {
          uVar6 = FUN_1418_0c3a(iVar3,iVar1);
          *(undefined2 *)(iVar3 + 0x14) = (int)uVar6;
          *(undefined2 *)(iVar3 + 0x16) = (int)((ulong)uVar6 >> 0x10);
        }
        else {
          lVar7 = FUN_1010_0140(*(undefined4 *)param_1);
          iVar4 = FUN_1418_0c26(iVar3,iVar1);
          uVar5 = (uint)(lVar7 - iVar4);
          *(int *)(iVar3 + 0x14) = uVar5 - 0x28;
          *(int *)(iVar3 + 0x16) = (int)((ulong)(lVar7 - iVar4) >> 0x10) - (uint)(uVar5 < 0x28);
        }
      }
    }
    FUN_10f8_20e6();
  }
  return local_a;
}


