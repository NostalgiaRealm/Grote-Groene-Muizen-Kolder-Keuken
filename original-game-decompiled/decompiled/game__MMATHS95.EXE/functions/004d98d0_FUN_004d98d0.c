
/* ==== FUN_004d98d0 @ 004d98d0 ==== 
 * signature: undefined4 __stdcall FUN_004d98d0(int * param_1, char param_2, undefined2 param_3, int * param_4)
 * body: 004d98d0-004d9973
 */

uint FUN_004d98d0(int *param_1,char param_2,short param_3,int *param_4)

{
  int iVar1;
  short sVar2;
  uint3 uVar4;
  undefined4 uVar3;
  
  uVar4 = (uint3)((int)param_3 - 0x48U >> 8);
  switch(param_3) {
  case 0x48:
    sVar2 = 1;
    break;
  case 0x49:
    sVar2 = 0;
    break;
  case 0x4a:
    if (param_2 != '\0') {
      return (uint)uVar4 << 8;
    }
    *param_4 = 4;
    iVar1 = *param_1;
    param_4[1] = *(int *)(iVar1 + 0x28) - *(int *)(iVar1 + 0x18);
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  case 0x4b:
    if (param_2 != '\0') {
      return (uint)uVar4 << 8;
    }
    *param_4 = 4;
    iVar1 = *param_1;
    param_4[1] = *(int *)(iVar1 + 0x30) - *(int *)(iVar1 + 0x20);
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  default:
    return (int)param_3 - 0x48U & 0xffffff00;
  case 0x5e:
    sVar2 = 2;
    break;
  case 0x5f:
    sVar2 = 3;
  }
  uVar3 = FUN_004d9440(param_1,sVar2,param_2,param_4);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


