
/* ==== FUN_00404fb0 @ 00404fb0 ==== 
 * signature: undefined4 __stdcall FUN_00404fb0(undefined4 * param_1)
 * body: 00404fb0-00405081
 */

undefined4 FUN_00404fb0(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  int iVar6;
  
  uVar4 = (uint)*(short *)(param_1 + 3);
  if (uVar4 < 5) {
    cVar2 = (char)((ushort)*(short *)(param_1 + 3) >> 8);
    switch(uVar4) {
    case 0:
      return (uint)(uint3)(int3)cVar2 << 8;
    case 1:
      uVar4 = FUN_00405f90((int *)*param_1);
      *(undefined2 *)(param_1 + 3) = 2;
      iVar6 = param_1[1] - uVar4;
      if (iVar6 < 1) {
        param_1[2] = param_1[2] - iVar6;
        param_1[1] = uVar4;
        *(undefined2 *)(param_1 + 3) = 4;
      }
      else {
        if ((*(char *)(param_1 + 4) != '\0') && (iVar1 = param_1[2], 0 < iVar1)) {
          if (iVar6 < iVar1) {
            param_1[1] = uVar4;
            *(undefined2 *)(param_1 + 3) = 4;
            param_1[2] = iVar1 - iVar6;
          }
          else {
            param_1[2] = 0;
            param_1[1] = param_1[1] - iVar1;
          }
        }
        uVar4 = FUN_00426a00((DWORD *)*param_1,param_1[1] - uVar4);
      }
      break;
    case 2:
      bVar3 = FUN_004269e0((int *)*param_1);
      uVar4 = CONCAT31(extraout_var,bVar3);
      if (bVar3) {
        *(undefined2 *)(param_1 + 3) = 4;
      }
      break;
    case 3:
      return CONCAT31((int3)cVar2,1);
    case 4:
      *(undefined2 *)(param_1 + 3) = 3;
      return CONCAT31((int3)cVar2,1);
    }
  }
  if (*(short *)(param_1 + 3) == 4) {
    FUN_00404d80((undefined4 *)*param_1);
    uVar5 = FUN_004054c0(param_1[1],*(short *)((int)param_1 + 0xe));
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}


